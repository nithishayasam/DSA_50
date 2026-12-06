#include<iostream>
#include<vector>
#include<climits>
using namespace std;


bool isPossible(vector<int> &arr, int n , int m , int mid){
    
    int painterCount = 1;
    int timeSum = 0;

    for(int i=0; i<n; i++){
        if(timeSum + arr[i] <= mid){
            timeSum += arr[i];
        }
        else{
            painterCount++;
            if(painterCount > m || arr[i] > mid){
                return false;
            }
            timeSum = arr[i];
        }
    }
    return true;
}

int minTimeToPaint(vector<int>&arr , int n, int m){
    
    int sum = 0;
    int maxVal = INT_MIN;
    for (int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
    }
     for (int i = 0; i < n; i++) {
        sum += arr[i];
        maxVal = max(maxVal, arr[i]);
    }
    int end = sum;
    int start = maxVal, ans = -1;

    while(start <= end){
        int mid = start + (end - start) / 2;

      if(isPossible(arr, n, m, mid)){
          ans = mid;
          end = mid - 1;
      }
      else{
          start = mid + 1;
      }
    }
    return ans;


}

int main(){
    vector <int> arr = {60,10,10,20};
    int n = 4, m=2 ;
    cout<< minTimeToPaint(arr,n,m);
    cout<<endl;
    return 0;
}