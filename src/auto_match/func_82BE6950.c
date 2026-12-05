typedef struct Reader_82BE6950 {
    char pad[0x1c];
    unsigned char *data; /* 0x1c */
    int pos;             /* 0x20 */
    int end;             /* 0x24 */
    int count;           /* 0x28 */
} Reader_82BE6950;

extern unsigned short fn_82BE5C78(Reader_82BE6950 *r);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *(*lbl_831751D0)(unsigned int size);
extern char lbl_820E975C;

char *fn_82BE6950(Reader_82BE6950 *r)
{
    unsigned short size;
    char *p;

    size = fn_82BE5C78(r);
    if (size > 2000) {
        return 0;
    }
    if (r->data == 0) {
        return 0;
    }
    if (r->count <= 0) {
        return 0;
    }
    if (r->end - r->pos < size) {
        return 0;
    }
    p = lbl_831751D0(size + 1);
    if (p == 0) {
        return 0;
    }
    memcpy(p, r->data + r->pos, size);
    p[size] = lbl_820E975C;
    r->pos += size;
    return p;
}
