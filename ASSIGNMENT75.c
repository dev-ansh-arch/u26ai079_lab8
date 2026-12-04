#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    char x[70];
    printf("Enter the first string : ");
    scanf("%[^\n]s",x);
    char y[70];
    printf("Enter the Second String : ");
    scanf(" %[^\n]s",y);
    int countx=0,ax=0;
    while(x[ax]!='\0'){
        countx++;
        ax++;
    }
    int county=0,ay=0;
    while(y[ay]!='\0'){
        county++;
        ay++;
    }
    if(countx!=county){
        printf("Strings Are not equal");
        return 0;
    }
    else{
        int count=0,index;
        for(int i=0;i<=countx-1;i++){
            if(x[i]!=y[i]){
                count=1;
                index=i;

            }
        }
        if(count==0) printf("The two strings are equal");
        else printf("Strings are not equal and 1st difference is at %d position",index);
    }
}
