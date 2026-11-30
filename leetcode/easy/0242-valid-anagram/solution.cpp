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