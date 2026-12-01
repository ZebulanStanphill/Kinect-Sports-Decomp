typedef struct StringBuffer_8268BF50 {
    char *data;                 /* 0x00 */
    unsigned int size;          /* 0x04 */
    unsigned int bufferSize;    /* 0x08 */
    unsigned int growSize;      /* 0x0c */
    unsigned char lengthIsSize; /* 0x10 */
    void *heap;                 /* 0x14 */
} StringBuffer_8268BF50;

extern void *lbl_831E7E64;
extern unsigned int fn_826BD078(const char **text);
extern void fn_8268B120(StringBuffer_8268BF50 *buffer, unsigned int c);
extern void fn_8268B1F0(StringBuffer_8268BF50 *buffer, const char *text, int length);
extern void fn_8268BB68(void *out, StringBuffer_8268BF50 *buffer);
extern void fn_8267BE38(void *block);

void fn_8268BF50(const char *text, int unused, void *out)
{
    StringBuffer_8268BF50 buffer;
    unsigned int c;

    buffer.data = 0;
    buffer.size = 0;
    buffer.bufferSize = 0;
    buffer.growSize = 0x200;
    buffer.lengthIsSize = 0;
    buffer.heap = lbl_831E7E64;
    while ((c = fn_826BD078(&text)) != 0) {
        if (c == '<') {
            fn_8268B1F0(&buffer, "&lt;", 4);
        } else if (c == '>') {
            fn_8268B1F0(&buffer, "&gt;", 4);
        } else if (c == '"') {
            fn_8268B1F0(&buffer, "&quot;", 6);
        } else if (c == '\'') {
            fn_8268B1F0(&buffer, "&apos;", 6);
        } else if (c == '&') {
            fn_8268B1F0(&buffer, "&amp;", 5);
        } else {
            fn_8268B120(&buffer, c);
        }
    }
    fn_8268BB68(out, &buffer);
    if (buffer.data != 0) {
        fn_8267BE38(buffer.data);
    }
}
