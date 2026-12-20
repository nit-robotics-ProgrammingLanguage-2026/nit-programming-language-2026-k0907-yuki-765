#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[102]; // 最大100文字 + 改行 + 終端 '\0' の余裕を持たせる
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        // 改行文字を除去
        str[strcspn(str, "\r\n")] = '\0';
        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }
    return 0;
}

int is_palindrome(char str[])
{
    int left = 0;
    int right = (int)strlen(str) - 1;

    while (left < right)
    {
        // 左側：英数字になるまで進める
        while (left < right && !isalnum((unsigned char)str[left]))
        {
            left++;
        }
        // 右側：英数字になるまで戻す
        while (left < right && !isalnum((unsigned char)str[right]))
        {
            right--;
        }

        if (left < right)
        {
            unsigned char c1 = (unsigned char)tolower((unsigned char)str[left]);
            unsigned char c2 = (unsigned char)tolower((unsigned char)str[right]);
            if (c1 != c2)
            {
                return 0;
            }
            left++;
            right--;
        }
    }

    return 1;
}