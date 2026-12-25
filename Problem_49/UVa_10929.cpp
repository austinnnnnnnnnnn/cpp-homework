#include<stdio.h>
#include<string.h>
//11的倍數(超大1000位數)   字元 '0' 的電腦編號是 48
//在陣列每一格都是ASCII碼

int main(){ 
    int odd=0,even=0;
    char a[1010]={0};
    
    while(scanf("%s",a)!=EOF){
    odd=0;even=0;
    if(a[0]=='0'){break;}
    

    for(int t=0;t<strlen(a);t+=2){
        even+=a[t]-48;      //減48可以讓ASCII碼變成原本的數字 也可以減'0'
    }

    for(int h=1;h<strlen(a);h+=2){
        odd+=a[h]-48;
    }

    
    printf("%s",a);
    

    if((even-odd)%11==0){
        printf(" is a multiple of 11.\n");
    }else{printf(" is not a multiple of 11.\n");}

    memset(a,0,sizeof(0));
}
    return 0;
}
