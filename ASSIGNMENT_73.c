#include<stdio.h>
int main(){
    char x[70];
    printf("Enter the String : ");
    scanf("%[^\n]s",x);
    int count=0,a=0;
    while(x[a]!='\0'){
        count++;
        a++;
    }
    char copy[count];
    for(int i=0;i<=count-1;i++){
        copy[i]=x[i];
    }
    a=0;
    while(copy[a]!='\0'){
        printf("%c",copy[a]);
        a++;
    }

}
