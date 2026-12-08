typedef struct String_8268B270 {
    char *data;            /* 0x00 */
    unsigned int length;   /* 0x04 */
    unsigned int capacity; /* 0x08 */
    unsigned int grow;     /* 0x0c */
    unsigned char ascii;   /* 0x10 */
} String_8268B270;

extern void fn_8268B050(String_8268B270 *self, unsigned int length);
extern int fn_826BD7D0(int index, const char *data, int limit);
extern void *memmove(void *dst, const void *src, unsigned int n);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern unsigned int strlen(const char *s);

void fn_8268B270(String_8268B270 *self, const char *text, int index, int count)
{
    unsigned int oldLength = self->length;
    unsigned int size = count < 0 ? strlen(text) : count;
    int offset = self->ascii ? index : fn_826BD7D0(index, self->data, -1);
    unsigned int newLength = size + oldLength;

    fn_8268B050(self, newLength);
    memmove(self->data + offset + size, self->data + offset, oldLength - offset + 1);
    memcpy(self->data + offset, text, size);
    self->length = newLength;
    self->ascii = 0;
    self->data[newLength] = 0;
}
