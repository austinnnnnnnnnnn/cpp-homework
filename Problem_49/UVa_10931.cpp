#include<stdio.h>
int main(){
    int woow[50];int w=0;

    int x=0,sum=0,i=0;
    while(scanf("%d",&x)!=EOF){

    if(x==0){return 0;}
    
    printf("The parity of ");
    w=0;
    sum=0;
   
    while(x!=0){
    woow[w++]=x%2;   //binary 
    x=x/2;    //下一位    
    if(woow[w-1]==1){sum+=1;}
    }

    for(int i = w - 1; i >= 0; i--)
    {printf("%d",woow[i]);}

    printf(" is %d (mod 2).\n",sum);

    }
    return 0;}
