# 🚀 Amazon eSDE OA — 7 天冲刺计划

> **目标**：Amazon Embedded SDE Online Assessment  
> **考试**：135 分钟，2 道编程题 + 解法说明  
> **语言**：C / C++ / C++14  
> **每天**：8h+ 高强度训练  

---

## 📅 每日安排模板

| 时间段 | 内容 | 时长 |
|--------|------|------|
| 上午 | 学习/复习核心模式 + 手写模板 | 3h |
| 下午 | 刷题（每道 25min 限时，然后复盘） | 3h |
| 晚上 | 复习错题 + 写注释解释思路 | 2h+ |

## 🎯 核心原则

1. **每道题限时 25 分钟** — 超过就看答案，理解透，第二天重做
2. **必须用英文写注释说明思路** — OA 要求 Explain Your Approach
3. **先暴力 → 再优化** — 体现思维过程
4. **关注边界条件** — 空输入、单元素、重复、溢出
5. **手写 compile & run** — 熟悉 C++14 编译器行为

---

## 📅 Day 1：数组 & 双指针（最高频）

### 上午：学习模式
- [x] 双指针（左右指针、快慢指针）
- [x] 滑动窗口模板
- [x] C++ STL `vector`, `sort`, `lower_bound`

### 下午：必刷题（限时 25min/题）
| # | 题目 | 类型 | 关键点 |
|---|------|------|--------|
| 1 | Two Sum | Hash Map | `unordered_map`, 一次遍历 |
| 2 | Three Sum | 双指针 | 排序 + 去重 |
| 3 | Move Zeroes | 双指针 | 原地操作 |
| 4 | Container With Most Water | 双指针 | 左右夹逼 |
| 5 | Trapping Rain Water | 双指针/栈 | 经典难题 |
| 6 | Merge Sorted Array | 双指针 | 从后往前填充 |

### 晚上：复盘
- 每道题的英文注释版思路
- 时间复杂度分析

**文件**：`day1_arrays_two_pointers.cpp`

---

## 📅 Day 2：字符串 & 哈希表

### 上午：学习模式
- [x] C 风格字符串 vs `std::string`
- [x] 字符串常用操作（`substr`, `find`, `compare`）
- [x] `unordered_map` / `unordered_set` 模式

### 下午：必刷题
| # | 题目 | 类型 | 关键点 |
|---|------|------|--------|
| 1 | Valid Anagram | Hash | 字符计数 |
| 2 | Group Anagrams | Hash | 排序键 / 计数键 |
| 3 | Longest Substring Without Repeating Characters | 滑动窗口 | `unordered_set` |
| 4 | Longest Palindromic Substring | 双指针/DP | 中心扩展 |
| 5 | String to Integer (atoi) | 模拟 | 边界溢出 |
| 6 | Implement strStr() | 字符串匹配 | KMP 或暴力 |

### 晚上：复盘 + 英文注释

**文件**：`day2_strings_hashmap.cpp`

---

## 📅 Day 3：链表（嵌入式重点）

### 上午：学习模式
- [x] 链表反转（迭代 + 递归）
- [x] 快慢指针找中点 / 环检测
- [x] 哑节点 (dummy node) 技巧
- [x] 手动内存管理 (`new` / `delete`)

### 下午：必刷题
| # | 题目 | 类型 | 关键点 |
|---|------|------|--------|
| 1 | Reverse Linked List | 基础 | 三指针翻转 |
| 2 | Merge Two Sorted Lists | 归并 | dummy + 迭代 |
| 3 | Linked List Cycle | 快慢指针 | Floyd 判圈 |
| 4 | Remove Nth Node From End of List | 双指针 | 间隔 N 步 |
| 5 | Intersection of Two Linked Lists | 双指针 | 路径和相等 |
| 6 | Palindrome Linked List | 综合 | 中点 + 反转 + 比较 |

### 晚上：复盘 + 画图理解指针

**文件**：`day3_linked_list.cpp`

---

## 📅 Day 4：树（BFS / DFS / BST）

### 上午：学习模式
- [x] 二叉树遍历：前序、中序、后序、层序
- [x] BFS 模板（`queue`）
- [x] DFS 递归模板
- [x] BST 性质（左 < 根 < 右）

### 下午：必刷题
| # | 题目 | 类型 | 关键点 |
|---|------|------|--------|
| 1 | Maximum Depth of Binary Tree | DFS/BFS | 递归一行 |
| 2 | Same Tree | DFS | 同时遍历 |
| 3 | Invert Binary Tree | DFS | 交换左右 |
| 4 | Symmetric Tree | DFS/BFS | 镜像比较 |
| 5 | Lowest Common Ancestor of BST | BST | 利用 BST 性质 |
| 6 | Binary Tree Level Order Traversal | BFS | queue + 层计数 |
| 7 | Validate Binary Search Tree | BST | 中序遍历/范围 |

### 晚上：复盘 + 英文注释

**文件**：`day4_trees.cpp`

---

## 📅 Day 5：位运算 & 栈 / 单调栈（嵌入式特色）

### 上午：学习模式
- [x] 位运算：`& | ^ ~ << >>`
- [x] 常见位操作：取某位、置位、清位、计数
- [x] 单调栈模板（Next Greater Element 类问题）

