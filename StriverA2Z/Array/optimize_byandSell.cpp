#include<bits/stdc++.h>
using namespace std;

 int stockBuySell(vector<int> arr, int n){
        int min_price=INT_MAX;
        int max_profit=0;
        for(int i=0; i<n;i++)
        {
           min_price=min(min_price,arr[i]);
           int profit=arr[i]-min_price;
           max_profit=max(max_profit,profit);
        }
        return max_profit;
    }
 
int main()
{
    vector<int>ans={10, 7, 5, 8, 11, 9};
    int n=ans.size();
    cout<<stockBuySell(ans,n);
}