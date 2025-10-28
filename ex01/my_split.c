#include <stdlib.h>

void* my_split(char* param_1, char* param_2)
{
    if (!param_1 || !param_2)
        return NULL;

    char sep = param_2[0];
    int i = 0, count = 0, in_word = 0;

    
    while (param_1[i] != '\0') {
        if (param_1[i] != sep) {
            if (in_word == 0) {
                count++;
                in_word = 1;
            }
        } else {
            in_word = 0;
        }
        i++;
    }

    
    struct local_string_array {
        int size;
        char** array;
    };

    struct local_string_array* result =
        (struct local_string_array*)malloc(sizeof(struct local_string_array));
    if (!result) return NULL;

    result->size = count;
    result->array = (char**)malloc(sizeof(char*) * count);
    if (!result->array) return NULL;

    
    i = 0;
    int j = 0;
    while (param_1[i] != '\0' && j < count) {
        while (param_1[i] == sep && param_1[i] != '\0')
            i++;
        if (param_1[i] == '\0')
            break;

        int start = i;
        int len = 0;
        while (param_1[i] != sep && param_1[i] != '\0') {
            len++;
            i++;
        }

        char* word = (char*)malloc(len + 1);
        int k = 0;
        while (k < len) {
            word[k] = param_1[start + k];
            k++;
        }
        word[len] = '\0';

        result->array[j++] = word;
    }

    
    return (void*)result;
}