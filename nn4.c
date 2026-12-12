/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdbool.h>
#include<stdio.h>


bool  Palindrome(int num) {
    if (num < 0){
        return 0; 
    }

    int a = num;
    int r= 0;

    while (num != 0) {
        int rem = num % 10;
        r = r * 10 + rem;
        num /= 10;
    }

    return (a == r); 
}

int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);

    if (Palindrome(num)) {
        printf("%d is  palindrome.\n", num);
    } else {
        printf("%d is not  palindrome.\n", num);
    }

    return 0;
}

    