#include <stdio.h>
#include "lab3.h"

#define YES 1
#define NO 0

// Функция проверки, является ли символ гласной буквой
int is_vowel(int c)
{
    // английские гласные
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y' ||
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y')
    {
        return YES;
    }

    // русские гласные
    // заглавные
    if (c == 128 || c == 133 || c == 136 || c == 142 || c == 147 ||
        c == 155 || c == 157 || c == 158 || c == 159)
    {
        return YES;
    }

    // строчные
    if (c == 160 || c == 165 || c == 168 || c == 174 || c == 227 ||
        c == 235 || c == 237 || c == 238 || c == 239)
    {
        return YES;
    }

    return NO;
}

void slovo_s_glasnoy()
{
    int c;
    int flag = NO;
    int cnt = 0;
    int vowel = NO;

    while ((c = getchar()) != EOF)
    {
        if (c == ' ' || c == '.' || c == ',' || c == '\n')
        {
            if (flag == YES)
            {
                if (vowel == YES) cnt++;
                flag = NO;
            }
        }
        else
        {
            if (flag == NO)
            {
                flag = YES;
                vowel = is_vowel(c);
            }
        }
    }

    if (flag == YES && vowel == YES) cnt++;

    printf("words = %d\n", cnt);
}
