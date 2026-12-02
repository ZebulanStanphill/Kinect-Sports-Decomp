typedef struct Guid_82F3A300 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82F3A300;

typedef struct SubItem_82F3A300 {
    unsigned short f0;
    unsigned short f2;
    const void *p4;
} SubItem_82F3A300;

typedef struct Entry_82F3A300 {
    Guid_82F3A300 guid;    /* 0x00 */
    unsigned int f10;      /* 0x10 */
    char subpool[0xbc];    /* 0x14 */
    unsigned int subCount; /* 0xd0 */
    unsigned int dataSize; /* 0xd4 */
    const void *data;      /* 0xd8 */
} Entry_82F3A300;

typedef struct Obj_82F3A300 Obj_82F3A300;

typedef struct ObjVtbl_82F3A300 {
    void *f[5];
    int (*GetSize)(Obj_82F3A300 *self, unsigned __int64 *a, unsigned __int64 *b);
} ObjVtbl_82F3A300;

struct Obj_82F3A300 {
    ObjVtbl_82F3A300 *vt;
    char pad4[8];
    unsigned int ready;    /* 0x0c */
    Guid_82F3A300 guid;    /* 0x10 */
    unsigned __int64 size; /* 0x20 */
    char pad28[0x20];
    char pool[0x1220];  /* 0x48 */
    unsigned int count; /* 0x1268 */
};

extern long fn_82F39E50(char *pool, unsigned int index, Entry_82F3A300 **out);
extern long fn_82F39D20(char *subpool, unsigned int index, SubItem_82F3A300 **out);
extern void *memcpy(void *dst, const void *src, unsigned int n);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);
unsigned __int64 _byteswap_uint64(unsigned __int64);

static __forceinline void WriteGuid(unsigned char *dst, const Guid_82F3A300 *src)
{
    Guid_82F3A300 g;
    g.Data1 = _byteswap_ulong(src->Data1);
    g.Data2 = _byteswap_ushort(src->Data2);
    g.Data3 = _byteswap_ushort(src->Data3);
    *(unsigned __int64 *)g.Data4 = *(const unsigned __int64 *)src->Data4;
    memcpy(dst, &g, sizeof(g));
}

static __forceinline Entry_82F3A300 *GetEntry(char *pool, unsigned int index)
{
    Entry_82F3A300 *entry;
    fn_82F39E50(pool, index, &entry);
    return entry;
}

static __forceinline SubItem_82F3A300 *GetSub(char *subpool, unsigned int index)
{
    SubItem_82F3A300 *sub;
    fn_82F39D20(subpool, index, &sub);
    return sub;
}

int fn_82F3A300(Obj_82F3A300 *self, unsigned char *buf, unsigned int size, unsigned int *outSize)
{
    unsigned __int64 total;
    unsigned short i;
    unsigned short j;
    unsigned char *p;

    if (self->ready == 0) {
        return 0xc00d36b6;
    } else if (outSize == 0 || (size != 0 && buf == 0)) {
        return 0x80070057;
    } else {
        self->vt->GetSize(self, &total, 0);
        if (total >= 0x100000000ULL) {
            return 0xc00d3a9a;
        } else {
            *outSize = (unsigned int)total;
            if ((unsigned int)total > size) {
                return 0xc00d36b1;
            } else {
                WriteGuid(buf, &self->guid);
                p = buf + 0x10;
                {
                    unsigned __int64 t = self->size;
                    *(unsigned __int64 *)p = _byteswap_uint64(t);
                }
                p += 8;
                *(unsigned short *)p = _byteswap_ushort((unsigned short)self->count);
                p += 2;
                for (i = 0; i < self->count; i++) {
                    WriteGuid(p, &GetEntry(self->pool, i)->guid);
                    p += 0x10;
                    *(unsigned int *)p = _byteswap_ulong(GetEntry(self->pool, i)->f10);
                    p += 4;
                    *(unsigned short *)p =
                        _byteswap_ushort((unsigned short)GetEntry(self->pool, i)->subCount);
                    p += 2;
                    for (j = 0; j < GetEntry(self->pool, i)->subCount; j++) {
                        *(unsigned short *)p =
                            _byteswap_ushort(GetSub(GetEntry(self->pool, i)->subpool, j)->f0);
                        p += 2;
                        *(unsigned short *)p =
                            _byteswap_ushort(GetSub(GetEntry(self->pool, i)->subpool, j)->f2);
                        p += 2;
                        if (GetSub(GetEntry(self->pool, i)->subpool, j)->f2 != 0) {
                            Entry_82F3A300 *e1;
                            Entry_82F3A300 *e2;
                            SubItem_82F3A300 *s1;
                            SubItem_82F3A300 *s2;
                            unsigned short len;
                            fn_82F39E50(self->pool, i, &e1);
                            fn_82F39D20(e1->subpool, j, &s1);
                            fn_82F39E50(self->pool, i, &e2);
                            fn_82F39D20(e2->subpool, j, &s2);
                            len = s1->f2;
                            memcpy(p, s2->p4, len);
                            p += len;
                        }
                    }
                    *(unsigned int *)p = _byteswap_ulong(GetEntry(self->pool, i)->dataSize);
                    p += 4;
                    if (GetEntry(self->pool, i)->dataSize != 0) {
                        Entry_82F3A300 *e3;
                        Entry_82F3A300 *e4;
                        unsigned int len;
                        fn_82F39E50(self->pool, i, &e3);
                        fn_82F39E50(self->pool, i, &e4);
                        len = e3->dataSize;
                        memcpy(p, e4->data, len);
                        p += len;
                    }
                }
            }
        }
    }
    return 0;
}
