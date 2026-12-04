typedef struct Reader_82BE5CC0 {
    char pad[0x1c];
    unsigned char *data; /* 0x1c */
    int pos;             /* 0x20 */
    int end;             /* 0x24 */
    int count;           /* 0x28 */
} Reader_82BE5CC0;

static __forceinline int CanRead(Reader_82BE5CC0 *r, int n)
{
    return r->data != 0 && r->count > 0 && r->end - r->pos >= n;
}

unsigned int fn_82BE5CC0(Reader_82BE5CC0 *r)
{
    unsigned int v;
    if (!CanRead(r, 4)) {
        return 0;
    }
    v = *(unsigned int *)(r->data + r->pos);
    r->pos += 4;
    return v;
}
