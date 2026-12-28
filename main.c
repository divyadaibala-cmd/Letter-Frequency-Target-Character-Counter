#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char texts[25][150];
    int freqAZ[26] = {0};
    int textCount, i, j;
    char target;
    int choice, count;
    int index;
    printf("CHARACTER FREQUENCY COUNTER\n");
    printf("\nEnter number of strings (1-25): ");
    scanf("%d", &textCount);
    getchar();

    if (textCount < 1 || textCount > 25)
    {
        printf("Invalid number of strings!");
        return 0;
    }
    for (i = 0; i < textCount; i++)
    {
        printf("Enter string %d: ", i + 1);
        fgets(texts[i], 150, stdin);
        texts[i][strcspn(texts[i], "\n")] = '\0';
    }
    printf("\nEnter character to search: ");
    scanf("%c", &target);
    printf("\n1. Case Sensitive");
    printf("\n2. Case Insensitive");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    printf("\nCHARACTER COUNT:\n");
    for (i = 0; i < textCount; i++)
    {
        count = 0;
        for (j = 0; texts[i][j] != '\0'; j++)
        {
            if (choice == 1 && texts[i][j] == target)
                count++;
            else if (choice == 2 &&
                     tolower((unsigned char)texts[i][j]) ==
                     tolower((unsigned char)target))
                count++;
        }
        printf("String %d: %d times\n", i + 1, count);
    }
    printf("\nEnter string number for A-Z frequency: ");
    scanf("%d", &index);
    if (index < 1 || index > textCount)
    {
        printf("Invalid string number!");
        return 0;
    }
    for (i = 0; i < 26; i++)
        freqAZ[i] = 0;
    for (j = 0; texts[index - 1][j] != '\0'; j++)
    {
        char ch = toupper((unsigned char)texts[index - 1][j]);
        if (ch >= 'A' && ch <= 'Z')
            freqAZ[ch - 'A']++;
    }
    printf("\nA-Z LETTER FREQUENCY:\n");
    for (i = 0; i < 26; i++)
    {
        if (freqAZ[i] > 0)
            printf("%c = %d\n", 'A' + i, freqAZ[i]);
    }

    return 0;
}