//return the max sum of subarr in a circle array
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int  submax(vector<int> p)
//max comes from two way ,central type and head-tail type
//central type is as same as the normal type
//head-tail type needs the sumall dec the minsub
{
    int n=p.size();
    if (n == 0) return 0;
   int all= p[0];
   int maxpre=p[0];
   int maxsum=p[0];
   int minpre=p[0];
   int  minsum=p[0];
   for(int i=1;i<n;i++){
    all+=p[i];
    maxpre=max(maxpre+p[i],p[i]);
    maxsum=max(maxsum,maxpre);
    minpre=min(minpre+p[i],p[i]);
    minsum=min(minsum,minpre);
   }
   int ans=all==minsum?maxsum:max(maxsum,all-minsum);
   return ans;
   //chosen subarr should not be empty
   //the array is all negative when all equals minsum,and we should chose the maxsum
}