/*
**
** QWASAR.IO -- hidenp
**
** @param {char*} param_1
** @param {char*} param_2
**
** @return {int}
**
*/

int hidenp(char* param_1, char* param_2)
{
    int i = 0; 
    int j = 0; 

    // If s1 (param_1) is empty, it's hidden in any string
    if (!param_1[0])
        return 1;

    while (param_2[j]) {
        if (param_1[i] == param_2[j]) {
            i++;
            if (!param_1[i])  // Reached the end of param_1 → all chars found
                return 1;
        }
        j++;
    }

    // Not all characters in param_1 were found in order
    return 0;
}
