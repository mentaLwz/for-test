/**
 * Day 7: MOCK OA — Amazon eSDE Full Simulation
 * =============================================
 * TIME LIMIT: 135 minutes for 2 problems + approach explanation
 *
 * INSTRUCTIONS (read carefully):
 * - Set a timer for 135 minutes immediately when you start
 * - Problem 1: ~50 min (5 read + 5 design + 25 code + 15 test)
 * - Problem 2: ~55 min (5 read + 5 design + 30 code + 15 test)
 * - Final 15 min: review, check edge cases, write approach explanation
 * - Use C++14, write English comments explaining your approach
 * - Test edge cases BEFORE submitting!
 *
 * After finishing, check the solutions section at bottom.
 *
 * Compile: g++ -std=c++14 -o test day7_mock_oa.cpp && ./test
 */

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
#include <climits>
using namespace std;

//////////////////////////////////////////////////////////////////////
// PROBLEM 1: Product Inventory Merge
// (Similar to: Merge Intervals + Array)
// Difficulty: Medium
// Estimated time: 50 min
//////////////////////////////////////////////////////////////////////
/*
 * Amazon has inventory warehouses. Each warehouse stores products in
 * a range of product IDs [start, end] (inclusive). Due to a restructuring,
 * you need to merge overlapping warehouse ranges.
 *
 * Given an array of intervals where intervals[i] = [start_i, end_i],
 * merge all overlapping intervals and return the merged intervals
 * sorted by start time.
 *
 * Example 1:
 * Input: intervals = [[1,3],[2,6],[8,10],[15,18]]
 * Output: [[1,6],[8,10],[15,18]]
 * Explanation: [1,3] and [2,6] overlap → merged to [1,6]
 *
 * Example 2:
 * Input: intervals = [[1,4],[4,5]]
 * Output: [[1,5]]
 * Explanation: [1,4] and [4,5] are considered overlapping
 *
 * Constraints:
 * - 1 <= intervals.length <= 10^4
 * - intervals[i].length == 2
 * - 0 <= start_i <= end_i <= 10^4
 *
 * YOUR TASK:
 * 1. Implement mergeIntervals() below
 * 2. Write English comments explaining your approach
 * 3. Analyze time/space complexity
 */

vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
    // TODO: Implement
    // Your approach (explain in English):
    return {};
}


//////////////////////////////////////////////////////////////////////
// PROBLEM 2: Package Dependency Validator
// (Similar to: Course Schedule / Topological Sort / Cycle Detection)
// Difficulty: Medium-Hard
// Estimated time: 55 min
//////////////////////////////////////////////////////////////////////
/*
 * Amazon's embedded system has N packages that must be installed in order.
 * Some packages depend on others. Given numPackages and a list of
 * dependency pairs where dependencies[i] = [a, b] means "package a
 * depends on package b" (b must be installed before a).
 *
 * Determine if it's possible to install all packages (i.e., no circular
 * dependencies).
 *
 * Example 1:
 * Input: numPackages = 4, dependencies = [[1,0],[2,1],[3,2]]
 * Output: true
 * Explanation: Valid order: 0 -> 1 -> 2 -> 3
 *
 * Example 2:
 * Input: numPackages = 2, dependencies = [[0,1],[1,0]]
 * Output: false
 * Explanation: Circular dependency between 0 and 1
 *
 * Example 3:
 * Input: numPackages = 5, dependencies = [[0,1],[0,2],[1,3],[3,4],[4,1]]
 * Output: false
 * Explanation: Cycle: 1 -> 3 -> 4 -> 1
 *
 * Constraints:
 * - 1 <= numPackages <= 2000
 * - 0 <= dependencies.length <= 5000
 * - dependencies[i].length == 2
 * - 0 <= a, b < numPackages
 *
 * YOUR TASK:
 * 1. Implement canInstallAll() below
 * 2. Write English comments explaining your approach
 * 3. Analyze time/space complexity
 * 4. Bonus: also return a valid installation order if possible
 */

bool canInstallAll(int numPackages, vector<vector<int>>& dependencies) {
    // TODO: Implement
    // Your approach (explain in English):
    return false;
}


