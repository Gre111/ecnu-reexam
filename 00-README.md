# 华师大计院复试备考资料总览与学习导航

本目录配合 [00-study-plan.md](./00-study-plan.md)（`2026-12-22 二` 正式启动，每日 8 小时三线并行）使用。

---

## 一、本地目录结构与对应计划阶段

| 路径 | 内容 | 对应计划 |
| --- | --- | --- |
| `00-study-plan.md` | 12 周每日打卡总表（`12-21 一` 休整，`12-22 二 ～ 03-14 日`） | 全程 |
| `01-cpp-algo/MIT-6.006-Spring2020/` | **主算法课**：MIT 6.006（Spring 2020）官方离线课程包（`courseware/`）+ 21 讲 720p MP4 视频与双语 `.ass` 字幕（`videos/`），双语 SRT 备份在 `subs-bilingual-srt/`，原版英文字幕备份在 `subs-en-orig/` | 区块 1（第 1～6 周） |
| `01-cpp-algo/cpp-stl-cheatsheet.md` | 一页速查：I/O 防坑、五大 STL、高频短模板（含并查集/Dijkstra/BIT/逆元组合数）、提交前排雷表 | 区块 1–2 全程 |
| `01-cpp-algo/books-and-slides/Competitive_Programmers_Handbook.pdf` | 赫尔辛基大学 CSES 官方配套教材（覆盖全部常见竞赛/机试算法） | 阶段一～二 |
| `01-cpp-algo/books-and-slides/CS106L_Course_Reader.pdf` | Stanford CS106L 标准 C++ 官方读本（归档版，挑 Streams / STL 容器部分速览） | 第 1 周 |
| `01-cpp-algo/books-and-slides/CS106L-textbook/` | Stanford CS106L 现代版开源教材源码 | 第 1 周 |
| `01-cpp-algo/books-and-slides/CS106L-lecture-code/` | CS106L 课堂示例代码仓库 | 第 1 周 |
| `01-cpp-algo/books-and-slides/CS97SI-slides/` | Stanford CS97SI ACM 竞赛 LaTeX 课件 PDF（11 份） | 阶段二 |
| `01-cpp-algo/books-and-slides/CS97SI-stanfordacm/` | CS97SI 官方配套 GitHub 仓库 | 阶段二 |
| `01-cpp-algo/local-env/` | `template.cpp` / `gen.cpp` / `run.sh` / `stress_test.sh`（macOS Clang 编译与随机对拍） | 区块 1–2 全程 |
| `02-cs144/imp/` | Stanford CS144 Fall 2026 官方 C++20 协议栈实验代码仓库（接替已转私有的 `minnow`，已拉齐 `check1～3/5～7-startercode` 全分支） | 白天区块 3 + 晚间区块 4（第 1～6 周） |
| `02-cs144/checkpoints/` | CS144 Fall 2026 `check0.pdf` ～ `check7.pdf` 全部 8 份实验指导书（含官网快照） | 白天区块 3（第 1～6 周） |
| `03-mit-math/18.06SC-linear-algebra/courseware/` | MIT OCW Scholar 18.06SC（Fall 2011，Gilbert Strang 线性代数精装自学版，双击 `index.html`） | 区块 4（**第 1～6 周优先**） |
| `03-mit-math/18.02SC-multi-var-calc/courseware/` | MIT OCW Scholar 18.02SC（Fall 2010，多变量微积分精装自学版，双击 `index.html`） | 区块 4（**第 7～12 周接力**） |
| `03-mit-math/18.01SC-single-var-calc/courseware/` | MIT OCW Scholar 18.01SC（Fall 2010，单变量微积分，含自学导读、分步例题解析与习题答案，双击 `index.html`） | 复试后按需选看（已看 `Lec 1–2`） |
| `scripts/download_videos.sh` | 按需下载后续周视频的脚本（MIT 支持 Archive.org 免登录直链；CS144 支持 `yt-dlp`） | 按需使用 |

---

## 二、macOS（Apple Silicon）本地环境提示

1. **C++ 机试刷题环境（开箱即用，统一锁定 C++11）**：
   - 本机已安装 Apple Clang (`clang++`)，**没有** GCC 的 `<bits/stdc++.h>` 万能头文件；请使用 `local-env/template.cpp`（显式标准头文件，兼容 macOS 与 Linux）。
   - `run.sh` 与 `stress_test.sh` 已统一锁定 `-std=c++11`（兼容考场若遇经典版 Dev-C++ 5.11 / TDM-GCC 4.9.2 与 EOJ 评测端），请勿依赖 `auto [k, v]`、`std::gcd` 与 `1'000'000'007`。
   - 编译运行单题（自动开启 ASan/UBSan 越界与未定义行为检测）：
     ```bash
     cd ~/Desktop/ecnu-reexam/01-cpp-algo/local-env
     ./run.sh sol.cpp input.txt
     ```
   - 测运行耗时（关闭 Sanitizer，仅开 `-O2`）：
     ```bash
     ./run.sh -fast sol.cpp input.txt
     ```
   - 本地随机数据对拍（默认跑 200 组，发现差异立即停下并保留现场）：
     ```bash
     ./stress_test.sh gen.cpp brute.cpp sol.cpp 200
     ```

