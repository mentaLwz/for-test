/**
 * Day 2: Strings & Hash Maps
 * Amazon eSDE OA Preparation — C++14
 *
 * Focus: std::string operations, unordered_map/unordered_set patterns,
 * sliding window with strings, palindrome problems.
 *
 * Compile: g++ -std=c++14 -o test day2_strings_hashmap.cpp && ./test
 */

#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
#include <cassert>
using namespace std;

//////////////////////////////////////////////////////////////////////
// PROBLEM 1: Valid Anagram
// Pattern: Hash Map / Character Counting
// Difficulty: Easy
// Return true if t is an anagram of s.
// Anagram: same characters, same frequency, different arrangement.
//////////////////////////////////////////////////////////////////////
bool isAnagram(string s, string t) {
    // TODO: Count character frequencies, compare
    // Your approach (explain in English):
    return false;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 2: Group Anagrams
// Pattern: Hash Map with encoding key
// Difficulty: Medium
// Group strings that are anagrams of each other.
// Return vector of groups.
// Input: ["eat","tea","tan","ate","nat","bat"]
// Output: [["bat"],["nat","tan"],["ate","eat","tea"]]
//////////////////////////////////////////////////////////////////////
vector<vector<string>> groupAnagrams(vector<string>& strs) {
    // TODO: Create a key for each string (sorted chars or count array)
    // Use unordered_map<string, vector<string>> to group
    // Your approach (explain in English):
    return {};
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 3: Longest Substring Without Repeating Characters
// Pattern: Sliding Window + HashSet
// Difficulty: Medium
// Return length of longest substring with all unique characters.
// Input: "abcabcbb" -> Output: 3 ("abc")
//////////////////////////////////////////////////////////////////////
int lengthOfLongestSubstring(string s) {
    // TODO: Sliding window with unordered_set or last-seen index array
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 4: Longest Palindromic Substring
// Pattern: Expand Around Center
// Difficulty: Medium
// Return the longest palindromic substring in s.
// Input: "babad" -> "bab" or "aba"
//////////////////////////////////////////////////////////////////////
string longestPalindrome(string s) {
    // TODO: Expand from each center (odd and even length)
    // Your approach (explain in English):
    return "";
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 5: String to Integer (atoi)
// Pattern: String Parsing / Simulation
// Difficulty: Medium
// Implement atoi: convert string to 32-bit signed integer.
// Rules: skip leading whitespace, optional +/- sign, read digits until non-digit,
// clamp to INT_MIN / INT_MAX.
//////////////////////////////////////////////////////////////////////
int myAtoi(string s) {
    // TODO: Handle whitespace, sign, digits, and overflow
    // Your approach (explain in English):
    return 0;
}

//////////////////////////////////////////////////////////////////////
// PROBLEM 6: Implement strStr()
// Pattern: String Matching
// Difficulty: Easy
// Return index of first occurrence of needle in haystack, or -1 if not found.
// Bonus: implement without using built-in find().
//////////////////////////////////////////////////////////////////////
int strStr(string haystack, string needle) {
    // TODO: Brute force sliding match, or KMP for advanced
    // Your approach (explain in English):
    return -1;
}

//////////////////////////////////////////////////////////////////////
// Test Harness
//////////////////////////////////////////////////////////////////////
int main() {
    cout << "=== Day 2: Strings & Hash Maps ===" << endl << endl;

    // Test 1: Valid Anagram
    {
        cout << "[Test 1] Valid Anagram: ";
        bool t1 = isAnagram("anagram", "nagaram") == true;
        bool t2 = isAnagram("rat", "car") == false;
        cout << (t1 && t2 ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 2: Group Anagrams
    {
        vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
        auto groups = groupAnagrams(strs);
        cout << "[Test 2] Group Anagrams: " << groups.size() << " groups";
        bool valid = (groups.size() == 3);
        cout << (valid ? " — PASS ✓" : " — FAIL ✗") << endl;
    }

    // Test 3: Longest Substring Without Repeating Characters
    {
        int r1 = lengthOfLongestSubstring("abcabcbb");
        int r2 = lengthOfLongestSubstring("bbbbb");
        int r3 = lengthOfLongestSubstring("pwwkew");
        cout << "[Test 3] Longest Substring No Repeat: ";
        cout << ((r1 == 3 && r2 == 1 && r3 == 3) ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 4: Longest Palindromic Substring
    {
        string r1 = longestPalindrome("babad");
        string r2 = longestPalindrome("cbbd");
        bool ok = (r1 == "bab" || r1 == "aba") && (r2 == "bb");
        cout << "[Test 4] Longest Palindrome: ";
        cout << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 5: myAtoi
    {
        cout << "[Test 5] myAtoi: ";
        bool ok = (myAtoi("42") == 42)
               && (myAtoi("   -42") == -42)
               && (myAtoi("4193 with words") == 4193)
               && (myAtoi("words and 987") == 0)
               && (myAtoi("-91283472332") == INT_MIN);
        cout << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    // Test 6: strStr
    {
        cout << "[Test 6] strStr: ";
        bool ok = (strStr("hello", "ll") == 2)
               && (strStr("aaaaa", "bba") == -1)
               && (strStr("", "") == 0);
        cout << (ok ? "PASS ✓" : "FAIL ✗") << endl;
    }

    cout << "\n=== Done ===" << endl;
    return 0;
}

//////////////////////////////////////////////////////////////////////
// SOLUTIONS (uncomment after attempting)
//////////////////////////////////////////////////////////////////////

/*
// 1. Valid Anagram — O(n), array[26]
bool isAnagram(string s, string t) {
    if (s.size() != t.size()) return false;
    int count[26] = {0};
    for (char c : s) count[c - 'a']++;
    for (char c : t) {
        count[c - 'a']--;
        if (count[c - 'a'] < 0) return false;
    }
    return true;
}

// 2. Group Anagrams — O(n * k log k) or O(n * k) with count key
vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> groups;
    for (string& s : strs) {
        string key = s;
        sort(key.begin(), key.end());  // sorted chars as key
        groups[key].push_back(s);
    }
    vector<vector<string>> result;
    for (auto& [k, v] : groups) result.push_back(v);
    return result;
}

// 3. Longest Substring Without Repeating Characters — Sliding Window O(n)
int lengthOfLongestSubstring(string s) {
    vector<int> lastSeen(256, -1);  // ASCII charset
    int maxLen = 0, left = 0;
    for (int right = 0; right < (int)s.size(); right++) {
        if (lastSeen[s[right]] >= left)
            left = lastSeen[s[right]] + 1;
        lastSeen[s[right]] = right;
        maxLen = max(maxLen, right - left + 1);
    }
    return maxLen;
}

// 4. Longest Palindromic Substring — Expand Around Center O(n^2)
string longestPalindrome(string s) {
    if (s.empty()) return "";
    int start = 0, maxLen = 1;
    auto expand = [&](int l, int r) {
        while (l >= 0 && r < (int)s.size() && s[l] == s[r]) { l--; r++; }
        return r - l - 1;  // length of palindrome
    };
    for (int i = 0; i < (int)s.size(); i++) {
        int len1 = expand(i, i);    // odd
        int len2 = expand(i, i+1);  // even
        int len = max(len1, len2);
        if (len > maxLen) {
            maxLen = len;
            start = i - (len - 1) / 2;
        }
    }
    return s.substr(start, maxLen);
}

// 5. myAtoi — O(n) parsing
int myAtoi(string s) {
    int i = 0, n = s.size();
    // Skip whitespace
    while (i < n && s[i] == ' ') i++;
    // Sign
    int sign = 1;
    if (i < n && (s[i] == '-' || s[i] == '+')) {
        sign = (s[i] == '-') ? -1 : 1;
        i++;
    }
    // Parse digits
    long result = 0;
    while (i < n && isdigit(s[i])) {
        result = result * 10 + (s[i] - '0');
        if (result * sign >= INT_MAX) return INT_MAX;
        if (result * sign <= INT_MIN) return INT_MIN;
        i++;
    }
    return (int)(result * sign);
}

// 6. strStr — Brute force O(n*m)
int strStr(string haystack, string needle) {
    if (needle.empty()) return 0;
    int n = haystack.size(), m = needle.size();
    for (int i = 0; i <= n - m; i++) {
        int j = 0;
        while (j < m && haystack[i+j] == needle[j]) j++;
        if (j == m) return i;
    }
    return -1;
}
*/
