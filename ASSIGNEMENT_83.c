#include<stdio.h>
#include<string.h>
#include<limits.h>
int main(){
    char x[70];
    printf("Enter the string : ");
    scanf("%s",x);
    int n=strlen(x);
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(x[j]>x[j+1]){
                char temp=x[j];
                x[j]=x[j+1];
                x[j+1]=temp;
            }
        }
    }
    fputs(x,stdout);

}