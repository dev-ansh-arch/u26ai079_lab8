#include<stdio.h>
#include<string.h>
int main(){
    char x[70];
    printf("ENter the string : ");
    fgets(x,sizeof(x),stdin);
    char y;
    printf("Enter the character u want to replace : ");
    scanf("%c",&y);
    char z;
    printf("Enter the new character: ");
    scanf(" %c",&z);
    int i=0;
    while(x[i]!='\0'){
        if(x[i]==y) x[i]=z;
        i++;
    }
    fputs(x,stdout);
    
}