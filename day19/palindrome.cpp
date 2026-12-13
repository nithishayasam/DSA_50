#include<iostream>
using namespace std;


int palindrome(string str){
    int n = str.length();
    int start = 0 ;
    int end = n-1;
    while(start <end){
        if(str[start]== str[end]){
            start++;
            end--;
            
            
        }
        else{
            cout<<"Not a palindrome"<<endl;

        }
        cout<< str << " is a palindrome"<<endl;
    }

}

int main(){
    string str;
    cin>>str;
    palindrome(str);
    return 0;
}