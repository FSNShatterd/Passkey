#include <stdio.h>




// This asks for a passkey if it is incorrect it stops


int main(void){

    int passkey = 0;

    while (1) {

    printf(" Please enter the passkey:  ");
    scanf("%d", &passkey);

    if (passkey == 1234){

        printf(" You may enter");


        
    }
    else {
        printf(" You may not enter\n");
    }
 return 0;
}
}