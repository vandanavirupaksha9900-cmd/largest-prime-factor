#include <stdio.h>

// Own strlen function
int my_strlen(char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        i++;
    }

    return i;
}

// Own strcpy function
void my_strcpy(char dest[], char src[])
{
    int i = 0;

    while(src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
}

// Own strcmp function
int my_strcmp(char str1[], char str2[])
{
    int i = 0;

    while(str1[i] == str2[i] && str1[i] != '\0')
    {
        i++;
    }

    return str1[i] - str2[i];
}

int main()
{
    char str1[100], str2[100], str3[100];

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    printf("Length = %d\n", my_strlen(str1));

    my_strcpy(str3, str1);
    printf("Copied string = %s\n", str3);

    if(my_strcmp(str1, str2) == 0)
        printf("Strings are equal");
    else
        printf("Strings are not equal");

    return 0;
}