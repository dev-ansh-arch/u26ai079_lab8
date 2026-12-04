#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    char x[70];
    printf("Enter the the string : ");
    fgets(x,sizeof(x),stdin);
    int i=0;
    while(x[i]!='\0'){
        if(x[i]>=97 && x[i]<=122){
            x[i]=x[i]-32;
        }
        i++;
    }
    fputs(x,stdout);
}