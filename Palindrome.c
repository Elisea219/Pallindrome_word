

#include <stdio.h>

int main() {
    char word [100];
    int palindrome = 1;
    int length = 0;

    // Ask the user for a word
    printf("Enter a word:");
    scanf("%99s", word);

    //Display Original word
    printf("Original word: %s \n", word);
    while(word[length] != '\0'){
        length++;
    }

    //Reverse word
    printf("\nReverse Word:");
    for(int i=length - 1; i >= 0; i--){
        printf("%c", word[i]);
    }
    printf("\n");

    //display palindrome
    int tail = length-1;
    for(int i=0; i<tail; i++){
        if(word[i] != word[tail]){
            palindrome=0;
        break;
        }
        tail--;
    }

    //display if palindrome or not palindrome
    if(palindrome == 1){
        printf("Result: Palindrome!\n");
    }else{
        printf("Result: not Palindrome!\n");
    }

    return 0;
}