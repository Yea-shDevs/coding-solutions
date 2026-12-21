# Sort Characters By Frequency

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, sort it in **decreasing order** based on the **frequency** of the characters. The **frequency** of a character is the number of times it appears in the string.

Return *the sorted string*. If there are multiple answers, return *any of them*.

 

Original
C++
 **Example 1:** 

```
Input: s = "tree"
Output: "eert"
Explanation: 'e' appears twice while 'r' and 't' both appear once.
So 'e' must appear before both 'r' and 't'. Therefore "eetr" is also a valid answer.

```

 **Example 2:** 

```
Input: s = "cccaaa"
Output: "aaaccc"
Explanation: Both 'c' and 'a' appear three times, so both "cccaaa" and "aaaccc" are valid answers.
Note that "cacaca" is incorrect, as the same characters must be together.

```

 **Example 3:** 

```
Input: s = "Aabb"
Output: "bbAa"
Explanation: "bbaA" is also a valid answer, but "Aabb" is incorrect.
Note that 'A' and 'a' are treated as two different characters.

```

 

 **Constraints:** 

- `1 <= s.length <= 5 * 105`
- `s` consists of uppercase and lowercase English letters and digits.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 69.91%)  
**Memory:** 10.8 MB (beats 67.15%)  
**Submitted:** 2026-12-21T08:04:52.720Z  

```cpp
class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> freq;
        for(int i = 0; i < s.size(); i++)
            freq[s[i]]++;
        priority_queue<pair<int, char>> pq;
        for(auto it : freq)
            pq.push({it.second, it.first});
        string a = "";
        while(!pq.empty()) {
            auto i = pq.top();
            pq.pop();
            for(int j=0;j<i.first;j++)
                a+=i.second;
        }
        return a;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sort-characters-by-frequency/)