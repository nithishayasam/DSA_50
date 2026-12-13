#include<iostream>
using namespace std;
bool isAplhanumeric(char c){
    if((c>='a' && c<='z') || (c>='A' && c<='Z') || (c>='0' && c<='9')){
        return true;
    }
    return false;
}
bool validPalindrome(string s){
    int start =0;
    int end = s.length()-1;
    while(start<end){
     if(!isAplhanumeric(s[start])){
         start++;
         continue;
     }
     if(!isAplhanumeric(s[end])){
         end--;
         continue;
     }
     if(tolower(s[start])!=tolower(s[end])){
         return false;
     }
     start++;
     end--;
     
     
    }return true;
}

int main(){
    string s;
    getline(cin,s);
    if(validPalindrome(s)){
        cout<<"Valid Palindrome"<<endl;
    }
    else{
        cout<<"Not a valid Palindrome"<<endl;
    }
    return 0;
}