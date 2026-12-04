#include<stdio.h>
#include<stdlib.h>
int main(){
    char x[70],y;
    int c=0;
    printf("enter the string : ");
    fgets(x,sizeof(x),stdin);
    printf("ENter the character u want to search : ");
    scanf("%c",&y);
    int i=0;
    while(x[i]!='\0'){
        if(x[i]==y){
            c++;
            break;
        }
        i++;
    }
    if(c==0) printf("%c is not present in %s",y,x);
    else printf("%c is present in %s",y,x);

}