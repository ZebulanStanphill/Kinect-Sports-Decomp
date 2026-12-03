typedef struct Guid_82EF24C0 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82EF24C0;

typedef struct Entry_82EF24C0 {
    unsigned __int64 q0;
    unsigned __int64 q1;
    unsigned int u10;
    unsigned int u14;
    void *str;
    unsigned int str_len;
    unsigned int pad_len;
    unsigned int u24;
} Entry_82EF24C0;

typedef struct Obj_82EF24C0 Obj_82EF24C0;

typedef struct ObjVtbl_82EF24C0 {
    void *f[5];
    int (*GetSize)(Obj_82EF24C0 *self, unsigned __int64 *a, unsigned __int64 *b);
} ObjVtbl_82EF24C0;

struct Obj_82EF24C0 {
    ObjVtbl_82EF24C0 *vt;
    char pad4[8];
    unsigned int ready;    /* 0x0c */
    Guid_82EF24C0 guid;    /* 0x10 */
    unsigned __int64 size; /* 0x20 */
    char pad28[0x20];
    void *name; /* 0x48 */
    char pad4C[4];
    char list[0x368];   /* 0x50 */
    unsigned int count; /* 0x3b8 */
};

extern const Guid_82EF24C0 lbl_82154BB8;
extern unsigned int fn_82F64CE0(void *s);
extern void fn_82E57888(unsigned char **p, void *src, unsigned int len);
extern void fn_82EF1D58(char *list, unsigned int index, Entry_82EF24C0 **out);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *memset(void *dst, int val, unsigned int n);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);
unsigned __int64 _byteswap_uint64(unsigned __int64);

static __forceinline void WriteGuid(unsigned char *dst, const Guid_82EF24C0 *src)
{
    Guid_82EF24C0 g;
    g.Data1 = _byteswap_ulong(src->Data1);
    g.Data2 = _byteswap_ushort(src->Data2);
    g.Data3 = _byteswap_ushort(src->Data3);
    memcpy(g.Data4, src->Data4, 8);
    memcpy(dst, &g, 0x10);
}

int fn_82EF24C0(Obj_82EF24C0 *self, unsigned char *buf, unsigned int size, unsigned int *outSize)
{
    unsigned __int64 total;
    unsigned char *p;
    unsigned short name_len;
    unsigned int i;

    if (self->ready == 0) {
        return 0xc00d36b6;
    }
    if (outSize == 0 || (size != 0 && buf == 0)) {
        return 0x80070057;
    }
    self->vt->GetSize(self, &total, 0);
    if (total >= 0x100000000ULL) {
        return 0xc00d3a9a;
    }
    *outSize = (unsigned int)total;
    if ((unsigned int)total > size) {
        return 0xc00d36b1;
    }

    WriteGuid(buf, &self->guid);
    p = buf + 0x10;
    {
        unsigned __int64 t = self->size;
        *(unsigned __int64 *)p = _byteswap_uint64(t);
    }
    p += 8;
    WriteGuid(p, &lbl_82154BB8);
    p += 0x10;
    *(unsigned int *)p = _byteswap_ulong(self->count);
    p += 4;
    *(unsigned short *)p = 0;
    p += 2;
    name_len = 0;
    if (self->name != 0) {
        name_len = (unsigned short)((fn_82F64CE0(self->name) + 1) * 2);
    }
    *(unsigned short *)p = _byteswap_ushort(name_len);
    p += 2;
    fn_82E57888(&p, self->name, name_len);

    for (i = 0; i < self->count; i++) {
        Entry_82EF24C0 *pe;
        Entry_82EF24C0 entry;
        unsigned short record_len;

        fn_82EF1D58(self->list, i, &pe);
        entry = *pe;
        *(unsigned __int64 *)p = _byteswap_uint64(entry.q0);
        p += 8;
        *(unsigned __int64 *)p = _byteswap_uint64(entry.q1);
        p += 8;
        record_len = (unsigned short)((entry.str_len + 6) * 2 + entry.pad_len);
        *(unsigned short *)p = _byteswap_ushort(record_len);
        p += 2;
        *(unsigned int *)p = _byteswap_ulong(entry.u10);
        p += 4;
        *(unsigned int *)p = _byteswap_ulong(entry.u14);
        p += 4;
        *(unsigned int *)p = _byteswap_ulong(entry.str_len);
        p += 4;
        if (entry.str_len != 0) {
            fn_82E57888(&p, entry.str, entry.str_len * 2);
        }
        memset(p, 0, entry.pad_len);
        p += entry.pad_len;
    }

    return 0;
}
