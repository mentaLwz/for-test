/**
 * Day 3: Linked Lists
 * Amazon eSDE OA Preparation — C++14
 *
 * CRITICAL for embedded: manual memory management, pointer manipulation.
 * Key techniques: dummy node, fast/slow pointers, in-place reversal.
 *
 * Compile: g++ -std=c++14 -o test day3_linked_list.cpp && ./test
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// ListNode definition
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

// Helper: create list from vector
ListNode* makeList(const vector<int>& vals) {
    ListNode dummy;
    ListNode* cur = &dummy;
    for (int v : vals) {
        cur->next = new ListNode(v);
        cur = cur->next;
    }
    return dummy.next;
}

// Helper: convert list to vector (for testing)
vector<int> listToVec(ListNode* head) {
    vector<int> v;
    while (head) { v.push_back(head->val); head = head->next; }
    return v;
}

// Helper: delete list to prevent memory leak
void deleteList(ListNode* head) {
    while (head) {
        ListNode* tmp = head;
        head = head->next;
        delete tmp;
    }
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 1: Reverse Linked List
// Pattern: Three-pointer iteration
// Difficulty: Easy
// Reverse a singly linked list. Do it iteratively.
//////////////////////////////////////////////////////////////////////
ListNode* reverseList(ListNode* head) {
    // TODO: prev, cur, next — standard 3-pointer reversal
    // Your approach (explain in English):
    return nullptr;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 2: Merge Two Sorted Lists
// Pattern: Dummy node + comparison
// Difficulty: Easy
// Merge two sorted linked lists into one sorted list.
// Return the head of the merged list.
//////////////////////////////////////////////////////////////////////
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    // TODO: Use a dummy node, compare values, build merged list
    // Your approach (explain in English):
    return nullptr;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 3: Linked List Cycle
// Pattern: Fast & Slow Pointers (Floyd's Algorithm)
// Difficulty: Easy
// Return true if the linked list has a cycle.
//////////////////////////////////////////////////////////////////////
bool hasCycle(ListNode* head) {
    // TODO: slow moves 1 step, fast moves 2 steps; if they meet => cycle
    // Your approach (explain in English):
    return false;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 4: Remove Nth Node From End of List
// Pattern: Two Pointers with gap
// Difficulty: Medium
// Remove the n-th node from the end. Return head.
// Input: [1,2,3,4,5], n=2 -> [1,2,3,5]
//////////////////////////////////////////////////////////////////////
ListNode* removeNthFromEnd(ListNode* head, int n) {
    // TODO: Use dummy node, fast walks n steps ahead, then move both
    // Your approach (explain in English):
    return nullptr;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 5: Intersection of Two Linked Lists
// Pattern: Two Pointers with path length equalization
// Difficulty: Easy
// Find the node where two lists intersect (by reference, not value).
// Return the intersection node, or nullptr.
//////////////////////////////////////////////////////////////////////
ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
    // TODO: Two pointers, when one reaches end, redirect to the other head
    // Your approach (explain in English):
    return nullptr;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 6: Palindrome Linked List
// Pattern: Find middle + Reverse half + Compare
// Difficulty: Easy
// Return true if the linked list is a palindrome.
// Challenge: O(n) time, O(1) space.
//////////////////////////////////////////////////////////////////////
bool isPalindrome(ListNode* head) {
    // TODO: Find middle (fast/slow), reverse second half, compare
    // Your approach (explain in English):
    return false;
}

//////////////////////////////////////////////////////////////////////
// Test Harness
//////////////////////////////////////////////////////////////////////
int main() {
    cout << "=== Day 3: Linked Lists ===" << endl << endl;

    // Test 1: Reverse Linked List
    {
        ListNode* head = makeList({1, 2, 3, 4, 5});
        ListNode* reversed = reverseList(head);
        vector<int> result = listToVec(reversed);
        cout << "[Test 1] Reverse: ";
        cout << (result == vector<int>({5,4,3,2,1}) ? "PASS ✓" : "FAIL ✗") << endl;
        deleteList(reversed);
    }

    // Test 2: Merge Two Sorted Lists
    {
        ListNode* l1 = makeList({1, 2, 4});
        ListNode* l2 = makeList({1, 3, 4});
        ListNode* merged = mergeTwoLists(l1, l2);
        vector<int> result = listToVec(merged);
        cout << "[Test 2] Merge: ";
        cout << (result == vector<int>({1,1,2,3,4,4}) ? "PASS ✓" : "FAIL ✗") << endl;
        deleteList(merged);
    }

    // Test 3: Linked List Cycle
    {
        ListNode* head = makeList({3, 2, 0, -4});
        bool noCycle = hasCycle(head);
        // Create a cycle for testing
        ListNode* cur = head;
        while (cur->next) cur = cur->next;
        cur->next = head->next;  // tail -> node 2
        bool hasCycleResult = hasCycle(head);
        cur->next = nullptr;  // break cycle before delete
        cout << "[Test 3] Has Cycle: ";
        cout << (!noCycle && hasCycleResult ? "PASS ✓" : "FAIL ✗") << endl;
        deleteList(head);
    }

    // Test 4: Remove Nth From End
    {
        ListNode* head = makeList({1, 2, 3, 4, 5});
        head = removeNthFromEnd(head, 2);
        vector<int> result = listToVec(head);
        cout << "[Test 4] Remove Nth: ";
        cout << (result == vector<int>({1,2,3,5}) ? "PASS ✓" : "FAIL ✗") << endl;
        deleteList(head);
    }

    // Test 5: Intersection
    {
        ListNode* common = makeList({8, 4, 5});
        ListNode* headA = new ListNode(4, new ListNode(1, common));
        ListNode* headB = new ListNode(5, new ListNode(6, new ListNode(1, common)));
        ListNode* inter = getIntersectionNode(headA, headB);
        cout << "[Test 5] Intersection: ";
        cout << (inter == common ? "PASS ✓" : "FAIL ✗") << endl;
        // Clean up carefully (common is shared)
        headA->next->next = nullptr;  // detach common
        headB->next->next->next = nullptr;
        deleteList(headA);
        deleteList(headB);
        deleteList(common);
    }

    // Test 6: Palindrome
    {
        ListNode* head1 = makeList({1, 2, 2, 1});
        ListNode* head2 = makeList({1, 2});
        bool r1 = isPalindrome(head1);
        bool r2 = isPalindrome(head2);
        cout << "[Test 6] Palindrome: ";
        cout << (r1 && !r2 ? "PASS ✓" : "FAIL ✗") << endl;
        deleteList(head1);
        deleteList(head2);
    }

    cout << "\n=== Done ===" << endl;
    return 0;
}

//////////////////////////////////////////////////////////////////////
// SOLUTIONS (uncomment after attempting)
//////////////////////////////////////////////////////////////////////

/*
// 1. Reverse — iterative, O(n) time, O(1) space
ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* cur = head;
    while (cur) {
        ListNode* next = cur->next;  // save next
        cur->next = prev;            // reverse link
        prev = cur;                  // move prev forward
        cur = next;                  // move cur forward
    }
    return prev;
}

// 2. Merge — O(n+m), dummy node
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    ListNode dummy;
    ListNode* tail = &dummy;
    while (list1 && list2) {
        if (list1->val < list2->val) {
            tail->next = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            list2 = list2->next;
        }
        tail = tail->next;
    }
    tail->next = list1 ? list1 : list2;
    return dummy.next;
}

// 3. Cycle detection — Floyd's algorithm, O(n), O(1)
bool hasCycle(ListNode* head) {
    ListNode *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return true;
    }
    return false;
}

// 4. Remove Nth From End — O(n), single pass
ListNode* removeNthFromEnd(ListNode* head, int n) {
    ListNode dummy(0, head);
    ListNode *fast = &dummy, *slow = &dummy;
    for (int i = 0; i <= n; i++) fast = fast->next;  // n+1 steps ahead
    while (fast) { slow = slow->next; fast = fast->next; }
    ListNode* toDelete = slow->next;
    slow->next = slow->next->next;
    delete toDelete;
    return dummy.next;
}

// 5. Intersection — O(n+m), path equalization
ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
    ListNode *a = headA, *b = headB;
    while (a != b) {
        a = a ? a->next : headB;
        b = b ? b->next : headA;
    }
    return a;  // either intersection or nullptr
}

// 6. Palindrome — O(n) time, O(1) space
bool isPalindrome(ListNode* head) {
    if (!head || !head->next) return true;
    // Find middle
    ListNode *slow = head, *fast = head;
    while (fast && fast->next) { slow = slow->next; fast = fast->next->next; }
    // Reverse second half
    ListNode *prev = nullptr, *cur = slow;
    while (cur) {
        ListNode* next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    // Compare
    ListNode *left = head, *right = prev;
    while (right) {
        if (left->val != right->val) return false;
        left = left->next; right = right->next;
    }
    return true;
}
*/
