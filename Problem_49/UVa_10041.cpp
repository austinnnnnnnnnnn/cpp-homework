#include<stdio.h>  //求 X到所有數字的距離總和的最小值
#include<string.h>
int main(){
    int x=0,a[510]={0},t=0;
    while(scanf("%d",&x)!=EOF){
    while(x--){                      //做幾次找距離
        memset(a,0,sizeof(a));
        scanf("%d",&t);          //有幾個房子 = 陣列有幾個
        for(int i=0;i<t;i++){
        scanf("%d",&a[i]);}           //存入陣列
        

        //氣泡排序
        for(int r=0;r<t-1;r++){          //共有n個數字 就要跑n-1輪
            for(int w=0;w<t-1-r;w++){    //這一輪要兩兩比較幾次,上一輪有r個數字排好了，扣掉r，剩下要交換t-r個，要交換t-r-1次
                int temp=a[w],temp2=a[w+1];   //大的數字要交換到下一個                    
                a[w+1]=(temp>temp2) ? temp:temp2 ;
                a[w]=(temp<temp2) ? temp :temp2 ;         
            }
        }

        //找中位數
        //偶數個不用相加除二，選其一個都可，因為我們找的是距離，計算都一樣
        int m=a[t/2],sum=0;    
        for(int p=0;p<t;p++){
            if(p<=t/2){sum+=m-a[p];}
            if(p>t/2){sum+=a[p]-m;}
        }
        printf("%d\n",sum);
    }
    }
  return 0;  
}
