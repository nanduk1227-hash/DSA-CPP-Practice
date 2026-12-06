//given an array of integers.Find the Inversion Count int the array.
//Time complexity --> 0(n^2)
//space complexity --> 0(1)
#include<iostream>
#include<vector>
using namespace std;
void count(vector<int>&arr){//time complexity 0(n^2)
    int count = 0;
    for(int i = 0;i < arr.size()-1;i++){
        for(int j = i+1;j < arr.size();j++){
            if(i < j && arr[i] > arr[j]){
                cout<<"("<<arr[i]<<","<<arr[j]<<")"<<" ";
                count++;
            }
        }
    }
    cout<<endl;
    cout<<"the count of inversions is:"<<count<<endl;
    return;
}
int main(){
    vector<int> arr = {2,4,1,3,5};
    int n = 6;
    count(arr);

    return 0;
}
//Time complexity --> 0(nlogn)
//space complexity --> 0(n)
#include<iostream>
#include<vector>
using namespace std;
vector<int> countinversion(vector<int>&left,vector<int>&right,int &count){
    vector<int>result;
    int i = 0,j = 0;
    while(i < left.size() && j < right.size()){
        if(left[i] <= right[j]){
            result.push_back(left[i]);
            i++;
        }else{
            for(int k = i;k < left.size();k++){
                cout<<"("<<left[k]<<","<<right[j]<<")"<<" ";
                count++;
            }
            result.push_back(right[j]);
            j++;
        }
    }
    while(i < left.size()){
        result.push_back(left[i]);
        i++;                       
    } 
    while(j < right.size()){
        result.push_back(right[j]);
        j++;
    }
    return result;
}
vector<int> mergesort(vector<int>&arr,int &count){
    //basecase
    if(arr.size() <= 1){//single element or no element.
        return arr;
    }
    int mid = arr.size()/2;
    vector<int>left(arr.begin(),arr.begin()+mid);//excludes mid
    vector<int>right(arr.begin()+mid,arr.end());
    vector<int>leftarr = mergesort(left,count);
    vector<int>rightarr = mergesort(right,count     );
    return countinversion(leftarr,rightarr,count);//return result vector function 
}
int main(){
    vector<int> arr = {5,2,9,1,3,6};
    int n = 6;
    int count = 0;
    cout<<"inversion pairs:";
    arr = mergesort(arr,count);//copy result vector elements to arr vector 
    cout<<endl;
    cout<<"the count of inversions is:"<<count<<endl;
    return 0;
} 