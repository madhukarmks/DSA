#include<bits/stdc++.h>
using namespace std;

void nextPermutation(vector<int>& nums) {
        // Your code goes here
        next_permutation(nums.begin(),nums.end());
        for(int a:nums)
        {
            cout<<a<<" ";
        }
    }

int main()
{
    vector<int>nums={1,2,3};
    nextPermutation(nums);
}
