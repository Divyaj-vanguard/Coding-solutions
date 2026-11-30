### Decimal Representation: 

- Here, to check whether to perform n+1 or n-1, we check whether (n-1)/2 is divisible by 2 or not. 

*Example:


 66535 (since (n-1)/2 not divisible by 2)
  ↓ +1
66536
  ↓ /2
33268
  ↓ /2
16634
  ↓ /2
8317 (since (n-1)/2 divisible by 2)
  ↓ -1
8316
  ↓ /2
4158
  ↓ /2
2079 (since (n-1)/2 not divisible by 2)
  ↓ +1
2080
  ↓ /2
1040
  ↓ /2
520
  ↓ /2
260
  ↓ /2
130
  ↓ /2
65
  ↓ -1 (since (n-1)/2  divisible by 2)
64
  ↓ /2
32
  ↓ /2
16
  ↓ /2
8
  ↓ /2
4
  ↓ /2
2
  ↓ /2
1

Total operations = 20


**Exception: 

- The only exception here was 3 since (3-1)/2 =1, which is not divisible by 2, so it increments it by one to 4. 

We get: 
3
  ↓ +1
4
  ↓ /2
2
  ↓ /2
1

Total ops = 3

Instead of 
3
  ↓ -1
2
  ↓ /2
1

Total ops =2

- So, to solve this we check whether n is 3 or not then return 2 alongside count.


### Binary Representation: 


- In binary, every odd number ends with `1`.

- If the second-last bit is `0`, subtracting 1 creates at least one trailing zero.
    
- If the second-last bit is `1`, adding 1 generally creates more trailing zeros through binary carry propagation.
    

Trailing zeros are useful because each one allows another division by 2.(Dividing is just removing the trailing zero)



*Example:

1011011 (91)
  ↓ +1 (since second-last bit is 1)
1011100 (92)
  ↓ /2
101110 (46)
  ↓ /2
10111 (23)
  ↓ +1 (since second-last bit is 1)
11000 (24)
  ↓ /2
1100 (12)
  ↓ /2
110 (6)
  ↓ /2
11 (3)
  ↓ -1 (special case)
10 (2)
  ↓ /2
1 (1)

Total operations = 9




## Complexity

- Time: O(log n)
    
- Auxiliary space: O(1)


- **Greedy:** The algorithmic strategy used to choose between incrementing and decrementing.
    
- **Bit manipulation:** The binary properties used to make that decision.


> [!IMPORTANT] **Key takeaway:**
>  Binary representation can reveal mathematical patterns that aren't immediately obvious in decimal representation.
