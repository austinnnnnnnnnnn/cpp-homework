#include<stdio.h>
int main(){
    long long x=0,y=0,i=0,sum=0;
    
    while(scanf("%lld%lld",&x,&y)!=EOF){
    
    sum=0;
    for(i=x;;i++){
        sum+=i;
        if(sum>=y)
        {printf("%lld\n",i); break;}
        }   
    }
    return 0;
}
