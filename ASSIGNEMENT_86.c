#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    char x[70];
    printf("Enter the string :");
    scanf("%[^\n]",x);
    int i=0;
    char y=' ';
    while(x[i]!='\0'){
        if(x[i]==' ') printf("%c",y);
        else printf("%d",x[i]);
        i++;
    }

}