typedef struct Entry_82F33C28 {
    unsigned int a;
    unsigned int b;
} Entry_82F33C28;

typedef struct Table_82F33C28 {
    unsigned short count;
    unsigned short pad;
    unsigned int f4;
    Entry_82F33C28 entries[1];
} Table_82F33C28;

typedef struct Header_82F33C28 {
    unsigned int f0[4];
} Header_82F33C28;

extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void *memset(void *dst, int c, unsigned int n);

int fn_82F33C28(unsigned int count, Table_82F33C28 **out)
{
    unsigned int size;
    Header_82F33C28 *mem;
    Table_82F33C28 *table;

    if (count == 0 || count > 0xffff)
        return 0x80070057;
    if (out == 0)
        return 0x80004003;
    size = (count + 2) * sizeof(Entry_82F33C28) + sizeof(Header_82F33C28);
    mem = (Header_82F33C28 *)fn_82E50BE8(size, 0, 0, 0, 0);
    if (mem == 0)
        return 0x8007000e;
    memset(mem, 0, size);
    mem++;
    ((Table_82F33C28 *)mem)->count = (unsigned short)count;
    *out = (Table_82F33C28 *)mem;
    return 0;
}
