### Approach

- We first initialized an array of size 26 to store the count of all the occurrences of alphabets in the string.
- Then we store the count of each alphabet of first string using count[s[i]-'a'], so that every alphabet gets a location in the array starting with a->0, b->1, ...z->25. (Since a is 97 and z is 122, so 122-97=25)
- Then we subtract it with the count of alphabet in the second string and if the count of all alphabet is zero then it's a valid anagram.


#### Time Complexity:
O(n) + O(n) +O(26) = O(2n+26) ->O(n)

#### Space Complexity: 
O(1) 

Since size of array is fixed no matter how many words go in.


