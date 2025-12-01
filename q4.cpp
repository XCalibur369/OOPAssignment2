#include<iostream>
#include<vector>
#include<stack>

using namespace std;

vector<int> nextgreat(const vector<int>& nums){
    int n=nums.size();
    vector<int> result(n,-1);
    stack<int> s;

    for (int i=0;i<n;i++){
        while(!s.empty() && nums[i]>nums[s.top()]){
            result[s.top()]=nums[i];
            s.pop();
        }
        s.push(i);
    }

    return result;
}

int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter elements:\n";
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    vector<int> result=nextgreat(nums);

    cout<<"Next greater elements:\n";
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" > "<<result[i]<<endl;
    }

    return 0;
}
