#include<iostream>
#include<vector>
#include<unordered_map>
#include<queue>

using namespace std;

vector<int> top(vector<int>& nums,int k){
    unordered_map<int,int> freq;

    for(int num:nums){
        freq[num]++;
    }

    priority_queue<pair<int,int>>maxHeap;

    for(auto& entry:freq){
        maxHeap.emplace(entry.second,entry.first);
    }

    vector<int> result;

    for(int i=0;i<k && !maxHeap.empty();i++){
        result.push_back(maxHeap.top().second);
        maxHeap.pop();
    }

    return result;
}

int main(){
    int n,k;
    cout<<"Enter number of elements: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter elements:\n";
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    cout<<"Enter limit: ";
    cin>>k;

    vector<int> topK=top(nums,k);

    for(int num:topK){
        cout<<num<< " ";
    }
    cout<<endl;

    return 0;
}
