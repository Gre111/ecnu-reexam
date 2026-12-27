# Stanford CS144 课程短视频索引与实验对应表

> 说明：CS144 原版公开课（Philip Levis & Nick McKeown）由 **137 段 1～20 分钟的模块化短片** + 8 场嘉宾讲座组成。  
> 编号规则：**第一位数字就是 Unit 号**（如 `1-2` 表示 Unit 1 第 2 节；带 `a/b/c/d` 后缀的是小测题片段，通常十几秒到几分钟，按顺序连看即可）。  
> 如果 B 站合集没标数字前缀，直接对照下表里的英文主题名就能定位。

---

## 1. Unit 1：The Internet and IP（对应第 1 周 · `CP0`）

| 进度 | 编号（P 序号参考） | 主题名 | 原速时长 | 备注 |
| --- | --- | --- | --- | --- |
| **Day 1（`12-23`）** | `1-0` ～ `1-4`（P1–P5） | Intro / A day in the life of an application / Four layer model / IP service model / A day in the life of a packet | 约 57 min | 紧贴 `webget.cc` |
| **Day 2（`12-24`）** | `1-5` ～ `1-12`（P6–P21） | Packet switching / Layering / Encapsulation / Byte order (`1-8a~d`) / IPv4 (`1-9a~d`) / LPM (`1-10a~c`) / ARP (`1-11`) / Recap (`1-12`) | 约 52 min | 配合 `CP0 ByteStream`；`1-10`/`1-11` 提前给 `CP5/CP6` 铺路 |
| 可跳过 | `1-13`（P22） | SIP — Jon Peterson Interview | 19 min | 嘉宾访谈，跳过 |

---

## 2. Unit 2：Transport（对应第 1～2 周 · `CP1` & `CP2`）

| 建议拆分 | 编号（P 序号参考） | 主题名 | 原速时长 | 备注 |
| --- | --- | --- | --- | --- |
| **上** | `2-0` ～ `2-5`（P23–P28） | Transport intro / TCP / UDP / ICMP / End-to-End Principle / Error detection | 约 65 min | 传输层服务与端到端原则 |
| **中** | `2-6a~d` ～ `2-8`（P29–P34） | Finite state machines / Stop and wait / Sliding window | 约 40 min | 紧贴 `CP1 Reassembler` 与滑动窗口 |
| **下** | `2-9` ～ `2-12`（P35–P38） | Retransmission / TCP header / Connection setup & teardown / Recap | 约 42 min | 紧贴 `CP2 TCPReceiver`（SYN/FIN/序号） |
| 可跳过 | `2-13`（P39） | TCP/IP — Kevin Fall | 10 min | 访谈，跳过 |

---

## 3. Unit 4：Congestion Control（建议第 2 周末先看，紧贴第 3 周 · `CP3`）

> 注：原版编号中 `3-x` 是分组交换与路由器缓冲排队，`4-x` 是拥塞控制。做完 `CP2` 准备写 `CP3 TCPSender` 时先看 `4-x` 最顺手。

| 建议拆分 | 编号（P 序号参考） | 主题名 | 原速时长 | 备注 |
| --- | --- | --- | --- | --- |
| **上** | `4-0` ～ `4-4`（P54–P59） | Congestion Control Basics / Dynamics / AIMD Single & Multiple Flows | 约 74 min | 拥塞本质与 AIMD 公平性 |
| **下** | `4-5` ～ `4-8`, `4-10` ～ `4-11`（P60–P66） | TCP Congestion Control / RTT / Shortcomings & improvements | 约 83 min | 慢启动、拥塞避免、快重传、RTT 估计（`4-9` 读 RFC 可速览） |

---

## 4. Unit 3：Packet Switching（分组交换与路由器缓冲，对应第 3 周前半）

| 建议拆分 | 编号（P 序号参考） | 主题名 | 原速时长 | 备注 |
| --- | --- | --- | --- | --- |
| **核心精选** | `3-0` ～ `3-6`, `3-11`（P40–P46, P52） | History / Packet Switching Principles / Buffer Sizing & Queuing / Recap | 约 110 min | `3-7`～`3-10a` 偏硬件交换机实现与延迟保证推导，可倍速速览；跳过 `3-12` 访谈 |

---

## 5. Unit 5：Applications and NATs（应用层与 NAT，对应第 3 周后半）

| 建议拆分 | 编号（P 序号参考） | 主题名 | 原速时长 | 备注 |
| --- | --- | --- | --- | --- |
| **上（NAT）** | `5-0` ～ `5-4`（P67–P71） | NATs: Intro / Types / Implications / Operation | 约 62 min | 面试高频：NAT 穿透与映射表 |
| **下（HTTP/DNS/DHCP）** | `5-5a~e` ～ `5-12`（P72–P83） | HTTP / Keep-alive / BitTorrent / DNS 1–3 / DHCP / Recap | 约 90 min | `5-7` BitTorrent 可速览；重点 HTTP Keep-alive、DNS、DHCP |

---

## 6. Unit 6：Routing（路由算法与协议，对应第 5 周前半 · `CP6` 前导）

| 建议拆分 | 编号（P 序号参考） | 主题名 | 原速时长 | 备注 |
| --- | --- | --- | --- | --- |
| **上（域内）** | `6-0` ～ `6-4`（P84–P88） | Flooding / Bellman-Ford / Dijkstra / RIP & OSPF | 约 72 min | 直接联动 6.006 最短路图论 |
| **下（域间与二层树）** | `6-5`, `6-7` ～ `6-9`（P89, P91–P93） | BGP / Spanning Tree / IPv6 / Recap | 约 51 min | `6-6` 组播可速览；跳过 `6-10`、`6-11` 访谈 |

---

## 7. Unit 7：Lower Layers（链路层、以太网与无线，对应第 4 周 · `CP5` 前导）

| 建议拆分 | 编号（P 序号参考） | 主题名 | 原速时长 | 备注 |
| --- | --- | --- | --- | --- |
| **以太网核心** | `7-0`, `7-5` ～ `7-6`, `7-12`（P96, P101–P102, P108） | MAC & CSMA/CD / Ethernet / IP Fragmentation | 约 59 min | `7-1`～`7-4` 偏物理层香农/时钟/纠错码，速览或跳过 |
| **无线速览** | `7-7` ～ `7-11`, `7-13`（P103–P107, P109） | Wireless / CSMA/CA / RTS-CTS / WiFi / Recap | 约 50 min | 重点掌握隐藏终端与 CSMA/CA；跳过 `7-14` |

---

## 8. Unit 8：Security（网络安全与 TLS，对应第 5 周末 · 面试必考）

| 建议拆分 | 编号（P 序号参考） | 主题名 | 原速时长 | 备注 |
| --- | --- | --- | --- | --- |
| **上（攻击与密码学）** | `8-0` ～ `8-8`（P111–P129） | Layer 2/3 Attacks / DoS / Confidentiality / Integrity / Public Key | 约 85 min | 重点看对称/非对称加密与完整性校验 |
| **下（证书与 TLS）** | `8-9` ～ `8-11`（P130–P135） | Certificates / TLS (`8-10a~d`) / Security Recap | 约 24 min | **计院面试王牌**：CA 证书链与 TLS 握手流程；跳过 `8-12`、`8-13` |

---

## 全部可跳过的视频（省约 10 小时）
- 每章末尾的业界访谈：`1-13`、`2-13`、`3-12`、`6-10`、`6-11`、`7-14`、`8-12`、`8-13`
- 播放列表最后 8 节长讲座：`P138 ～ P145`（Guest Lectures）
