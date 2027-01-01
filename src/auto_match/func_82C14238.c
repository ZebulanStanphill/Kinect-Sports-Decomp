typedef unsigned __int64 u64;
typedef unsigned char byte;

typedef struct Text_82C14238 {
    unsigned short lengths[5];
    byte *strings[5];
} Text_82C14238;

typedef struct Parser_82C14238 {
    u64 position;
    char pad[0xcc - 8];
    Text_82C14238 *text;
} Parser_82C14238;

extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_8265C990(void *, unsigned int);
extern unsigned int fn_82C038C8(Parser_82C14238 *, u64, unsigned int, byte **);
extern int fn_82C12DD0(Parser_82C14238 *, u64 *, u64, unsigned short *, byte **);
extern void *memset(void *, int, unsigned int);
#define TAG 0x248c8000
#define READ_LENGTH(i)                                                                                       \
    text->lengths[i] = data[1] * 256 + data[0];                                                              \
    data += 2

static __inline void swapWords(byte *data, unsigned int count)
{
    while (count--) {
        byte temp = data[0];
        data[0] = data[1];
        data[1] = temp;
        data += 2;
    }
}

#define READ_STRING(i)                                                                                       \
    result = fn_82C12DD0(parser, &pos, end, &text->lengths[i], &text->strings[i]);                           \
    if (result)                                                                                              \
        goto fail;                                                                                           \
    swapWords(text->strings[i], text->lengths[i] / 2)

int fn_82C14238(Parser_82C14238 *parser, unsigned int size)
{
    u64 pos = parser->position;
    u64 end = pos + size - 24;
    int result = 0;
    byte *data = 0;
    Text_82C14238 *text;

    if (!parser->text) {
        text = parser->text = fn_8265C940(sizeof(*text), TAG);
        if (!text) {
            result = 5;
            goto fail;
        }
        memset(text, 0, sizeof(*text));
        if (pos + 10 > end) {
            result = 6;
            goto fail;
        }
        if (fn_82C038C8(parser, pos, 10, &data) != 10) {
            result = 3;
            goto fail;
        }

        pos += 10;
        READ_LENGTH(0);
        READ_LENGTH(1);
        READ_LENGTH(2);
        READ_LENGTH(3);
        READ_LENGTH(4);
        READ_STRING(0);
        READ_STRING(1);
        READ_STRING(2);
        READ_STRING(3);
        READ_STRING(4);
    fail:
        if (result) {
            text = parser->text;
            if (text) {
                fn_8265C990(text->strings[0], TAG);
                fn_8265C990(text->strings[1], TAG);
                fn_8265C990(text->strings[2], TAG);
                fn_8265C990(text->strings[3], TAG);
                fn_8265C990(text->strings[4], TAG);
                fn_8265C990(parser->text, TAG);
                parser->text = 0;
            }
        }
    }
    parser->position = end;
    return result;
}
