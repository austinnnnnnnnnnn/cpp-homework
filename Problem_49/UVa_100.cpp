#include<stdio.h> //3n+1猜想
int main()
{
int x=0,z=0,i=0,max=0,t=0;
long long h=0;

while(scanf("%d%d",&x,&z)==2)    //用在重複條件    
    {
        printf("%d %d",x,z);                    
        max=0;                       //如果多筆資料 要歸零
        int start = (x < z) ? x : z;   //排大小
        int end = (x > z) ? x : z;

        for(t=start;t<=end;t++)  //for 用來計算次數 或 有次數的執行
        {     
            h=t;
            i=1;
            while(h!=1)
            {                                    
            if(h%2==0){h=h/2;}else{h=3*h+1;}
            i++;
            }                            
            if(i>max){max=i;}                               
        }                
        printf(" %d\n",max);
    }                                    
return 0;}
