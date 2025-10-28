#include <stdlib.h>

int is_space(char c)
{
    return (c == ' ' || c == '\t');
}

int my_strlen(char* str)
{
    int i = 0;
    while (str[i])
        i++;
    return i;
}

char* my_strip(char* param_1)
{
    if (!param_1)
        return NULL;

    int len = my_strlen(param_1);
    int i = 0;

    // Skip leading spaces/tabs
    while (i < len && is_space(param_1[i]))
        i++;

    // If the string is all spaces
    if (i == len)
    {
        char* empty = (char*)malloc(1);
        empty[0] = '\0';
        return empty;
    }

    int start = i;

    // Find end of last non-space/tab character
    int end = len - 1;
    while (end >= 0 && is_space(param_1[end]))
        end--;

    // Allocate memory for the cleaned string (max size = end - start + 2)
    char* result = (char*)malloc(end - start + 2);
    int ri = 0;
    int in_space = 0;

    for (i = start; i <= end; i++)
    {
        if (!is_space(param_1[i]))
        {
            result[ri++] = param_1[i];
            in_space = 0;
        }
        else
        {
            if (!in_space)
            {
                result[ri++] = ' ';
                in_space = 1;
            }
        }
    }

    // Remove trailing space if exists
    if (ri > 0 && result[ri - 1] == ' ')
        ri--;

    result[ri] = '\0';
    return result;
}
