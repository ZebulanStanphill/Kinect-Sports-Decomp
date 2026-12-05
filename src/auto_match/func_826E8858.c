typedef struct Stream_826E8858 {
    char pad[0xc];
    unsigned int logFlags;
    char pad2[0x15 - 0x10];
    unsigned char unusedBits;
    char pad3[0x20 - 0x16];
    int tagStack[2];
    int tagCount;
    int position;
    int bufferSize;
    int filePosition;
    unsigned char hasData;
    unsigned char *buffer;
} Stream_826E8858;

typedef struct Tag_826E8858 {
    int type;
    int off;
    int len;
    int pos;
} Tag_826E8858;

extern void fn_826E7800(Stream_826E8858 *, int);
extern void fn_826C8C70(Stream_826E8858 *, const char *, ...);

int fn_826E8858(Stream_826E8858 *r, Tag_826E8858 *out)
{
    int off;
    unsigned tag;
    int len, type;
    unsigned char *p;
    unsigned b0, b1, b2, b3;
    r->unusedBits = 0;
    off = (r->filePosition - r->bufferSize) + r->position;
    if (r->bufferSize - r->position < 2) {
        fn_826E7800(r, 2);
    }
    p = r->buffer + r->position;
    b1 = p[1];
    b0 = p[0];
    tag = ((b1 << 8) | b0) & 0xffff;
    len = tag & 0x3f;
    type = (int)tag >> 6;
    r->position = r->position + 2;
    if (len == 0x3f) {
        r->unusedBits = 0;
        if (r->bufferSize - r->position < 4) {
            fn_826E7800(r, 4);
        }
        p = r->buffer + r->position;
        b3 = p[3];
        b2 = p[2];
        b1 = p[1];
        b0 = p[0];
        len = (((((b3 << 8) | b2) << 8) | b1) << 8) | b0;
        r->position = r->position + 4;
    }
    out->off = off;
    out->type = type;
    out->len = len;
    out->pos = (r->filePosition - r->bufferSize) + r->position;
    if ((r->logFlags & 1) != 0) {
        fn_826C8C70(r, "---------------Tag type = %d, Tag length = %d, offset = %d\n", type, len, off);
    }
    r->tagStack[r->tagCount] = (r->filePosition - r->bufferSize) + r->position + len;
    r->tagCount = r->tagCount + 1;
    return type;
}
