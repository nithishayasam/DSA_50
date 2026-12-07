#include<iostream>
#include<vector>
using namespace std;

//bubble sort algorithm
int bubbleSort(vector<int> &arr,int n){
    for(int i =0 ;i<n-1;i++){
        for(int j =0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    return 0;
}

//selection sort algorithm
int selectionSort(vector<int> &arr1,int n1){
    for(int i =0 ;i<n1-1;i++){
        int smallidx= i;
         for(int j =i+1;j<n1;j++){
          if(arr1[j]<arr1[smallidx]){
           smallidx = j;
         }
        }
            swap(arr1[i],arr1[smallidx]);
            }
        }

//Insertion sort algorithm
int insertionSort(vector<int> &arr2,int n2){
    for(int i =n2-1 ;i>0;i--){
        int current = arr2[i];
        int prev = i-1;
        while(arr2[prev]>current && prev>=0){
            arr2[prev+1] = arr2[prev];
            prev--;
        }
        arr2[prev+1] = current;
    }
    return 0;
}        
                
 


int main(){
    vector<int>arr = {1,5,3,2,1};
    vector<int>arr1 = {10,30,20,10};
    vector<int>arr2 = {5,2,8,1,9};
    int n = arr.size();
    int n1 = arr1.size();
    int n2 = arr2.size();
    bubbleSort(arr, n);
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;

    selectionSort(arr1, n1);
    for(int i = 0; i < n1; i++){
        cout << arr1[i] << " ";
    }
    cout<<endl;

    insertionSort(arr2, n2);
    for(int i = 0; i < n2; i++){
        cout << arr2[i] << " ";
    }
    return 0;
}