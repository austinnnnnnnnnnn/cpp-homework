#include<stdio.h> //鍵盤右移兩格
#include<string.h>
#include<ctype.h>

int main(){
    int p=0;
    char a[15]={'`','1','2','3','4','5','6','7','8','9','0','-','='};
    
    char b[15]={'q','w','e','r','t','y','u','i','o','p','[',']','\\'};
    
    char c[15]={'a','s','d','f','g','h','j','k','l',';','\''};
    
    char d[15]={'z','x','c','v','b','n','m',',','.','/'};
    char ch;
    int m=0;
    char say[1000]={0};

    
    while((ch = getchar()) != '\n' && ch!=EOF){
        ch = tolower(ch);                     //或減32
        say[m]=ch;
        m++;
    }


    for(int i=0;i<strlen(say);i++){
        p=0;
            for(int k=0;k<15;k++){
            
            if(say[i]==a[k]){printf("%c",a[k-2]); p++;}
            if(say[i]==b[k]){printf("%c",b[k-2]); p++;}
            if(say[i]==c[k]){printf("%c",c[k-2]); p++;}
            if(say[i]==d[k]){printf("%c",d[k-2]); p++;}
            }
            if(p==0){printf(" ");}
        }
    
return 0;
}
