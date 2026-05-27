/**
 * Day 5: Bit Manipulation & Stack / Monotonic Stack
 * Amazon eSDE OA Preparation — C++14
 *
 * BIT MANIPULATION is heavily tested in embedded roles.
 * Monotonic stack appears frequently in OA problems.
 *
 * Compile: g++ -std=c++14 -o test day5_bit_stack.cpp && ./test
 */

#include <iostream>
#include <vector>
#include <stack>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;

//////////////////////////////////////////////////////////////////////
// SECTION A: BIT MANIPULATION
//////////////////////////////////////////////////////////////////////

//////////////////////////////////////////////////////////////////////
// PROBLEM 1: Single Number
// Pattern: XOR property
// Difficulty: Easy
// Every element appears twice except one. Find that single one.
// Must be O(n) time, O(1) space.
//////////////////////////////////////////////////////////////////////
int singleNumber(vector<int>& nums) {
    // TODO: XOR all numbers. x ^ x = 0, x ^ 0 = x
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 2: Number of 1 Bits (Hamming Weight)
// Pattern: n & (n-1) clears lowest set bit
// Difficulty: Easy
// Return the number of '1' bits in an unsigned 32-bit integer.
//////////////////////////////////////////////////////////////////////
int hammingWeight(uint32_t n) {
    // TODO: Loop using n & (n-1) trick, or shift and check LSB
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 3: Reverse Bits
// Pattern: Bit-by-bit reversal
// Difficulty: Easy
// Reverse the bits of a 32-bit unsigned integer.
//////////////////////////////////////////////////////////////////////
uint32_t reverseBits(uint32_t n) {
    // TODO: Extract LSB of n, shift result left, OR in the bit
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 4: Missing Number
// Pattern: XOR index + value
// Difficulty: Easy
// Array contains n distinct numbers from [0, n], one missing. Find it.
// Must be O(n) time, O(1) space.
//////////////////////////////////////////////////////////////////////
int missingNumber(vector<int>& nums) {
    // TODO: XOR all indices AND all values => the missing number remains
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// SECTION B: STACK & MONOTONIC STACK
//////////////////////////////////////////////////////////////////////

//////////////////////////////////////////////////////////////////////
// PROBLEM 5: Valid Parentheses
// Pattern: Stack matching
// Difficulty: Easy
// Return true if the input string has valid bracket pairs: () [] {}
//////////////////////////////////////////////////////////////////////
bool isValid(string s) {
    // TODO: Push opening brackets, pop and match closing brackets
    // Your approach (explain in English):
    return false;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 6: Daily Temperatures
// Pattern: Monotonic Decreasing Stack
// Difficulty: Medium
// Given array of daily temperatures, return array where ans[i] is the
// number of days you'd wait for a warmer temperature.
// Input: [73,74,75,71,69,72,76,73] -> Output: [1,1,4,2,1,1,0,0]
//////////////////////////////////////////////////////////////////////
vector<int> dailyTemperatures(vector<int>& temperatures) {
    // TODO: Use a stack storing indices. For each temp, pop while current > stack top's temp
    // Your approach (explain in English):
    return {};
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 7: Min Stack
// Pattern: Auxiliary stack / Value encoding
// Difficulty: Medium
// Design a stack that supports push, pop, top, and getMin() — all O(1).
//////////////////////////////////////////////////////////////////////
class MinStack {
public:
    MinStack() { }

    void push(int val) {
        // TODO: Push value; update min tracking
    }

    void pop() {
        // TODO: Pop; update min tracking
    }

    int top() {
        // TODO: Return top element
        return 0;
    }

    int getMin() {
        // TODO: Return minimum element in stack
        return 0;
    }
};

//////////////////////////////////////////////////////////////////////
// Test Harness
//////////////////////////////////////////////////////////////////////
int main() {
    cout << "=== Day 5: Bit Manipulation & Stack ===" << endl << endl;

    // --- Bit Manipulation Tests ---

    // Test 1: Single Number
    {
        vector<int> nums = {4, 1, 2, 1, 2};
        cout << "[Test 1] Single Number: "
             << (singleNumber(nums) == 4 ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 2: Number of 1 Bits
    {
        cout << "[Test 2] Hamming Weight: ";
        bool ok = (hammingWeight(11) == 3)  // 1011
               && (hammingWeight(128) == 1)
               && (hammingWeight(0xFFFFFFFF) == 32);
        cout << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 3: Reverse Bits
    {
        // 43261596 (0b00000010100101000001111010011100)
        // reversed => 964176192 (0b00111001011110000010100101000000)
        cout << "[Test 3] Reverse Bits: "
             << (reverseBits(43261596) == 964176192 ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 4: Missing Number
    {
        vector<int> nums = {3, 0, 1};  // n=3, missing 2
        cout << "[Test 4] Missing Number: "
             << (missingNumber(nums) == 2 ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // --- Stack Tests ---

    // Test 5: Valid Parentheses
    {
        cout << "[Test 5] Valid Parentheses: ";
        bool ok = isValid("()[]{}") && isValid("([{}])")
               && !isValid("(]") && !isValid("([)]");
        cout << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 6: Daily Temperatures
    {
        vector<int> temps = {73, 74, 75, 71, 69, 72, 76, 73};
        auto result = dailyTemperatures(temps);
        vector<int> expected = {1, 1, 4, 2, 1, 1, 0, 0};
        cout << "[Test 6] Daily Temperatures: "
             << (result == expected ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 7: Min Stack
    {
        MinStack ms;
        ms.push(-2); ms.push(0); ms.push(-3);
        bool ok = (ms.getMin() == -3);
        ms.pop();
        ok = ok && (ms.top() == 0) && (ms.getMin() == -2);
        cout << "[Test 7] Min Stack: " << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    cout << "\n=== Done ===" << endl;
    return 0;
}

//////////////////////////////////////////////////////////////////////
// SOLUTIONS (uncomment after attempting)
//////////////////////////////////////////////////////////////////////

/*
// 1. Single Number — O(n), XOR
int singleNumber(vector<int>& nums) {
    int result = 0;
    for (int x : nums) result ^= x;
    return result;
}

// 2. Hamming Weight — O(k) where k = number of 1 bits
int hammingWeight(uint32_t n) {
    int count = 0;
    while (n) {
        n &= (n - 1);  // clears lowest set bit
        count++;
    }
    return count;
}

// 3. Reverse Bits — O(32)
uint32_t reverseBits(uint32_t n) {
    uint32_t result = 0;
    for (int i = 0; i < 32; i++) {
        result = (result << 1) | (n & 1);
        n >>= 1;
    }
    return result;
}

// 4. Missing Number — O(n), XOR
int missingNumber(vector<int>& nums) {
    int result = nums.size();  // XOR with all indices
    for (int i = 0; i < (int)nums.size(); i++) {
        result ^= i ^ nums[i];
    }
    return result;
}

// 5. Valid Parentheses — O(n) stack
bool isValid(string s) {
    stack<char> st;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } else {
            if (st.empty()) return false;
            char top = st.top(); st.pop();
            if ((c == ')' && top != '(') ||
                (c == ']' && top != '[') ||
                (c == '}' && top != '{'))
                return false;
        }
    }
    return st.empty();
}

// 6. Daily Temperatures — O(n) monotonic decreasing stack
vector<int> dailyTemperatures(vector<int>& temps) {
    int n = temps.size();
    vector<int> result(n, 0);
    stack<int> st;  // indices, temperatures decreasing
    for (int i = 0; i < n; i++) {
        while (!st.empty() && temps[i] > temps[st.top()]) {
            int prev = st.top(); st.pop();
            result[prev] = i - prev;
        }
        st.push(i);
    }
    return result;
}

// 7. Min Stack — Two stacks approach
class MinStack {
    stack<int> data, minStack;
public:
    MinStack() {}
    void push(int val) {
        data.push(val);
        if (minStack.empty() || val <= minStack.top())
            minStack.push(val);
    }
    void pop() {
        if (data.top() == minStack.top())
            minStack.pop();
        data.pop();
    }
    int top() { return data.top(); }
    int getMin() { return minStack.top(); }
};
*/
