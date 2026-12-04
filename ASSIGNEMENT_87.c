#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    char *x[4];
    for(int i=0;i<4;i++){
        x[i]=(char*)malloc(50*sizeof(char));
    }

    
    for(int i=0;i<=3;i++){
        scanf("%s",*(x+i));
    }
    for(int i=1;i<=3;i++){
        for(int j=0;j<=4-i;j++){
            if(strcmp(x[j]+0,x[j+1]+0)>=0){
                char temp[50];
                strcpy(temp,x[j]);
                strcpy(x[j],x[j+1]);
                strcpy(x[j+1],temp);

            }
        }
    }
    for(int i=0;i<=3;i++){
        printf("%s ",*(x+i));
    }
    

}
