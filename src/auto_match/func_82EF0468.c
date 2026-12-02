typedef struct Guid_82EF0468 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82EF0468;

typedef struct String_82EF0468 {
    unsigned int length;
    unsigned short *chars;
} String_82EF0468;

typedef struct Entry_82EF0468 {
    unsigned int id;
    unsigned short type;
    unsigned short pad6;
    unsigned int length;
    unsigned short *chars;
} Entry_82EF0468;

typedef struct Obj_82EF0468 Obj_82EF0468;

typedef struct ObjVtbl_82EF0468 {
    void *f[5];
    int (*GetSize)(Obj_82EF0468 *self, unsigned __int64 *a, unsigned __int64 *b);
} ObjVtbl_82EF0468;

struct Obj_82EF0468 {
    ObjVtbl_82EF0468 *vt;
    char pad4[8];
    unsigned int ready;    /* 0x0c */
    Guid_82EF0468 guid;    /* 0x10 */
    unsigned __int64 size; /* 0x20 */
    char pad28[0x20];
    char entries[0x1ac - 0x48];  /* 0x48 */
    unsigned int entryCount;     /* 0x1ac */
    char strings[0x26c - 0x1b0]; /* 0x1b0 */
    unsigned int stringCount;    /* 0x26c */
};

extern const Guid_82EF0468 lbl_82154BC8;

extern void fn_82EEFD30(char *strings, unsigned int index, void **out);
extern void fn_82EEFC00(char *entries, unsigned int index, void **out);
extern void *memcpy(void *dst, const void *src, unsigned int n);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);
unsigned __int64 _byteswap_uint64(unsigned __int64);

static __forceinline void WriteGuid(unsigned char *dst, const Guid_82EF0468 *src)
{
    Guid_82EF0468 g;
    g.Data1 = _byteswap_ulong(src->Data1);
    g.Data2 = _byteswap_ushort(src->Data2);
    g.Data3 = _byteswap_ushort(src->Data3);
    memcpy(g.Data4, src->Data4, 8);
    memcpy(dst, &g, 0x10);
}

int fn_82EF0468(Obj_82EF0468 *self, unsigned char *buf, unsigned int size, unsigned int *outSize)
{
    unsigned __int64 total;
    unsigned char *p;
    unsigned int i;
    unsigned int len;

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
    WriteGuid(p, &lbl_82154BC8);
    p += 0x10;
    *(unsigned short *)p = _byteswap_ushort((unsigned short)self->entryCount);
    p += 2;
    *(unsigned short *)p = _byteswap_ushort((unsigned short)self->stringCount);
    p += 2;
    {
        void *item;

        for (i = 0; i < self->stringCount; i++) {
            String_82EF0468 s;
            fn_82EEFD30(self->strings, i, &item);
            s = *(String_82EF0468 *)item;
            if (s.chars != 0) {
                len = s.length * 2;
                *(unsigned short *)p = _byteswap_ushort((unsigned short)s.length);
                p += 2;
                memcpy(p, s.chars, len);
                p += len;
            } else {
                *(unsigned short *)p = 0;
                p += 2;
            }
        }
        for (i = 0; i < self->entryCount; i++) {
            Entry_82EF0468 e;
            fn_82EEFC00(self->entries, i, &item);
            e = *(Entry_82EF0468 *)item;
            *(unsigned int *)p = _byteswap_ulong(e.id);
            p += 4;
            *(unsigned short *)p = _byteswap_ushort(e.type);
            p += 2;
            if (e.chars != 0) {
                len = e.length * 2;
                *(unsigned short *)p = _byteswap_ushort((unsigned short)e.length);
                p += 2;
                memcpy(p, e.chars, len);
                p += len;
            } else {
                *(unsigned short *)p = 0;
                p += 2;
            }
        }
    }
    return 0;
}
