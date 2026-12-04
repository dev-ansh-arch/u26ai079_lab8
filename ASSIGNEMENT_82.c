#include<stdio.h>
int main(){
    char x[100];
    printf("Enter the String : ");
    fgets(x,sizeof(x),stdin);
    int ch=0,wo=1,i=0;
    while(x[i]!='\0'){
        if(x[i]==' ') wo++;
        else ch++; // will also calculate \n added through fgets
        i++;

    }
    printf("Total Character=%d and Words=%d",ch-1,wo);
}