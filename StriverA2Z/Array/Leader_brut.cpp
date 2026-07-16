#include<bits/stdc++.h>
using namespace std;

vector<int> leaders(vector<int>& nums) {
	stack<int>val;
	vector<int>ans;
	int n=nums.size();


	for(int i=0; i<n-1; i++)
	{
		bool isper=true;
		for(int j=i+1; j<n; j++)
		{
			if(nums[i]<=nums[j])
			{
				isper=false;
				break;
			}
		}
		if(isper)
		{
			ans.push_back(nums[i]);
		}
	}
		ans.push_back(nums[n-1]);
// 	while(!val.empty())
// 	{
// 		ans.push_back(val.top());
// 		val.pop();
// 	}
	return ans;
}
int main()
{
	vector<int>nums= {1,2,5,3,1,2};
	vector<int>as=leaders(nums);
	for(int i=0; i<as.size(); i++)
	{
		cout<<as[i]<<" ";
	}

}