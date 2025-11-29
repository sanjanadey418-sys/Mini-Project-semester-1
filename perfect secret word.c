#include<stdio.h>
#include<string.h>
int main()
{
    char word[100];
    printf("Enter the word:\n");
    scanf("%c",&word);
    if(strcmp(word , strrev(word))==0)
    printf("Perfect Secret word\n");
    else
    printf("Not a perfect secret word\n");
    return 0 ;
}