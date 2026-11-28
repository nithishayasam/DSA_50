//binary search

#include<iostream>
#include<vector>
using namespace std;


int binarySearch(vector<int>& A, int target){
    int start = 0;
    int end = A.size()-1;
    while(start<= end){
        int mid = start + (end-start)/2;
        if(target > A[mid]){
            start = mid+1;
        }
        else if (target< A[mid]){
          end = mid-1;
        }
        else{
        return mid;
        }
    }
    return -1;
}

int main(){
    vector<int> A = {1,2,3,4,5,6,7};
    int target;
    cout<< "enter target value"<<endl;
    cin>> target;

    cout<< binarySearch(A,target)<< endl;
    return 0;
}