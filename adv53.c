
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// Independent descending-order search: choose elements from large to small.
int n,N,best; long long sols; int A[16]; int cnt[1000005]; int cur;
void rec(int k,int hi){
 if(k==n){ if(cur<best){best=cur;sols=1;} else if(cur==best)sols++; return;}
 for(int x=hi;x>=1;x--){
   if(x<n-k) break;
   int na=0;
   for(int i=0;i<k;i++){int v1=A[i]+x,v2=A[i]*x;
     if(!cnt[v1])na++; cnt[v1]++; if(!cnt[v2])na++; cnt[v2]++;}
   cur+=na; A[k]=x;
   if(cur<best || k+1==n) rec(k+1,x-1);
   cur-=na;
   for(int i=0;i<k;i++){cnt[A[i]+x]--;cnt[A[i]*x]--;}
 }
}
int main(){
 int expect[10]={0,0,0,0,0,0,0,0,25,31};
 for(n=8;n<=9;n++){N=40;best=1000000;sols=0;cur=0;memset(cnt,0,sizeof cnt);rec(0,N);
  printf("adv n=%d m=%d minimisers=%lld\n",n,best,sols);
  if(best!=expect[n]||sols!=1){printf("FAIL\n");return 1;}}
 printf("PASS adv53\n"); return 0;
}
