#include<bits/stdc++.h>
//include<vector>
using namespace std;

vector<int>leader(vector<int>&nums)
{
    vector<int>ans;
    int n=nums.size();
    int max_val=nums[n-1];
    ans.push_back(max_val);
    for(int i=n-2;i>=0; i--)
    {
        if(nums[i]>max_val)
        {
            max_val=nums[i];
            ans.push_back(nums[i]);
        }
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main()
{
    vector<int>nums={1, 2, 5, 3, 1, 2};
    vector<int>ans=leader(nums);
    for(int i=0; i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
}