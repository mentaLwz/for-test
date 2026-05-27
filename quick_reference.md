# ⚡ Amazon eSDE OA — C++14 Quick Reference

## String Processing
```cpp
string s = "hello";
int idx = s.find('l');         // 2, or string::npos if not found
int idx2 = s.find("el");       // 1
s.substr(3);                   // "lo"
s.substr(1, 3);                // "ell"
s.compare("hello");            // 0 if equal
s.push_back('!');              // append char
s.pop_back();                  // remove last
s.empty();                     // bool
s.size();                      // length
char c = s[0];                 // access

// C-style string
const char* cs = s.c_str();
```

## Vector
```cpp
vector<int> v = {1,2,3};
vector<int> v2(10, 0);          // size 10, all 0
v.push_back(4); v.pop_back();
v.front(); v.back();
v.empty(); v.size();
v.insert(v.begin() + 2, 99);   // insert at index 2
v.erase(v.begin() + 1);        // erase at index 1
v.clear();

// 2D vector
vector<vector<int>> grid(3, vector<int>(4, 0)); // 3x4, all 0

// Sorting
sort(v.begin(), v.end());                    // ascending
sort(v.begin(), v.end(), greater<int>());    // descending
sort(v.begin(), v.end(), [](int a, int b) { return a > b; });
```

## Hash (unordered_map / unordered_set)
```cpp
unordered_map<int, int> mp;
mp[5] = 10;
if (mp.count(5)) { }          // key exists (0 or 1)
mp.erase(5);
for (auto& [key, val] : mp) { }

unordered_set<int> s;
s.insert(5); s.erase(5);
if (s.count(5)) { }
```

## Stack / Queue / Deque
```cpp
// Stack
stack<int> st;
st.push(1); st.top(); st.pop();

// Queue
queue<int> q;
q.push(1); q.front(); q.pop();

// Deque (double-ended)
deque<int> dq;
dq.push_front(1); dq.push_back(2);
dq.pop_front(); dq.pop_back();
```

## Priority Queue (Heap)
```cpp
// Max heap (default)
priority_queue<int> maxHeap;
maxHeap.push(3); maxHeap.top(); maxHeap.pop();

// Min heap
priority_queue<int, vector<int>, greater<int>> minHeap;

// Custom comparator (min heap by pair.first)
using P = pair<int, int>;
auto cmp = [](P& a, P& b) { return a.first > b.first; };
priority_queue<P, vector<P>, decltype(cmp)> pq(cmp);
```

## Algorithm
```cpp
int a = max(1, 2);
int b = min(1, 2);
swap(a, b);

// Binary search on sorted vector
auto it = lower_bound(v.begin(), v.end(), x);  // first >= x
auto it2 = upper_bound(v.begin(), v.end(), x);  // first > x
int idx = it2 - v.begin();

// reverse
reverse(v.begin(), v.end());
```

## Bit Manipulation ⚡ (CRITICAL for eSDE)
```cpp
// Basic operations
int x = 5;           // 0101
x & 1;               // check LSB (odd/even)
x >> 1;              // divide by 2
x << 1;              // multiply by 2
x & (x - 1);         // clear lowest set bit
x & -x;              // isolate lowest set bit
x | (1 << k);        // set k-th bit
x & ~(1 << k);       // clear k-th bit
x ^ (1 << k);        // toggle k-th bit
(x >> k) & 1;        // check k-th bit

// Count bits
__builtin_popcount(x);           // GCC: count 1 bits
__builtin_clz(x);                // count leading zeros

// Common patterns
// XOR: same numbers cancel (x ^ x = 0, x ^ 0 = x)
```

## Math / Utility
```cpp
#include <climits>
INT_MAX, INT_MIN, LLONG_MAX

#include <cmath>
abs(x), pow(x, y), sqrt(x)
```

## Misc Must-Know
```cpp
// Range-based for
for (int x : vec) { }
for (auto& x : vec) { x *= 2; }  // modify in-place

// Lambda
auto fn = [&](int x) { return x + 1; };  // capture by reference
auto fn2 = [=](int x) { return x + n; }; // capture by value

// Fast I/O (useful for large input)
ios_base::sync_with_stdio(false);
cin.tie(nullptr);

// Integer to string / string to integer
int n = stoi("42");
string s = to_string(42);
```
