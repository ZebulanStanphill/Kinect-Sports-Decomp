typedef struct Reader_82BE5C78 {
    char pad[0x1c];
    unsigned char *data; /* 0x1c */
    int pos;             /* 0x20 */
    int end;             /* 0x24 */
    int count;           /* 0x28 */
} Reader_82BE5C78;

extern unsigned short fn_82BE5C78(Reader_82BE5C78 *r);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *(*lbl_831751D0)(unsigned int size);

static __forceinline int CanRead(Reader_82BE5C78 *r, int n)
{
    return r->data != 0 && r->count > 0 && r->end - r->pos >= n;
}

void fn_82BE5E88(Reader_82BE5C78 *r, void **out, unsigned short *size)
{
    void *p;

    if (size == 0) {
        return;
    }
    *size = fn_82BE5C78(r);
    if (*size == 0) {
        *out = 0;
        return;
    }
    if (!CanRead(r, *size)) {
        return;
    }
    p = lbl_831751D0(*size);
    *out = p;
    if (p == 0) {
        return;
    }
    memcpy(p, r->data + r->pos, *size);
    r->pos += *size;
}
