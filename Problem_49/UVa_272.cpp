#include<stdio.h>  
int main(){
    int i=0;
    int x=0;
    while((x=getchar())!=EOF){
    
    if(i%2==0){
        if(x=='\"'){printf("\`\`");i++;}else{printf("%c",x);}
    }else{
        if(x=='\"'){printf("\'\'");i++;}else{printf("%c",x);}
    }
   
    }
    return 0;
}
