#include<stdio.h>
#include<string.h>
int main(){
    char x[70];
    printf("Enter the String : ");
    scanf("%[^\n]s",x);
    int count=0,i=0;
    while(x[i]!='\0'){
        count++;
        i++;
    }
    printf("%d is the Length of String",count);

}


