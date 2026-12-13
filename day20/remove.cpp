#include<iostream>
using namespace std;


//rmove all occurences of a given substring from a string
string removeSubstring(string &s, string sub){
    while(s.length()>=0 && s.find(sub)< s.length()){
        s.erase(s.find(sub),sub.length());
    }
    return s;
}

int main(){
    
    string s,sub;
    getline(cin,s);
    getline(cin,sub);
    cout<<removeSubstring(s,sub)<<endl;
    return 0;
}