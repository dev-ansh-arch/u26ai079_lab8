#include<stdio.h>
int main(){
    char x[70];
    printf("Enter the string : ");
    scanf("%[^\n]s",x);
    int count=0,i=0;
    while(x[i]!='\0'){
        count++;
        i++;
    }
    for(int j=count-1;j>=0;j--){
        printf("%c",x[j]);
    }
}