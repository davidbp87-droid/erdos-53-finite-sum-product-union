
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int n,N,best; long long nodes,sols; int A[16]; int cnt[1000005]; int cur; int bestA[16];
void rec(int k,int start){
 nodes++;
 if(k==n){ if(cur<best){best=cur;sols=1;memcpy(bestA,A,sizeof A);} else if(cur==best)sols++; return;}
 for(int x=start;x<=N;x++){
   if(x+(n-k-1)>N) break;
   int na=0;
   for(int i=0;i<k;i++){int v1=A[i]+x,v2=A[i]*x;
     if(!cnt[v1])na++; cnt[v1]++; if(!cnt[v2])na++; cnt[v2]++;}
   cur+=na; A[k]=x;
   if(cur<best || k+1==n) rec(k+1,x+1);
   cur-=na;
   for(int i=0;i<k;i++){cnt[A[i]+x]--;cnt[A[i]*x]--;}
 }
}
int main(){
 int expect[10]={0,0,2,5,8,12,16,22,25,31};
 long long esols[10]={0,0,780,113,1,2,1,5,1,1};
 for(n=2;n<=9;n++){N=40;best=1000000;nodes=0;sols=0;cur=0;memset(cnt,0,sizeof cnt);rec(0,1);
  printf("n=%d m=%d minimisers=%lld witness=",n,best,sols);
  for(int i=0;i<n;i++)printf("%d%s",bestA[i],i+1<n?",":"\n");
  if(best!=expect[n]||sols!=esols[n]){printf("FAIL\n");return 1;}}
 printf("PASS main53\n"); return 0;
}
