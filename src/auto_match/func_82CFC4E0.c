typedef struct String_82CFC478 {
    char *data;
    int size;
    int capacity;
} String_82CFC478;

unsigned int strlen(const char *s);

void fn_82CFC4E0(unsigned char *out, const String_82CFC478 *self, const char *suffix)
{
    int start = self->size - strlen(suffix) - 1;
    if (start < 0) {
        *out = 0;
        return;
    }
    if (*suffix != 0) {
        const char *data = self->data;
        do {
            if (data[start] != *suffix) {
                *out = 0;
                return;
            }
            start++;
        } while (*++suffix != 0);
    }
    *out = 1;
}
