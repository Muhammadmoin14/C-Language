//! 1. What will be the output of this program 
//* int a = 10; 
//* if (a = 11) 
//* printf("I am 11"); 
//* else  
//* printf("I am not 11"); 

//? Answer: I am 11 because as in if block contain = sign rather than == sign which used for condition checking 

#include <stdio.h>

int main() {
    int a = 10;
    if (a = 11){
        printf("I am 11"); //? This statement should because as it satisfy above if block 
    }
    else{
        printf("I am not 11");
    }
    return 0;
}