2. **CS144 `imp` C++20 实验环境（需要 Linux + CMake）**：
   - 本机当前未安装 `cmake` 与 Docker，且 CS144 后期 Checkpoint 依赖 Linux 内核的 `TUN/TAP` 虚拟网卡特性，无法直接在原生 macOS 下完整编译运行。
   - **当前已就绪主方案**：通过 **SSH + Tailscale** 远程连接 **Ubuntu 24.04.5 PC** 完成全部编译、ASan/UBSan 检查与 `tun144` 真机测试。（若临时离网需本机运行，也可使用 **OrbStack** 或 **UTM** 安装 Ubuntu 24.04 ARM64 虚拟机作为备选。）
   - 若在 Ubuntu 端首次克隆 `imp` 时只跟踪了 `main` 单分支，需同样执行一次远程分支补全（注：Fall 2026 的 `CP4` 为测量报告无单独 startercode 分支，实际远端包含 `check1/2/3/5/6/7-startercode`）：
     ```bash
     git remote set-branches origin '*'
     git fetch --unshallow origin
     ```
   - 依赖安装参考：`sudo apt update && sudo apt install -y git cmake g++ clang pkg-config libpcap-dev tshark tcpdump netcat-openbsd`。
   - **Fall 2026 Checkpoint 实况说明**：`02-cs144/checkpoints/check0.pdf`～`check7.pdf` 实际顺序为：`check0`（warmup / `ByteStream`）→ `check1`（`Reassembler`）→ `check2`（`Wrap32` + `TCPReceiver`）→ `check3`（`TCPSender` + `CS144TCPSocket` 真机互通与 1MB 文件传输、`webget` 改造）→ `check4`（真实互联网路径 `ping` 丢包与 RTT 分布测量报告，无 TCP 代码分支）→ `check5`（`NetworkInterface` / ARP）→ `check6`（IP `Router` 最长前缀匹配）→ `check7`（`fun_router` + `tcp_eth_udp` 手搭虚拟互联网拓扑 + *Something creative* 自由扩展）。

---

## 三、按需下载后续视频

进入 `scripts/` 目录后即可按周拉取离线视频（支持断点续传）：

```bash
cd ~/Desktop/ecnu-reexam/scripts

# 方式 A：MIT 18.06 / 18.02 / 18.01 官方 Archive.org 直链（免登录，推荐）
./download_videos.sh archive 18.06 1-12     # 第 1～3 周优先：MIT 18.06 Lec 1–12
./download_videos.sh archive 18.02 1-5      # 第 7 周接力：MIT 18.02 Lec 1–5
./download_videos.sh archive 18.01 3-12     # 复试后按需选看：MIT 18.01 Lec 3–12

# 方式 B：CS144 视频（YouTube 若提示需登录验证，复用本机浏览器已登录 Cookie 即可）
./download_videos.sh list cs144                         # 查看全部剧集编号与标题
./download_videos.sh cs144 1-22 --cookies safari        # 下载第 1 周 Unit 1（也可用 chrome）
./download_videos.sh cs144 23-35 --cookies safari       # 按需下载后续 Unit
```

---

## 四、在线交互平台与视频播放列表直达

### 算法题库与配套课程
| 平台 | 用途 | 网址 |
| --- | --- | --- |
| **MIT 6.006（Spring 2020，主视频线）** | 已直接下载至本地 `01-cpp-algo/MIT-6.006-Spring2020/`（含 21 讲 720p 视频与双语 `.ass` 字幕；线上原站如下） | https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/ |
| USACO Guide | C++ STL 模板与分级刷题路线（Bronze → Silver → Gold） | https://usaco.guide/ |
| CSES Problem Set | 经典零废话 ACM 题库（与本地 CPH PDF 配套） | https://cses.fi/problemset/ |
| Codeforces EDU（ITMO） | 双指针、二分答案、并查集必刷视频与阶梯题 | https://codeforces.com/edu/courses |
| AtCoder Educational DP | 经典 DP 26 题（A–H 必刷） | https://atcoder.jp/contests/dp |
| MIT 6.S088 | 竞赛算法短学期公开课（跟 Beginner Track） | https://mit-it.org/6s088 |
| 洛谷 | 中文 ACM 入门/普及/提高题单 | https://www.luogu.com.cn/ |
| N诺（NoobDream） | 华东师大历年考研/保研机试真题 | https://www.noobdream.com/ |
| PGCode | 华东师大机试真题与复试考情汇总 | https://www.pgcode.cn/ |
| 华东师大 EOJ | 本校在线评测平台 | https://acm.ecnu.edu.cn/ |

### 公开课官网与播放列表（视频均可在 B 站搜索对应课程双语字幕合集观看）
| 课程 | 官网 | 视频播放列表 |
| --- | --- | --- |
| Stanford CS144 | https://cs144.github.io/ | https://www.youtube.com/playlist?list=PL6RdenZrxrw9inR-IJv-erlOKRHjymxMN |
| Stanford CS106L | https://cs106l.stanford.edu/ | https://www.youtube.com/@averywang9289/playlists |
| MIT 18.01SC 单变量微积分 | https://ocw.mit.edu/courses/18-01sc-single-variable-calculus-fall-2010/ | https://www.youtube.com/playlist?list=PL590CCC2BC5AF3BC1 |
| MIT 18.02SC 多变量微积分 | https://ocw.mit.edu/courses/18-02sc-multivariable-calculus-fall-2010/ | https://www.youtube.com/playlist?list=PL4C4C8A7D06566F38 |
| MIT 18.06SC 线性代数 | https://ocw.mit.edu/courses/18-06sc-linear-algebra-fall-2011/ | `18.06SC`: https://www.youtube.com/playlist?list=PL221E2BBF13BECF6C （原版 35 讲：`PLE7DDD91010BC51F8`） |
