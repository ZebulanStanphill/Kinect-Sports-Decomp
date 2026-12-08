typedef unsigned int uint;

typedef struct Buf_82A9ECB8 {
    char *data;
    uint size;
    uint cap;
} Buf_82A9ECB8;

typedef struct Obj_82A9ECB8 {
    char pad0[0x2c];
    Buf_82A9ECB8 buf;   /* 0x2c */
    char pad38[0x90 - 0x38];
    int status;         /* 0x90 */
} Obj_82A9ECB8;

extern void fn_82A9A6F8(Buf_82A9ECB8 *b, uint size, int *status);
extern void *memcpy(void *dst, const void *src, uint n);

static __forceinline uint StrLen_82A9ECB8(const char *s)
{
    const char *e = s;
    while (*e++ != '\0')
        ;
    return (uint)(e - s - 1);
}

int fn_82A9ECB8(Obj_82A9ECB8 *p, const char *s)
{
    int result;
    int *status;
    int old;
    uint len;
    uint newSize;
    Buf_82A9ECB8 *b;

    status = &p->status;
    result = -1;
    if (*status >= 0) {
        old = p->buf.size;
        len = StrLen_82A9ECB8(s);
        b = &p->buf;
        newSize = old + len + 1;
        if (newSize > b->cap) {
            fn_82A9A6F8(b, newSize, status);
        }
        b->size = newSize;
        if (*status >= 0) {
            memcpy(b->data + old, s, len + 1);
            result = old;
        }
    }
    return result;
}
