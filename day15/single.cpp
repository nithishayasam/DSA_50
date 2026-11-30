//single element in sorted array

#include<iostream>
#include<vector>
using namespace std;

int singleElementInSortedArray(vector<int>&A){
    int st =0 ; 
    int n = A.size();
    int end = A.size()-1;
    if(n ==1) return A[0];

    while(st<=end){
        int mid = st + (end - st)/2;


        if(mid ==0 && A[0]!= A[1]) return A[mid];
        if(mid== n-1 && A[n-1]!= A[n-2]) return A[mid];
    
        if(A[mid-1]!= A[mid] && A[mid] != A[mid+1]){
            return mid;
        }
        if(mid % 2==0){
            if(A[mid -1]== A[mid]){
                end = mid -1;
            }

         else{
            st = mid+1;
         }

        }else{
            if(A[mid-1]== A[mid]){
                st = mid+1;
            }
            else
            end = mid -1;
        }
    }
}

int main(){
     vector<int> A = {1,1,2,2,3,4,4};

     int peak = singleElementInSortedArray(A);
     cout<< "Peak index:"<< peak <<endl;
     cout<< "peak Element:"<< A[peak] <<endl;
     return 0;
} 