#include<stdio.h>
int main(){
    char x[70];
    printf("Enter the String :");
    scanf("%[^\n]s",x);
    char y[70];
    printf("Enter the 2nd string :");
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
    int concat[countx+county];
    for(int i=0;i<=countx+county-1;i++){
        if(i<=countx-1) concat[i]=x[i];
        else concat[i]=y[i-countx];
    }
    for(int i=0;i<=countx+county-1;i++){
        printf("%c",concat[i]);
    }

}
