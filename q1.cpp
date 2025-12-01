#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

vector<pair<int,int>> twosum(vector<int>& nums,int target){
    unordered_map<int,int> unordmap;
    vector<pair<int,int>> ans;
    
    for(int i=0;i<nums.size();i++){
        int complement=target-nums[i];
        
        if(unordmap.find(complement)!=unordmap.end()){
            ans.emplace_back(unordmap[complement],i);
        }
        
        unordmap[nums[i]]=i;
    }
    
    return ans;

}

int main(){
    vector<int> nums;
    int size;
    int target;

    cout<<"Enter the size of the array: ";
    cin>>size;
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<size;i++){
        int element;
        cin>>element;
        nums.push_back(element);
    }

    cout<<"Enter the target sum: ";
    cin>>target;
    
    vector<pair<int,int>> pairs=twosum(nums,target);
    
    for(auto& p:pairs){
        cout<<nums[p.first]<<", "<<nums[p.second]<<" Index: ["<< p.first<<","<<p.second<<"]"<<endl;
    }

    return 0;
}