### 下午：必刷题
| # | 题目 | 类型 | 关键点 |
|---|------|------|--------|
| 1 | Single Number | 位运算 | XOR 性质 |
| 2 | Number of 1 Bits | 位运算 | n & (n-1) 技巧 |
| 3 | Reverse Bits | 位运算 | 逐位翻转 |
| 4 | Missing Number | 位运算 | XOR 索引和值 |
| 5 | Valid Parentheses | 栈 | 匹配 |
| 6 | Daily Temperatures | 单调栈 | Next Greater |
| 7 | Min Stack | 栈 | 双栈/差值法 |

### 晚上：复盘

**文件**：`day5_bit_stack.cpp`

---

## 📅 Day 6：DP 基础 + Top K + 综合复习

### 上午：学习模式
- [x] 动态规划三步法：定义状态 → 转移方程 → 初始化
- [x] `priority_queue` (Heap) 用法
- [x] 排序 + 自定义比较器

### 下午：必刷题
| # | 题目 | 类型 | 关键点 |
|---|------|------|--------|
| 1 | Climbing Stairs | DP | Fibonacci |
| 2 | Maximum Subarray | DP/Kadane | 局部最优 vs 全局最优 |
| 3 | House Robber | DP | 偷/不偷 |
| 4 | Coin Change | DP | 完全背包 |
| 5 | Top K Frequent Elements | Heap/Hash | 堆 + 频率 |
| 6 | Kth Largest Element in Array | Quick Select / Heap | 第K大 |

### 晚上：复习 Day 1-5 错题

**文件**：`day6_dp_heap.cpp`

---

## 📅 Day 7：模拟 OA + 最终冲刺

### 上午：全真模拟（135 分钟）
随机抽取 2 道题，严格按照 OA 条件：
- 135 分钟倒计时
- 用英文注释解释思路
- 测试边界条件
- 分析时间 / 空间复杂度

### 下午：查漏补缺
- 复习所有错题
- 手写核心模板（双指针、BFS/DFS、链表反转、单调栈）
- 重温 C++ STL 常用 API

### 晚上：调整状态
- 准备 Work Style Survey（Amazon 领导力原则）
- 早睡，保证状态

**文件**：`day7_mock_oa.cpp`

---

## 📋 C++14 常用 API 速查

```cpp
// --- vector ---
vector<int> v = {1,2,3};
v.push_back(x); v.pop_back();
v.insert(v.begin()+i, x); v.erase(v.begin()+i);
sort(v.begin(), v.end());
sort(v.begin(), v.end(), greater<int>());
reverse(v.begin(), v.end());

// --- unordered_map ---
unordered_map<int, int> mp;
mp[key] = val;
if (mp.count(key)) { }  // 存在判断
for (auto& [k, v] : mp) { }

// --- unordered_set ---
unordered_set<int> s;
s.insert(x); s.erase(x);
if (s.count(x)) { }

// --- stack / queue ---
stack<int> st; st.push(x); st.top(); st.pop();
queue<int> q; q.push(x); q.front(); q.pop();

// --- priority_queue ---
priority_queue<int> pq;  // 大顶堆
priority_queue<int, vector<int>, greater<int>> min_pq;  // 小顶堆

// --- string ---
string s = "hello";
s.substr(start, len);
s.find("xx");  // 返回 pos 或 string::npos
s.compare("other");  // 比较

// --- algorithm ---
max(a, b); min(a, b); swap(a, b);
lower_bound(v.begin(), v.end(), x);  // 第一个 >= x
upper_bound(v.begin(), v.end(), x);  // 第一个 > x

// --- 位运算 ---
n & (n-1)  // 清除最低位 1
n & 1      // 判断奇偶
n >>= 1    // 右移 = 除以 2
```

---

## 🏆 Amazon Leadership Principles (Work Style Survey)

选择题，无需准备代码，但了解这些原则有帮助：

1. **Customer Obsession** — 从客户出发
2. **Ownership** — 主人翁意识
3. **Invent and Simplify** — 创新简化
4. **Are Right, A Lot** — 判断力
5. **Learn and Be Curious** — 持续学习
6. **Hire and Develop the Best** — 高标准
7. **Insist on the Highest Standards** — 追求极致
8. **Think Big** — 远见
9. **Bias for Action** — 快速行动
10. **Frugality** — 节俭
11. **Earn Trust** — 赢取信任
12. **Dive Deep** — 深入细节
13. **Have Backbone; Disagree and Commit** — 坚持己见 + 服从决策
14. **Deliver Results** — 交付结果

---

## ⏱️ OA 时间分配建议（135 分钟）

| 阶段 | 题目 1 | 题目 2 |
|------|--------|--------|
| 读题 + 理解 | 5 min | 5 min |
| 设计思路 + 注释 | 5 min | 5 min |
| 编写代码 | 25 min | 30 min |
| 测试 + 调试 | 15 min | 15 min |
| **小计** | **50 min** | **55 min** |
| 最终检查 | — | 15 min |
| 写解法说明 | 5 min | 10 min |

---

**Let's crush it! 💪**
