#include <string.h>

void fn_82876A38(char *text)
{
    unsigned int length = strlen(text);
    unsigned int index;
    for (index = 0; index < length; ++index) {
        signed char ch = text[index];
        if (ch >= 'A' && ch <= 'Z') {
            text[index] = (char)(ch + ('a' - 'A'));
        }
    }
}
