typedef struct Reader_82BE5C30 {
    char pad[0x1c];
    unsigned char *data; /* 0x1c */
    int pos;             /* 0x20 */
    int end;             /* 0x24 */
    int count;           /* 0x28 */
} Reader_82BE5C30;

static __forceinline int CanRead(Reader_82BE5C30 *r, int n)
{
    return r->data != 0 && r->count > 0 && r->end - r->pos >= n;
}

unsigned char fn_82BE5C30(Reader_82BE5C30 *r)
{
    unsigned char v;
    if (!CanRead(r, 1)) {
        return 0;
    }
    v = r->data[r->pos];
    r->pos += 1;
    return v;
}
