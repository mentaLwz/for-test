/**
 * Day 1: Arrays & Two Pointers
 * Amazon eSDE OA Preparation — C++14
 *
 * Instructions:
 * 1. Each problem has a function stub — fill in your solution
 * 2. Time yourself: 25 minutes per problem MAX
 * 3. Write English comments explaining your approach (OA requirement!)
 * 4. Compile & run: g++ -std=c++14 -o test day1_arrays_two_pointers.cpp && ./test
 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <cassert>
using namespace std;

//////////////////////////////////////////////////////////////////////
// PROBLEM 1: Two Sum
// Pattern: Hash Map
// Difficulty: Easy
// Given an array of integers nums and an integer target,
// return indices of the two numbers that add up to target.
// Constraints: exactly one solution, can't use same element twice.
//////////////////////////////////////////////////////////////////////
vector<int> twoSum(vector<int>& nums, int target) {
    // TODO: Implement using unordered_map for O(n) time
    // Your approach (explain in English):
    return {};
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 2: Three Sum
// Pattern: Sort + Two Pointers
// Difficulty: Medium
// Find all unique triplets that sum to 0.
// Return vector of triplets, no duplicates.
//////////////////////////////////////////////////////////////////////
vector<vector<int>> threeSum(vector<int>& nums) {
    // TODO: Sort first, then for each element, use two pointers
    // Your approach (explain in English):
    return {};
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 3: Move Zeroes
// Pattern: Two Pointers (in-place)
// Difficulty: Easy
// Move all 0's to the end while maintaining relative order of non-zero elements.
// MUST be in-place.
//////////////////////////////////////////////////////////////////////
void moveZeroes(vector<int>& nums) {
    // TODO: Use two pointers — one for placing non-zero, one for scanning
    // Your approach (explain in English):
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 4: Container With Most Water
// Pattern: Two Pointers (left-right converging)
// Difficulty: Medium
// Given heights array, find two lines that form a container holding the most water.
// Return max area.
//////////////////////////////////////////////////////////////////////
int maxArea(vector<int>& height) {
    // TODO: Left pointer at 0, right pointer at end, move the shorter one inward
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 5: Trapping Rain Water
// Pattern: Two Pointers / Monotonic Stack
// Difficulty: Hard
// Given elevation map, compute how much water can be trapped after raining.
//////////////////////////////////////////////////////////////////////
int trap(vector<int>& height) {
    // TODO: Two-pointer approach: track left_max and right_max
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 6: Merge Sorted Array
// Pattern: Two Pointers (from right)
// Difficulty: Easy
// nums1 has size m+n, first m elements are sorted. nums2 has n elements.
// Merge nums2 into nums1 in sorted order, in-place.
//////////////////////////////////////////////////////////////////////
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    // TODO: Use three pointers, fill from the end
    // Your approach (explain in English):
}

//////////////////////////////////////////////////////////////////////
// Test Harness
//////////////////////////////////////////////////////////////////////
int main() {
    cout << "=== Day 1: Arrays & Two Pointers ===" << endl << endl;

    // ----- Test 1: Two Sum -----
    {
        vector<int> nums = {2, 7, 11, 15};
        auto res = twoSum(nums, 9);
        cout << "[Test 1] Two Sum: ";
        if (res.size() == 2 && nums[res[0]] + nums[res[1]] == 9)
            cout << "PASS ✓" << endl;
        else
            cout << "FAIL ✗ (got " << (res.empty() ? "empty" : to_string(res[0])+","+to_string(res[1])) << ")" << endl;
    }

    // ----- Test 2: Three Sum -----
    {
        vector<int> nums = {-1, 0, 1, 2, -1, -4};
        auto res = threeSum(nums);
        cout << "[Test 2] Three Sum: ";
        bool pass = true;
        for (auto& t : res) {
            if (t[0] + t[1] + t[2] != 0) { pass = false; break; }
        }
        cout << (pass ? "PASS ✓" : "FAIL ✗") << " (" << res.size() << " triplets)" << endl;
    }

    // ----- Test 3: Move Zeroes -----
    {
        vector<int> nums = {0, 1, 0, 3, 12};
        moveZeroes(nums);
        vector<int> expected = {1, 3, 12, 0, 0};
        cout << "[Test 3] Move Zeroes: ";
        cout << (nums == expected ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // ----- Test 4: Container With Most Water -----
    {
        vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
        int res = maxArea(height);
        cout << "[Test 4] Max Area: ";
        cout << (res == 49 ? "PASS ✓" : "FAIL ✗") << " (got " << res << ")" << endl;
    }

    // ----- Test 5: Trapping Rain Water -----
    {
        vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
        int res = trap(height);
        cout << "[Test 5] Trapping Rain Water: ";
        cout << (res == 6 ? "PASS ✓" : "FAIL ✗") << " (got " << res << ")" << endl;
    }

    // ----- Test 6: Merge Sorted Array -----
    {
        vector<int> nums1 = {1, 2, 3, 0, 0, 0};
        vector<int> nums2 = {2, 5, 6};
        merge(nums1, 3, nums2, 3);
        vector<int> expected = {1, 2, 2, 3, 5, 6};
        cout << "[Test 6] Merge Sorted Array: ";
        cout << (nums1 == expected ? "PASS ✓" : "FAIL ✗") << endl;
    }

    cout << "\n=== Done ===" << endl;
    return 0;
}

//////////////////////////////////////////////////////////////////////
// SOLUTIONS (uncomment to reveal after attempting)
//////////////////////////////////////////////////////////////////////

/*
// 1. Two Sum — O(n), Hash Map
vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> seen; // val -> index
    for (int i = 0; i < (int)nums.size(); i++) {
        int complement = target - nums[i];
        if (seen.count(complement))
            return {seen[complement], i};
        seen[nums[i]] = i;
    }
    return {};
}

// 2. Three Sum — O(n^2), Sort + Two Pointers
vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> result;
    sort(nums.begin(), nums.end());
    int n = nums.size();
    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && nums[i] == nums[i-1]) continue; // skip duplicate
        int left = i + 1, right = n - 1;
        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];
            if (sum == 0) {
                result.push_back({nums[i], nums[left], nums[right]});
                while (left < right && nums[left] == nums[left+1]) left++;
                while (left < right && nums[right] == nums[right-1]) right--;
                left++; right--;
            } else if (sum < 0) {
                left++;
            } else {
                right--;
            }
        }
    }
    return result;
}

// 3. Move Zeroes — O(n), in-place
void moveZeroes(vector<int>& nums) {
    int insertPos = 0;
    for (int num : nums) {
        if (num != 0) nums[insertPos++] = num;
    }
    while (insertPos < (int)nums.size()) {
        nums[insertPos++] = 0;
    }
}

// 4. Container With Most Water — O(n), Two Pointers
int maxArea(vector<int>& height) {
    int left = 0, right = height.size() - 1, maxWater = 0;
    while (left < right) {
        int h = min(height[left], height[right]);
        maxWater = max(maxWater, h * (right - left));
        if (height[left] < height[right]) left++;
        else right--;
    }
    return maxWater;
}

// 5. Trapping Rain Water — O(n), Two Pointers
int trap(vector<int>& height) {
    int left = 0, right = height.size() - 1;
    int leftMax = 0, rightMax = 0, water = 0;
    while (left < right) {
        if (height[left] < height[right]) {
            if (height[left] >= leftMax) leftMax = height[left];
            else water += leftMax - height[left];
            left++;
        } else {
            if (height[right] >= rightMax) rightMax = height[right];
            else water += rightMax - height[right];
            right--;
        }
    }
    return water;
}

// 6. Merge Sorted Array — O(m+n), fill from end
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int i = m - 1, j = n - 1, k = m + n - 1;
    while (j >= 0) {
        if (i >= 0 && nums1[i] > nums2[j])
            nums1[k--] = nums1[i--];
        else
            nums1[k--] = nums2[j--];
    }
}
*/
