#include<stdio.h>
int main(){
    char x[70];
    int cu=0,cl=0,cd=0,cs=0;
    printf("ENter the string : ");
    fgets(x,sizeof(x),stdin);
    int i=0;
    while(x[i]!='\0'){
        if(x[i]>=65 && x[i]<=90) cu++;
        else if(x[i]>=97 && x[i]<=122) cl++;
        else if(x[i]>=48 && x[i]<=58) cd++;
        else cs++;
        i++;
    }
    printf("Total Upper Case Letters=%d\n",cu);
    printf("Total Lower Case Letters=%d\n",cl);
    printf("Total digits=%d\n",cd);
    printf("Total special characters=%d\n",cs-1); //cuz its counting /n as well
}