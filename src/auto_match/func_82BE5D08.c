typedef struct Reader_82BE5D08 {
    char pad[0x1c];
    unsigned char *data; /* 0x1c */
    int pos;             /* 0x20 */
    int end;             /* 0x24 */
    int count;           /* 0x28 */
} Reader_82BE5D08;

static __forceinline int CanRead(Reader_82BE5D08 *r, int n)
{
    return r->data != 0 && r->count > 0 && r->end - r->pos >= n;
}

extern __int64 fn_82BA02A8(__int64 value);

__int64 fn_82BE5D08(Reader_82BE5D08 *reader)
{
    if (!CanRead(reader, 8)) {
        return 0;
    } else {
        int pos = reader->pos;
        __int64 value = *(__int64 *)(pos + reader->data);
        int nextPosition;
        nextPosition = reader->pos + 8;
        reader->pos = nextPosition;
        return fn_82BA02A8(value);
    }
}
