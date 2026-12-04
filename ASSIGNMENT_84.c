#include<stdio.h>
#include<string.h>
int main(){
    char x[70];
    char y[70];
    printf("Enter the string : ");
    scanf("%[^\n]",x);
    int z=0;
    for(int i=strlen(x)-1;i>=0;i--){
        y[z]=x[i];
        z++;

    }
    y[z]='\0';
    // fputs(y,stdout);
    // printf("\n");
    // fputs(x,stdout);
     
    int a=strcmp(x,y);
    printf("%d",a);
    if(strcmp(x,y)==0) printf("String is palindrome");
    else printf("String is not palindrome");
}