//////////////////////////////////////////////////////////////////////
// Test Harness
//////////////////////////////////////////////////////////////////////
int main() {
    cout << "=== Day 7: Mock OA ===" << endl;
    cout << "Timer: 135 minutes for 2 problems" << endl << endl;

    // Test Problem 1: Merge Intervals
    {
        cout << "--- Problem 1: Product Inventory Merge ---" << endl;
        vector<vector<int>> intervals = {{1,3},{2,6},{8,10},{15,18}};
        auto result = mergeIntervals(intervals);
        vector<vector<int>> expected = {{1,6},{8,10},{15,18}};
        cout << "  Test 1: " << (result == expected ? "PASS ✓" : "FAIL ✗") << endl;

        vector<vector<int>> intervals2 = {{1,4},{4,5}};
        auto result2 = mergeIntervals(intervals2);
        cout << "  Test 2: " << (result2 == vector<vector<int>>({{1,5}}) ? "PASS ✓" : "FAIL ✗") << endl;

        vector<vector<int>> intervals3 = {{1,4},{0,4}};
        auto result3 = mergeIntervals(intervals3);
        cout << "  Test 3: " << (result3 == vector<vector<int>>({{0,4}}) ? "PASS ✓" : "FAIL ✗") << endl;

        vector<vector<int>> intervals4 = {{1,4},{2,3}};
        auto result4 = mergeIntervals(intervals4);
        cout << "  Test 4: " << (result4 == vector<vector<int>>({{1,4}}) ? "PASS ✓" : "FAIL ✗") << endl;
    }

    cout << endl;

    // Test Problem 2: Package Dependency Validator
    {
        cout << "--- Problem 2: Package Dependency Validator ---" << endl;

        vector<vector<int>> deps1 = {{1,0},{2,1},{3,2}};
        cout << "  Test 1 (no cycle): "
             << (canInstallAll(4, deps1) ? "PASS ✓" : "FAIL ✗") << endl;

        vector<vector<int>> deps2 = {{0,1},{1,0}};
        cout << "  Test 2 (simple cycle): "
             << (!canInstallAll(2, deps2) ? "PASS ✓" : "FAIL ✗") << endl;

        vector<vector<int>> deps3 = {{0,1},{0,2},{1,3},{3,4},{4,1}};
        cout << "  Test 3 (complex cycle): "
             << (!canInstallAll(5, deps3) ? "PASS ✓" : "FAIL ✗") << endl;

        // Edge: no dependencies
        vector<vector<int>> noDeps;
        cout << "  Test 4 (no deps): "
             << (canInstallAll(3, noDeps) ? "PASS ✓" : "FAIL ✗") << endl;

        // Edge: single chain
        vector<vector<int>> deps5 = {{0,1},{1,2},{2,3},{3,4}};
        cout << "  Test 5 (long chain): "
             << (canInstallAll(5, deps5) ? "PASS ✓" : "FAIL ✗") << endl;
    }

    cout << "\n=== Mock OA Complete ===" << endl;
    cout << "Check solutions below to compare your approach!" << endl;
    return 0;
}

//////////////////////////////////////////////////////////////////////
// SOLUTIONS — Review AFTER the 135-minute timer expires!
//////////////////////////////////////////////////////////////////////

/*
========================================
PROBLEM 1 SOLUTION: Merge Intervals
========================================
Approach:
1. Sort intervals by start time
2. Initialize result with first interval
3. For each subsequent interval:
   - If it overlaps with the last interval in result (start <= last's end),
     merge by updating last's end to max(last's end, current's end)
   - Otherwise, add it as a new interval

Time Complexity: O(n log n) — dominated by sorting
Space Complexity: O(n) — for result array (or O(1) if in-place)

vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
    // Step 1: Sort by start time
    sort(intervals.begin(), intervals.end());

    // Step 2: Merge overlapping intervals
    vector<vector<int>> merged;
    for (auto& interval : intervals) {
        // If merged is empty or no overlap, add new interval
        if (merged.empty() || merged.back()[1] < interval[0]) {
            merged.push_back(interval);
        } else {
            // Overlap: extend the end of last interval
            merged.back()[1] = max(merged.back()[1], interval[1]);
        }
    }
    return merged;
}

========================================
PROBLEM 2 SOLUTION: Package Dependency Validator
========================================
Approach:
1. Build adjacency list and in-degree array from dependencies
   - dependency [a, b] means a depends on b → edge b -> a
2. Use Kahn's algorithm (BFS topological sort):
   - Start with all nodes having in-degree 0
   - Process nodes, decrement neighbors' in-degrees
   - If we can process all numPackages nodes, no cycle exists
3. If processed count < numPackages, there's a cycle

Time Complexity: O(V + E) where V = numPackages, E = dependencies.size()
Space Complexity: O(V + E) for adjacency list and queue

bool canInstallAll(int numPackages, vector<vector<int>>& dependencies) {
    // Step 1: Build graph
    vector<vector<int>> adj(numPackages);
    vector<int> indegree(numPackages, 0);

    for (auto& dep : dependencies) {
        int a = dep[0], b = dep[1];  // a depends on b
        adj[b].push_back(a);         // b -> a
        indegree[a]++;
    }

    // Step 2: BFS topological sort (Kahn's algorithm)
    queue<int> q;
    for (int i = 0; i < numPackages; i++) {
        if (indegree[i] == 0) q.push(i);
    }

    int processed = 0;
    while (!q.empty()) {
        int node = q.front(); q.pop();
        processed++;

        for (int neighbor : adj[node]) {
            indegree[neighbor]--;
            if (indegree[neighbor] == 0) {
                q.push(neighbor);
            }
        }
    }

    // Step 3: If all packages processed, no cycle
    return processed == numPackages;
}

Alternative solution using DFS cycle detection (3-color):
- 0 = unvisited, 1 = visiting (in current path), 2 = visited
- If we encounter a node with state 1 during DFS, cycle detected
*/
