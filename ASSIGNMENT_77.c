#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    char x[70];
    printf("Enter the 1st string : ");
    scanf("%[^\n]s",x);
    char y[70];
    printf("Enter the 2nd string : ");
    scanf(" %[^\n]s",y);
    char z[70];
    strcpy(z,x);

    //Length
    int len1=strlen(x);
    int len2=strlen(y);
    printf("the length of 1st string is %d and 2nd string is %d\n",len1,len2);

    //copy
    printf("1st string before copying %s\n",x);
    strcpy(x,y);
    printf("1st string after copying %s\n",x);
    strcpy(x,z);

    //concatinate
    printf("1st string before concatination %s\n",x);
    strcat(x,y);
    printf("1st string after concatination %s\n",x);
    strcpy(x,z);


    //compare
    int comp=strcmp(x,y); 
    if(comp==0) printf("Both are equal\n");
    else printf("String not equal\n");

}