typedef struct Reader_82BE5C78 {
    char pad[0x1c];
    unsigned char *data; /* 0x1c */
    int pos;             /* 0x20 */
    int end;             /* 0x24 */
    int count;           /* 0x28 */
} Reader_82BE5C78;

static __forceinline int CanRead(Reader_82BE5C78 *r, int n)
{
    return r->data != 0 && r->count > 0 && r->end - r->pos >= n;
}

unsigned short fn_82BE5C78(Reader_82BE5C78 *r)
{
    unsigned short v;
    if (!CanRead(r, 2)) {
        return 0;
    }
    v = *(unsigned short *)(r->data + r->pos);
    r->pos += 2;
    return v;
}
