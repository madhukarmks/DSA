#include<bits/stdc++.h>
using namespace std;

 int maxElement(vector<int>arr,int i)
 {
     int max_V=*max_element(arr.begin()+i,arr.end());
     return max_V;
 }
 int stockBuySell(vector<int> arr, int n){
        int proMax=0;
        for(int i=0; i<n;i++)
        {
            int val=maxElement(arr,i);
            if((val-arr[i])>0)
            {
                int profit=val-arr[i];
                proMax=max(proMax,profit);
            }
        }
        return proMax;
    }
 
int main()
{
    vector<int>ans={10, 7, 5, 8, 11, 9};
    int n=ans.size();
    cout<<stockBuySell(ans,n);
}