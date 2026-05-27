/**
 * Day 6: Dynamic Programming Basics + Heap / Priority Queue
 * Amazon eSDE OA Preparation — C++14
 *
 * Focus: Understanding DP state/transition, Top-K pattern with heap.
 * For embedded OA, DP is less frequent but still possible.
 *
 * Compile: g++ -std=c++14 -o test day6_dp_heap.cpp && ./test
 */

#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <algorithm>
#include <functional>
using namespace std;

//////////////////////////////////////////////////////////////////////
// SECTION A: DYNAMIC PROGRAMMING
//////////////////////////////////////////////////////////////////////

//////////////////////////////////////////////////////////////////////
// PROBLEM 1: Climbing Stairs
// Pattern: Fibonacci DP
// Difficulty: Easy
// You can climb 1 or 2 steps at a time. How many distinct ways to reach top?
// Input: n=3 -> 3 ways (1+1+1, 1+2, 2+1)
//////////////////////////////////////////////////////////////////////
int climbStairs(int n) {
    // TODO: dp[i] = dp[i-1] + dp[i-2], O(n) time, O(1) space
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 2: Maximum Subarray (Kadane's Algorithm)
// Pattern: Local/Global optimal
// Difficulty: Medium
// Find the contiguous subarray with the largest sum.
// Input: [-2,1,-3,4,-1,2,1,-5,4] -> Output: 6, subarray: [4,-1,2,1]
//////////////////////////////////////////////////////////////////////
int maxSubArray(vector<int>& nums) {
    // TODO: curSum = max(num, curSum + num); maxSum = max(maxSum, curSum)
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 3: House Robber
// Pattern: DP — include/exclude (0/1 knapsack-like)
// Difficulty: Medium
// Rob houses along a street. Can't rob adjacent houses. Max money?
// Input: [2,7,9,3,1] -> Output: 12 (rob 2, 9, 1)
//////////////////////////////////////////////////////////////////////
int rob(vector<int>& nums) {
    // TODO: dp[i] = max(dp[i-1], dp[i-2] + nums[i])
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 4: Coin Change
// Pattern: Unbounded Knapsack DP
// Difficulty: Medium
// Fewest coins to make amount. Return -1 if impossible.
// Input: coins=[1,2,5], amount=11 -> Output: 3 (5+5+1)
//////////////////////////////////////////////////////////////////////
int coinChange(vector<int>& coins, int amount) {
    // TODO: dp[i] = min(dp[i], dp[i - coin] + 1) for each coin
    // Your approach (explain in English):
    return -1;
}

//////////////////////////////////////////////////////////////////////
// SECTION B: HEAP / PRIORITY QUEUE
//////////////////////////////////////////////////////////////////////

//////////////////////////////////////////////////////////////////////
// PROBLEM 5: Top K Frequent Elements
// Pattern: Hash map + Min Heap
// Difficulty: Medium
// Return the k most frequent elements in any order.
// Input: [1,1,1,2,2,3], k=2 -> Output: [1,2]
//////////////////////////////////////////////////////////////////////
vector<int> topKFrequent(vector<int>& nums, int k) {
    // TODO: Count frequencies, use min-heap of size k
    // Your approach (explain in English):
    return {};
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 6: Kth Largest Element in an Array
// Pattern: Min Heap / Quick Select
// Difficulty: Medium
// Find the kth largest element (not kth distinct).
// Input: [3,2,1,5,6,4], k=2 -> Output: 5
//////////////////////////////////////////////////////////////////////
int findKthLargest(vector<int>& nums, int k) {
    // TODO: Min-heap of size k, or nth_element(), or quick select
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// Test Harness
//////////////////////////////////////////////////////////////////////
int main() {
    cout << "=== Day 6: DP & Heap ===" << endl << endl;

    // Test 1: Climbing Stairs
    {
        cout << "[Test 1] Climbing Stairs: ";
        bool ok = (climbStairs(2) == 2) && (climbStairs(3) == 3) && (climbStairs(5) == 8);
        cout << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 2: Maximum Subarray
    {
        vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
        cout << "[Test 2] Max Subarray: "
             << (maxSubArray(nums) == 6 ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 3: House Robber
    {
        vector<int> nums1 = {2, 7, 9, 3, 1};
        vector<int> nums2 = {1, 2, 3, 1};
        cout << "[Test 3] House Robber: ";
        bool ok = (rob(nums1) == 12) && (rob(nums2) == 4);
        cout << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 4: Coin Change
    {
        vector<int> coins = {1, 2, 5};
        cout << "[Test 4] Coin Change: ";
        vector<int> coins2 = {2};
        bool ok = (coinChange(coins, 11) == 3)
               && (coinChange(coins, 0) == 0)
               && (coinChange(coins2, 3) == -1);
        cout << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 5: Top K Frequent
    {
        vector<int> nums = {1, 1, 1, 2, 2, 3};
        auto result = topKFrequent(nums, 2);
        sort(result.begin(), result.end());
        cout << "[Test 5] Top K Frequent: ";
        cout << (result == vector<int>({1, 2}) ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 6: Kth Largest
    {
        vector<int> nums = {3, 2, 1, 5, 6, 4};
        cout << "[Test 6] Kth Largest: ";
        vector<int> numsCopy = nums;
        bool ok = (findKthLargest(nums, 2) == 5)
               && (findKthLargest(numsCopy, 1) == 6);
        cout << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    cout << "\n=== Done ===" << endl;
    return 0;
}

//////////////////////////////////////////////////////////////////////
// SOLUTIONS (uncomment after attempting)
//////////////////////////////////////////////////////////////////////

/*
// 1. Climbing Stairs — O(n) time, O(1) space
int climbStairs(int n) {
    if (n <= 2) return n;
    int prev2 = 1, prev1 = 2;
    for (int i = 3; i <= n; i++) {
        int cur = prev2 + prev1;
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

// 2. Maximum Subarray — Kadane's Algorithm, O(n)
int maxSubArray(vector<int>& nums) {
    int curSum = nums[0], maxSum = nums[0];
    for (int i = 1; i < (int)nums.size(); i++) {
        curSum = max(nums[i], curSum + nums[i]);
        maxSum = max(maxSum, curSum);
    }
    return maxSum;
}

// 3. House Robber — O(n) time, O(1) space
int rob(vector<int>& nums) {
    if (nums.empty()) return 0;
    if (nums.size() == 1) return nums[0];
    int prev2 = nums[0];                     // dp[i-2]
    int prev1 = max(nums[0], nums[1]);       // dp[i-1]
    for (int i = 2; i < (int)nums.size(); i++) {
        int cur = max(prev1, prev2 + nums[i]);
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

// 4. Coin Change — O(amount * coins.size())
int coinChange(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, amount + 1);
    dp[0] = 0;
    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (i >= coin)
                dp[i] = min(dp[i], dp[i - coin] + 1);
        }
    }
    return dp[amount] > amount ? -1 : dp[amount];
}

// 5. Top K Frequent — O(n log k) with min-heap
vector<int> topKFrequent(vector<int>& nums, int k) {
    // Step 1: count frequencies
    unordered_map<int, int> freq;
    for (int x : nums) freq[x]++;

    // Step 2: min-heap of (freq, num), keep size k
    using P = pair<int, int>;
    priority_queue<P, vector<P>, greater<P>> minHeap;
    for (auto& [num, count] : freq) {
        minHeap.push({count, num});
        if ((int)minHeap.size() > k) minHeap.pop();
    }

    // Step 3: collect results
    vector<int> result;
    while (!minHeap.empty()) {
        result.push_back(minHeap.top().second);
        minHeap.pop();
    }
    return result;
}

// 6. Kth Largest — using min-heap, O(n log k)
int findKthLargest(vector<int>& nums, int k) {
    priority_queue<int, vector<int>, greater<int>> minHeap;
    for (int x : nums) {
        minHeap.push(x);
        if ((int)minHeap.size() > k) minHeap.pop();
    }
    return minHeap.top();
}
*/
