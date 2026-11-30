# Integer Replacement

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a positive integer `n`, you can apply one of the following operations:

- If n is even, replace n with n / 2.
- If n is odd, replace n with either n + 1 or n - 1.

Return  *the minimum number of operations needed for*  `n`  *to become*  `1`.

 

 **Example 1:** 

```
Input: n = 8
Output: 3
Explanation: 8 -> 4 -> 2 -> 1

```

 **Example 2:** 

```
Input: n = 7
Output: 4
Explanation: 7 -> 8 -> 4 -> 2 -> 1
or 7 -> 6 -> 3 -> 2 -> 1

```

 **Example 3:** 

```
Input: n = 4
Output: 2

```

 

 **Constraints:** 

- 1 <= n <= 231 - 1

## Solution

**Language:** C  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.2 MB (beats 90.43%)  
**Submitted:** 2026-11-06T17:06:18.836Z  

```c
int integerReplacement(long long n) {
    int count=0, f=0;
    while(n>1){
        if(n%2==0){
            n/=2;
            count++;
        
        }
        else if(n==3){
            return count+2;
        }

        else if(((n-1)/2)%2==0){
            n-=1;
            count++;

        }
        else{
            n+=1;
            count++;
        }
           
            }
    return count;

    
}
```

---

[View on LeetCode](https://leetcode.com/problems/integer-replacement/)


[[Greedy Algorithm]]
[[Bit Manipulation]]