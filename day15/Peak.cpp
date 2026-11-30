#include<iostream>
#include<vector>
using namespace std;


int peakIndexMountainArray(vector<int>& A){
    int st=1;
    int end = A.size()-2;
    while(st<=end){

        int mid = st + (end -st)/2;

        if(A[mid-1]< A[mid] && A[mid]>A[mid+1]){
            return mid;

        }
        else if(A[mid-1]<A[mid]){
            //RIGHT SEARCH
            st= mid+1;
        }
        else{
            //left search
            end = mid -1;
        }
    

    }
    return -1;
}

int main(){
    vector<int> A ={ 1,2,3,4,7,5,3,2};
   int peakIndex = peakIndexMountainArray(A);

   cout << "Peak Index = " << peakIndex << endl;
   cout << "Peak Element = " << A[peakIndex] << endl;
   return 0;
    
}