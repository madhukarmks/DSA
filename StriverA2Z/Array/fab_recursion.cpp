#include<bits/stdc++.h>
using namespace std;

int fab_series(int n)
{
    if(n==0||n==1)
    {
        return n;
    }
    return fab_series(n-1)+fab_series(n-2);
}
int main()
{
    int n=5;
    for(int i=0;i<n;i++)
   cout<<fab_series(i)<<" ";
}
