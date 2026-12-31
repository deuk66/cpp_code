#include <map>
#include <vector>
#include <iostream>
using namespace std;

vector<int> twoSum(vector<int>& nums,int target);
int main(){
    vector<int> nums;
    int size;
    cout<<"input nums size:"<<endl;
    cin>>size;
    for(int i=0;i<size;i++){
        int a;
        cin>>a;
        nums.push_back(a);
    }
    // cout<<"input target:"<<endl;
    int target ;
    cin>>target;
    vector<int> ans;
    ans =twoSum(nums,target);
    for(int i:ans){
        cout<<i<<' ';
    }
    cout<<endl;
}
vector<int> twoSum(vector<int>& nums,int target){
    map<int ,int> seen;
    vector<int> ans;
    // cout<<"Target: "<<target<<endl;
    for(int i=0;i<nums.size();i++){
        int need=target-nums[i];
        // cout<<"\tround "<<i<<": now "<<nums[i]<<",need "<<need<<endl;
        if(seen.find(need)!=seen.end()){
            // cout<<"find need in : "<<seen[need]<<endl;
            ans.push_back(seen[need]);
            ans.push_back(i);
            if(ans[0]>ans[1]){
                int t=ans[1];
                ans[1]=ans[0];
                ans[0]=t;
            }
            break;
        }else{
            seen[nums[i]]=i;
            // cout<<"didn't seen "<<need<<endl;
        }
    }
    return ans;
}