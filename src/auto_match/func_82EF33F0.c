typedef struct Guid_82EF33F0 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82EF33F0;

typedef struct Item_82EF33F0 {
    unsigned short f0;
    unsigned short f2;
    const unsigned short *p4;
    const unsigned short *p8;
    unsigned short fc;
    unsigned short padE;
    const void *p10;
    unsigned short f14;
    unsigned short pad16;
} Item_82EF33F0;

typedef struct Writer_82EF33F0 {
    unsigned char *cur;
} Writer_82EF33F0;

typedef struct Obj_82EF33F0 Obj_82EF33F0;

typedef struct ObjVtbl_82EF33F0 {
    void *f[5];
    int (*GetSize)(Obj_82EF33F0 *self, unsigned __int64 *a, unsigned __int64 *b);
} ObjVtbl_82EF33F0;

struct Obj_82EF33F0 {
    ObjVtbl_82EF33F0 *vt;
    char pad4[8];
    unsigned int ready;    /* 0x0c */
    Guid_82EF33F0 guid;    /* 0x10 */
    unsigned __int64 size; /* 0x20 */
    char pad28[0x20];
    Guid_82EF33F0 guid2; /* 0x48 */
    char pool[0x20c];    /* 0x58 */
    unsigned int count;  /* 0x264 */
};

extern long fn_82EF2CB8(char *pool, unsigned int index, Item_82EF33F0 **out);
extern void fn_82E57888(Writer_82EF33F0 *w, const unsigned short *src, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int n);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);
unsigned __int64 _byteswap_uint64(unsigned __int64);

static __forceinline void WriteGuid(unsigned char *dst, const Guid_82EF33F0 *src)
{
    Guid_82EF33F0 g;
    g.Data1 = _byteswap_ulong(src->Data1);
    g.Data2 = _byteswap_ushort(src->Data2);
    g.Data3 = _byteswap_ushort(src->Data3);
    *(unsigned __int64 *)g.Data4 = *(const unsigned __int64 *)src->Data4;
    memcpy(dst, &g, sizeof(g));
}

static __forceinline Item_82EF33F0 *GetItem(char *pool, unsigned int index)
{
    Item_82EF33F0 *item;
    fn_82EF2CB8(pool, index, &item);
    return item;
}

int fn_82EF33F0(Obj_82EF33F0 *self, unsigned char *buf, unsigned int size, unsigned int *outSize)
{
    int hr;
    unsigned __int64 total;
    unsigned int i;
    unsigned char *p;

    hr = 0;
    total = 0;
    if (self->ready == 0) {
        hr = 0xc00d36b6;
    } else if (outSize == 0 || (size != 0 && buf == 0)) {
        hr = 0x80070057;
    } else {
        self->vt->GetSize(self, &total, 0);
        if (total >= 0x100000000ULL) {
            hr = 0xc00d3a9a;
        } else {
            *outSize = (unsigned int)total;
            if ((unsigned int)total > size) {
                hr = 0xc00d36b1;
            } else {
                WriteGuid(buf, &self->guid);
                p = buf + 0x10;
                {
                    unsigned __int64 t = self->size;
                    *(unsigned __int64 *)p = _byteswap_uint64(t);
                }
                p += 8;
                WriteGuid(p, &self->guid2);
                p += 0x10;
                *(unsigned int *)p = _byteswap_ulong(self->count);
                p += 4;
                for (i = 0; i < self->count; i++) {
                    Writer_82EF33F0 w;
                    Item_82EF33F0 *item2;
                    Item_82EF33F0 *item3;
                    Item_82EF33F0 *item4;
                    Item_82EF33F0 *item5;
                    Item_82EF33F0 *item6;
                    Item_82EF33F0 *item8;
                    Item_82EF33F0 *item9;
                    unsigned char *dst;
                    unsigned short len;

                    *(unsigned short *)p = _byteswap_ushort(GetItem(self->pool, i)->f0);
                    p += 2;
                    *(unsigned short *)p = _byteswap_ushort(GetItem(self->pool, i)->f2);
                    p += 2;
                    w.cur = p;
                    fn_82EF2CB8(self->pool, i, &item2);
                    fn_82EF2CB8(self->pool, i, &item3);
                    fn_82E57888(&w, item3->p4, (unsigned int)item2->f2 * 2);
                    fn_82EF2CB8(self->pool, i, &item4);
                    dst = w.cur;
                    w.cur = dst + 2;
                    *(unsigned short *)dst = _byteswap_ushort(item4->fc);
                    fn_82EF2CB8(self->pool, i, &item5);
                    fn_82EF2CB8(self->pool, i, &item6);
                    fn_82E57888(&w, item6->p8, (unsigned int)item5->fc * 2);
                    {
                        unsigned short v = GetItem(self->pool, i)->f14;
                        unsigned char *q = w.cur;
                        p = q + 2;
                        *(unsigned short *)q = _byteswap_ushort(v);
                    }
                    fn_82EF2CB8(self->pool, i, &item8);
                    fn_82EF2CB8(self->pool, i, &item9);
                    len = item8->f14;
                    memcpy(p, item9->p10, len);
                    p += len;
                }
            }
        }
    }
    return hr;
}
