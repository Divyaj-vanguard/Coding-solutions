# Valid Anagram

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`, and `false` otherwise.

 

 **Example 1:** 

 **Input:**  s = "anagram", t = "nagaram"

 **Output:**  true

 **Example 2:** 

 **Input:**  s = "rat", t = "car"

 **Output:**  false

 

 **Constraints:** 

- 1 <= s.length, t.length <= 5 * 104
- s and t consist of lowercase English letters.

 

 **Follow up:**  What if the inputs contain Unicode characters? How would you adapt your solution to such a case?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.8 MB (beats 38.96%)  
**Submitted:** 2026-11-30T15:56:17.049Z  

```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        int count[26]={0};  
        if(s.size()!=t.size())
        return false;

        
        for(int i=0;i<s.length();i++){
            count[s[i]-'a']++;
        }
        for(int j=0;j<t.length();j++){
            count[t[j]-'a']--;
        }

        for(int i=0;i<26;i++){
            if(count[i]!=0){
            return false;
        }
        }

return true;

    }   
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-anagram/)