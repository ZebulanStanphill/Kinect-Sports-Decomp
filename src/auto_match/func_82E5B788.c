typedef struct Guid_82E5B788 {
    unsigned int data1;     /* 0x0 */
    unsigned short data2;   /* 0x4 */
    unsigned short data3;   /* 0x6 */
    unsigned char data4[8]; /* 0x8 */
} Guid_82E5B788;

typedef struct Entry_82E5B788 {
    Guid_82E5B788 id;     /* 0x00 */
    unsigned short type;  /* 0x10 */
    unsigned short pad12; /* 0x12 */
    unsigned int size;    /* 0x14 */
    void *data;           /* 0x18 */
} Entry_82E5B788;

typedef struct Obj_82E5B788 {
    char pad[0x8c];
    char tab[0x68];     /* 0x8c */
    unsigned int count; /* 0xf4 */
} Obj_82E5B788;

extern int fn_82E5AF48(void *table, unsigned int index, Entry_82E5B788 **out);
extern unsigned char lbl_82154BD8[16];
int memcmp(const void *a, const void *b, unsigned int n);
void *memcpy(void *dst, const void *src, unsigned int n);
unsigned short _byteswap_ushort(unsigned short v);
unsigned long _byteswap_ulong(unsigned long v);

static __forceinline Entry_82E5B788 *Get_82E5B788(int ok, Entry_82E5B788 *v)
{
    return ok ? v : 0;
}

int fn_82E5B788(Obj_82E5B788 *o, unsigned char **cursor)
{
    unsigned int i;
    Entry_82E5B788 *e;
    Entry_82E5B788 *out;
    Guid_82E5B788 id;

    for (i = 0; i < o->count; i++) {
        int ok = fn_82E5AF48(o->tab, i, &out);
        e = Get_82E5B788(ok, out);
        if (e != 0 && memcmp(lbl_82154BD8, e, 16) != 0) {
            id.data1 = _byteswap_ulong(e->id.data1);
            id.data2 = _byteswap_ushort(e->id.data2);
            id.data3 = _byteswap_ushort(e->id.data3);
            memcpy(id.data4, e->id.data4, 8);
            memcpy(*cursor, &id, 16);
            *cursor += 16;
            *(unsigned short *)*cursor = _byteswap_ushort(e->type);
            *cursor += 2;
            *(unsigned int *)*cursor = _byteswap_ulong(e->size);
            *cursor += 4;
            if (e->size != 0) {
                memcpy(*cursor, e->data, e->size);
                *cursor += e->size;
            }
        }
    }
    return 0;
}
