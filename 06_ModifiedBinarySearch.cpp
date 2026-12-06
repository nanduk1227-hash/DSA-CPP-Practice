//find the target in rotated ascending array.
#include<iostream>
using namespace std;
int search(int arr[],int si,int ei,int target){
    //basecase
    if(si > ei){//we dont write for si == ei bcz at that index value to check if its equal to mid or not.
        return -1;
    }
    int mid = si + (ei-si)/2;
    if(arr[mid] == target){
        return mid;
    }
    if(arr[si] <= arr[mid]){//l1
        if(arr[si] <= target && target < arr[mid]){
            return search(arr,si,mid-1,target);
        }else{
            return search(arr,mid+1,ei,target);
        }
    }else{//l2
        if(arr[mid] < target && target <= arr[ei]){
            return search(arr,mid+1,ei,target);
        }else{  
            return search(arr,si,mid-1,target); 
        }
    }
}
int main(){
    int arr[] = {4,5,6,7,0,1,2};
    int n = sizeof(arr)/sizeof(int);
    cout<<"idx: "<<search(arr,0,n-1,12)<<endl;
    return 0;
}