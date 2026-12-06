//Apply Merge sort to sort an arry of strings(Assume that all the characters in all the strings are in lowercase).
#include<iostream>
#include<string>
#include<vector>
using namespace std;
void merge(string arr[],int si,int mid,int ei){//function
    vector<string> temp;
    int i = si;
    int j = mid + 1;
    while(i <= mid && j <= ei){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i++]);
        }else{
            temp.push_back(arr[j++]);
        }
    }
    while(i <= mid){
        temp.push_back(arr[i++]);
    }
    while(j <= ei){       
        temp.push_back(arr[j++]);
    }
    //vector -> original arr
    for(int idx = si,x = 0;idx <= ei;idx++){
        arr[idx] = temp[x++];
    }
}
void printarr(string arr[],int n){
    for(int i = 0;i < n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void mergesort(string arr[],int si,int ei){//recursion
    //basecase
    if(si >= ei){
        return;                                                                                                                                 
    }
    int mid = si + (ei-si)/2;//its avoid stack overflow
    //divide
    mergesort(arr,0,mid);//left
    mergesort(arr,mid+1,ei);//right
    //conquer
    merge(arr,si,mid,ei);
}
int main(){
    string arr[] = {"sun","earth","mars","mercury"};
    int n = 4;
    cout<<arr[0]<<endl;
    mergesort(arr,0,n-1);
    printarr(arr,n);
    return 0;
}