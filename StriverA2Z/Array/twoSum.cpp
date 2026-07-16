#include<bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int>ans;
        for(int i=0; i<n; i++)
        {
          int rem=target-nums[i];
          for(int j=i;j<n;j++)
          {
            if(nums[j]==rem)
            {
                ans.push_back(i);
                ans.push_back(j);
            }
          }
        }
      return ans;
    }

int main()
{
    vector<int>nums={1,6,2,10,3};
    int target=7;
    vector<int>show=twoSum(nums,target);
    for(int i=0;i<show.size();i++)
    {
        cout<<show[i]<<" ";
    }
}