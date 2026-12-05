#include <stdio.h>

#define N 100

int main(){

    printf("Enter a message: ");
    int ch = getchar();
    char arr[N];
    char *p = arr;
    while(ch != '\n' && p < arr + N ){

        *p = ch;
        ch = getchar();
        p++;

    }
    printf("Reversal is: ");
    while(p > arr){
    
        p--;
        printf("%c",*p);
        

    }
    printf("\n");
    return 0;

}