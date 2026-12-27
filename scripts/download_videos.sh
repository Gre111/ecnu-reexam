#!/usr/bin/env bash
set -euo pipefail

# On-demand video downloader for the study folder.
#   - MIT 18.01 / 18.02 / 18.06: supports direct official Archive.org MP4 links (no YouTube login needed).
#   - CS144 / MIT HD YouTube: uses yt-dlp (pass --cookies safari or --cookies chrome if YouTube asks to sign in).
#
# Usage:
#   ./download_videos.sh archive <18.01|18.02|18.06> <start>-<end>
#   ./download_videos.sh list <18.01|18.02|18.06|cs144> [--cookies browser]
#   ./download_videos.sh <18.01|18.02|18.06|cs144> <playlist_items> [--cookies browser]
#   ./download_videos.sh cs106l
#
# Examples:
#   ./download_videos.sh archive 18.01 6-12     # MIT OCW official Archive.org MP4s (no sign-in)
#   ./download_videos.sh archive 18.02 1-5
#   ./download_videos.sh archive 18.06 1-5
#   ./download_videos.sh cs144 1-22 --cookies safari   # CS144 Unit 1 via logged-in browser cookies

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(cd "$SCRIPT_DIR/.." && pwd)"

get_playlist_url() {
    case "$1" in
        18.01) echo "https://www.youtube.com/playlist?list=PL590CCC2BC5AF3BC1" ;;
        18.02) echo "https://www.youtube.com/playlist?list=PL4C4C8A7D06566F38" ;;
        18.06) echo "https://www.youtube.com/playlist?list=PLE7DDD91010BC51F8" ;;
        cs144) echo "https://www.youtube.com/playlist?list=PL6RdenZrxrw9inR-IJv-erlOKRHjymxMN" ;;
        *) return 1 ;;
    esac
}

get_output_dir() {
    case "$1" in
        18.01) echo "$ROOT_DIR/03-mit-math/18.01SC-single-var-calc/videos" ;;
        18.02) echo "$ROOT_DIR/03-mit-math/18.02SC-multi-var-calc/videos" ;;
        18.06) echo "$ROOT_DIR/03-mit-math/18.06SC-linear-algebra/videos" ;;
        cs144) echo "$ROOT_DIR/02-cs144/videos" ;;
        *) return 1 ;;
    esac
}

download_mit_archive() {
    local course="$1"
    local range="$2"
    local start end out_dir url fname
    start="${range%-*}"
    end="${range#*-}"
    out_dir="$(get_output_dir "$course")"
    mkdir -p "$out_dir"

    for ((i = start; i <= end; i++)); do
        local nn
        nn="$(printf "%02d" "$i")"
        case "$course" in
            18.01)
                fname="ocw-18.01-f07-lec${nn}.mp4"
                url="https://archive.org/download/MIT18.01JF07/ocw-18.01-f07-lec${nn}_300k.mp4"
                ;;
            18.02)
                fname="ocw-18.02-f07-lec${nn}.mp4"
                url="https://archive.org/download/MIT18.02F07/ocw-18_02-f07-lec${nn}_300k.mp4"
                ;;
            18.06)
                fname="ocw-18.06-s05-lec${nn}.mp4"
                url="https://archive.org/download/MIT18.06S05_MP4/${nn}.mp4"
                ;;
            *)
                echo "Archive mode only supports 18.01, 18.02, 18.06." >&2
                return 1
                ;;
        esac
        echo "Downloading $course Lec $nn -> $out_dir/$fname"
        if ! curl -fL -C - --retry 3 --connect-timeout 20 --max-time 300 -A "Mozilla/5.0" -o "$out_dir/$fname" "$url"; then
            echo "  [SKIP] Lec $nn not available at $url (may be an unrecorded exam session)."
            rm -f "$out_dir/$fname"
        fi
    done
}

if [[ $# -lt 1 ]]; then
    sed -n '3,19p' "$0" | sed 's/^# \{0,1\}//'
    exit 1
fi

CMD="$1"
shift

if [[ "$CMD" == "cs106l" ]]; then
    echo "Stanford CS106L official site: https://cs106l.stanford.edu/"
    echo "Past lecture playlists (Avery Wang): https://www.youtube.com/@averywang9289/playlists"
    echo "Local PDF reader: $ROOT_DIR/01-cpp-algo/books-and-slides/CS106L_Course_Reader.pdf"
    echo "Local modern textbook: $ROOT_DIR/01-cpp-algo/books-and-slides/CS106L-textbook/"
    exit 0
fi

if [[ "$CMD" == "archive" ]]; then
    if [[ $# -lt 2 ]]; then
        echo "Usage: $0 archive <18.01|18.02|18.06> <start>-<end>" >&2
        exit 1
    fi
    download_mit_archive "$1" "$2"
    exit 0
fi

if command -v yt-dlp >/dev/null 2>&1; then
    YTDLP="$(command -v yt-dlp)"
elif [[ -x "/opt/homebrew/bin/yt-dlp" ]]; then
    YTDLP="/opt/homebrew/bin/yt-dlp"
else
    echo "Error: yt-dlp not found. Install with: brew install yt-dlp" >&2
    exit 1
fi

COOKIES_ARGS=()
if [[ "$CMD" == "list" ]]; then
    if [[ $# -lt 1 ]]; then
        echo "Usage: $0 list <18.01|18.02|18.06|cs144> [--cookies browser]" >&2
        exit 1
    fi
    COURSE="$1"
    shift
    while [[ $# -gt 0 ]]; do
        if [[ "$1" == "--cookies" && $# -ge 2 ]]; then
            COOKIES_ARGS=(--cookies-from-browser "$2")
            shift 2
        else
            echo "Unknown option: $1" >&2
            exit 1
        fi
    done
    URL="$(get_playlist_url "$COURSE")" || { echo "Unknown course: $COURSE" >&2; exit 1; }
    "$YTDLP" "${COOKIES_ARGS[@]}" --flat-playlist --print "%(playlist_index)s	%(title)s" "$URL"
    exit 0
fi

COURSE="$CMD"
if [[ $# -lt 1 ]]; then
    echo "Usage: $0 <18.01|18.02|18.06|cs144> <playlist_items> [--cookies browser]" >&2
    exit 1
fi

ITEMS="$1"
shift
while [[ $# -gt 0 ]]; do
    if [[ "$1" == "--cookies" && $# -ge 2 ]]; then
        COOKIES_ARGS=(--cookies-from-browser "$2")
        shift 2
    else
        echo "Unknown option: $1" >&2
        exit 1
    fi
done

URL="$(get_playlist_url "$COURSE")" || { echo "Unknown course: $COURSE" >&2; exit 1; }
OUT_DIR="$(get_output_dir "$COURSE")"
mkdir -p "$OUT_DIR"

echo "Downloading $COURSE items [$ITEMS] -> $OUT_DIR"
"$YTDLP" \
    "${COOKIES_ARGS[@]}" \
    --playlist-items "$ITEMS" \
    -f "bestvideo[height<=720][ext=mp4]+bestaudio[ext=m4a]/best[height<=720][ext=mp4]/best[height<=720]" \
    --merge-output-format mp4 \
    -c \
    --no-abort-on-error \
    --write-subs --write-auto-subs --sub-langs "en,zh-Hans" --convert-subs srt \
    -o "$OUT_DIR/%(playlist_index)02d - %(title)s.%(ext)s" \
    "$URL"
