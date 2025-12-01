#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

int subarray(const vector<int>& nums,int k) {
    unordered_map<int,int> prefixSumCount;
    prefixSumCount[0]=1;
    int count=0;
    int prefixSum=0;

    for(int num:nums){
    prefixSum+=num;

    if(prefixSumCount.find(prefixSum-k)!=prefixSumCount.end()) {
        count+=prefixSumCount[prefixSum-k];
    }

    prefixSumCount[prefixSum]++;
    }

    return count;
}

int main(){
    int n,k;
    cout<<"Enter number of elements: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter elements:\n";
    for (int i=0;i<n;i++)
        cin>>nums[i];

    cout<<"Enter sum: ";
    cin>>k;

    int result=subarray(nums, k);
    cout<<"No. of subarrays with sum "<<k<<" is: "<<result<<endl;

    return 0;
}