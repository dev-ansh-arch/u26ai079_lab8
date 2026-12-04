#include<stdio.h>
#include<string.h>
int main(){
    char x[70];
    printf("Enter the string : ");
    fgets(x,sizeof(x),stdin);
    int count=0;
    for(int i=0;i<strlen(x);i++){
        switch(x[i]){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U': count++;
        }

    }
    printf("total no of vowels are %d",count);
}