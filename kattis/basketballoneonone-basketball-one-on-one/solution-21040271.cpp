#include<iostream>
using namespace std;
int main(){
string str;
int A=0;
int B=0;
cin>> str;
for(int i=0;i<str.size();i+=2){
    if(str[i]=='A'){
       A+=str[i+1]-'0'; 
    }
    else{
        B+=str[i+1]-'0';
    }
}

if(A>=11 && B<10){
    cout<<'A';
}
else if(B>=11 && A<10){
    cout<<'B';
}

else if(A>=10 && B>=10){
    if(A-B>=2){
        cout<<'A';
    }
    else if(B-A>=2){
        cout<<'B';
    }
}
return 0;
}
