#include <stdio.h>
#include <string.h>
#include <ctype.h>

int Anagrams(char str1[],char str2[]){
    int count[256]={0}; 
    if (strlen(str1)!=strlen(str2))
        return 0;
    for (int i=0; str1[i]!='\0'; i++) {
        count[tolower(str1[i])]++;  // Increment for first word
        count[tolower(str2[i])]--;  // Decrement for second word
    }
    for (int i=0 ;i<256 ;i++) {
        if (count[i]!=0)
            return 0;
    }
    return 1;
}

int main() {
    char word1[100], word2[100];

    printf("Enter first word: ");
    scanf("%s", word1);

    printf("Enter second word: ");
    scanf("%s", word2);

    if(Anagrams(word1, word2))
        printf("The words \"%s\" and \"%s\" are anagrams.\n", word1, word2);
    else
        printf("The words \"%s\" and \"%s\" are NOT anagrams.\n", word1, word2);

    return 0;
}

