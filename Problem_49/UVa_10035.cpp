#include<stdio.h>  //數字進位幾次
int main(){
    int x=0,y=0,a=0,b=0,e=0,sum=0;

    while(scanf("%d%d",&x,&y)!=EOF){
        sum=0; 
    if (x==0 && y==0){return 0;}
        while(x>0 || y>0 || e > 0){
        a=x%10;
        x=x/10;

        b=y%10;
        y=y/10;
        
        if(e+a+b>=10){sum+=1; e=(e+a+b)/10;}else{e=0;}
        }

        if(sum==0){printf("No carry operation.\n");} else if(sum==1)
        {printf("1 carry operation.\n");}else{printf("%d carry operations.\n",sum);}
    }
    return 0;
}
