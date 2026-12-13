#include<iostream>
using namespace std;

//STL reverse function can also be used to reverse a string

int main(){
    string str;
    cin>>str;
    int n = str.length();
    int start = 0 ;
    int end = n-1;
    while(start<end){
        swap(str[start],str[end]);
        start++;
        end--;
    }
    cout<<str<<endl;
}