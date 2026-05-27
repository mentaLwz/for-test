/**
 * Day 4: Trees (Binary Tree & BST)
 * Amazon eSDE OA Preparation — C++14
 *
 * Focus: Recursive DFS, BFS with queue, BST properties.
 * C++ key: struct + new/delete, recursion depth awareness.
 *
 * Compile: g++ -std=c++14 -o test day4_trees.cpp && ./test
 */

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;

// TreeNode definition
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* l, TreeNode* r) : val(x), left(l), right(r) {}
};

// Helper: delete tree
void deleteTree(TreeNode* root) {
    if (!root) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 1: Maximum Depth of Binary Tree
// Pattern: DFS / BFS
// Difficulty: Easy
// Return the maximum depth (height) of the binary tree.
//////////////////////////////////////////////////////////////////////
int maxDepth(TreeNode* root) {
    // TODO: Recursive DFS: 1 + max(leftDepth, rightDepth)
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 2: Same Tree
// Pattern: Simultaneous DFS
// Difficulty: Easy
// Return true if two binary trees are structurally identical
// and have the same node values.
//////////////////////////////////////////////////////////////////////
bool isSameTree(TreeNode* p, TreeNode* q) {
    // TODO: Both null => true; one null => false; vals differ => false; recurse
    // Your approach (explain in English):
    return false;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 3: Invert Binary Tree
// Pattern: DFS (swap left/right)
// Difficulty: Easy
// Invert a binary tree (mirror it). Return root.
//////////////////////////////////////////////////////////////////////
TreeNode* invertTree(TreeNode* root) {
    // TODO: Swap left and right, recursively invert subtrees
    // Your approach (explain in English):
    return nullptr;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 4: Symmetric Tree
// Pattern: Recursive mirror comparison / BFS
// Difficulty: Easy
// Return true if tree is symmetric around its center.
//////////////////////////////////////////////////////////////////////
bool isSymmetric(TreeNode* root) {
    // TODO: Compare root->left and root->right as mirror images
    // Your approach (explain in English):
    return false;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 5: Lowest Common Ancestor of BST
// Pattern: BST property traversal
// Difficulty: Medium
// Given a BST and two node values p and q, find their LCA.
// BST property: left < root < right (no duplicates).
//////////////////////////////////////////////////////////////////////
TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    // TODO: Use BST property: if both smaller => go left, both larger => go right, else root is LCA
    // Your approach (explain in English):
    return nullptr;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 6: Binary Tree Level Order Traversal
// Pattern: BFS with queue
// Difficulty: Medium
// Return level-by-level traversal as vector of vectors.
// Input: [3,9,20,null,null,15,7]
// Output: [[3],[9,20],[15,7]]
//////////////////////////////////////////////////////////////////////
vector<vector<int>> levelOrder(TreeNode* root) {
    // TODO: BFS with queue, count nodes per level
    // Your approach (explain in English):
    return {};
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 7: Validate Binary Search Tree
// Pattern: Inorder traversal / Range check
// Difficulty: Medium
// Return true if the tree is a valid BST.
// BST: left subtree all < root, right subtree all > root.
//////////////////////////////////////////////////////////////////////
bool isValidBST(TreeNode* root) {
    // TODO: Recursive with min/max range, or inorder traversal checking monotonic
    // Your approach (explain in English):
    return false;
}

//////////////////////////////////////////////////////////////////////
// Test Harness
//////////////////////////////////////////////////////////////////////
int main() {
    cout << "=== Day 4: Trees ===" << endl << endl;

    // Build sample trees
    // Tree A: [3,9,20,null,null,15,7]
    TreeNode* treeA = new TreeNode(3,
        new TreeNode(9),
        new TreeNode(20, new TreeNode(15), new TreeNode(7)));
    // Tree B: [1,2,2,3,4,4,3]
    TreeNode* symTree = new TreeNode(1,
        new TreeNode(2, new TreeNode(3), new TreeNode(4)),
        new TreeNode(2, new TreeNode(4), new TreeNode(3)));
    // BST: [6,2,8,0,4,7,9,null,null,3,5]
    TreeNode* bst = new TreeNode(6,
        new TreeNode(2, new TreeNode(0),
            new TreeNode(4, new TreeNode(3), new TreeNode(5))),
        new TreeNode(8, new TreeNode(7), new TreeNode(9)));

    // Test 1: Max Depth
    cout << "[Test 1] Max Depth: "
         << (maxDepth(treeA) == 3 ? "PASS ✓" : "FAIL ✗") << endl;

    // Test 2: Same Tree
    {
        TreeNode* copy = new TreeNode(3,
            new TreeNode(9),
            new TreeNode(20, new TreeNode(15), new TreeNode(7)));
        bool same = isSameTree(treeA, copy);
        bool diff = isSameTree(treeA, symTree);
        cout << "[Test 2] Same Tree: "
             << (same && !diff ? "PASS ✓" : "FAIL ✗") << endl;
        deleteTree(copy);
    }

    // Test 3: Invert Tree
    {
        TreeNode* inv = new TreeNode(1, new TreeNode(2), new TreeNode(3));
        inv = invertTree(inv);
        bool ok = (inv->val == 1 && inv->left->val == 3 && inv->right->val == 2);
        cout << "[Test 3] Invert Tree: " << (ok ? "PASS ✓" : "FAIL ✗") << endl;
        deleteTree(inv);
    }

    // Test 4: Symmetric
    cout << "[Test 4] Symmetric: "
         << (isSymmetric(symTree) ? "PASS ✓" : "FAIL ✗") << endl;

    // Test 5: LCA of BST
    {
        TreeNode* p = bst->left;        // 2
        TreeNode* q = bst->right;       // 8
        auto* lca = lowestCommonAncestor(bst, p, q);
        cout << "[Test 5] LCA of BST: "
             << (lca == bst ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 6: Level Order
    {
        auto levels = levelOrder(treeA);
        bool ok = (levels.size() == 3)
               && (levels[0] == vector<int>({3}))
               && (levels[1] == vector<int>({9, 20}))
               && (levels[2] == vector<int>({15, 7}));
        cout << "[Test 6] Level Order: " << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 7: Validate BST
    cout << "[Test 7] Validate BST: "
         << (isValidBST(bst) ? "PASS ✓" : "FAIL ✗") << endl;

    // Cleanup
    deleteTree(treeA);
    deleteTree(symTree);
    deleteTree(bst);

    cout << "\n=== Done ===" << endl;
    return 0;
}

//////////////////////////////////////////////////////////////////////
// SOLUTIONS (uncomment after attempting)
//////////////////////////////////////////////////////////////////////

/*
// 1. Max Depth — O(n)
int maxDepth(TreeNode* root) {
    if (!root) return 0;
    return 1 + max(maxDepth(root->left), maxDepth(root->right));
}

// 2. Same Tree — O(n)
bool isSameTree(TreeNode* p, TreeNode* q) {
    if (!p && !q) return true;
    if (!p || !q) return false;
    if (p->val != q->val) return false;
    return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}

// 3. Invert Tree — O(n)
TreeNode* invertTree(TreeNode* root) {
    if (!root) return nullptr;
    swap(root->left, root->right);
    invertTree(root->left);
    invertTree(root->right);
    return root;
}

// 4. Symmetric Tree — O(n)
bool isMirror(TreeNode* left, TreeNode* right) {
    if (!left && !right) return true;
    if (!left || !right) return false;
    return (left->val == right->val)
        && isMirror(left->left, right->right)
        && isMirror(left->right, right->left);
}
bool isSymmetric(TreeNode* root) {
    if (!root) return true;
    return isMirror(root->left, root->right);
}

// 5. LCA of BST — O(h)
TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    if (p->val < root->val && q->val < root->val)
        return lowestCommonAncestor(root->left, p, q);
    if (p->val > root->val && q->val > root->val)
        return lowestCommonAncestor(root->right, p, q);
    return root;  // split point = LCA
}

// 6. Level Order — O(n) BFS
vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>> result;
    if (!root) return result;
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        int size = q.size();
        vector<int> level;
        for (int i = 0; i < size; i++) {
            TreeNode* node = q.front(); q.pop();
            level.push_back(node->val);
            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }
        result.push_back(level);
    }
    return result;
}

// 7. Validate BST — O(n) with range check
bool validate(TreeNode* node, long long minVal, long long maxVal) {
    if (!node) return true;
    if (node->val <= minVal || node->val >= maxVal) return false;
    return validate(node->left, minVal, node->val)
        && validate(node->right, node->val, maxVal);
}
bool isValidBST(TreeNode* root) {
    return validate(root, LLONG_MIN, LLONG_MAX);
}
*/
