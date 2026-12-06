//given an vector, return the majority element.
#include<iostream>
#include<vector>
using namespace std;    
int countInRange(const vector<int> &nums,int num,int lo,int hi){
    int count = 0;
    for(int i = lo;i <= hi;i++){
        if(nums[i] == num){
            count++;
        }
    }      
    return count;
}
int majorityElementRec(const vector<int> &nums,int lo,int hi){
    //basecase
    if(lo == hi){
        return nums[lo];
    }
    int mid = lo + (hi - lo)/2;
    int leftMajority = majorityElementRec(nums,lo,mid);
    int rightMajority = majorityElementRec(nums,mid+1,hi);
    if(leftMajority == rightMajority){
        return leftMajority;
    } 
    int leftCount = countInRange(nums,leftMajority,lo,hi);
    int rightCount = countInRange(nums,rightMajority,lo,hi);
    if(leftCount > rightCount){
        return leftMajority;
    }else{
        return rightMajority; 
    }
}
int majorityElement(vector<int>&nums){
    return majorityElementRec(nums,0,nums.size()-1);
}
int main(){
    vector<int> nums1 = {3,2,3};
    cout<<"the majority element of nums1 vector is:"<<majorityElement(nums1)<<endl;
    vector<int> nums2 = {2,2,1,1,1,2,2};
    cout<<"the majority element of nums2 vector is:"<<majorityElement(nums2)<<endl;
    return 0;
}