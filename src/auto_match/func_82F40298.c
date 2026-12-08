typedef struct Guid_82F40298 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82F40298;

typedef struct Obj_82F40298 Obj_82F40298;

typedef struct ObjVtbl_82F40298 {
    void *f[5];
    int (*GetSize)(Obj_82F40298 *self, unsigned __int64 *a, unsigned __int64 *b);
} ObjVtbl_82F40298;

struct Obj_82F40298 {
    ObjVtbl_82F40298 *vt;
    char pad4[8];
    unsigned int ready;          /* 0x0c */
    Guid_82F40298 guid;          /* 0x10 */
    unsigned __int64 size;       /* 0x20 */
    char pad28[0x20];
    Guid_82F40298 guid2;         /* 0x48 */
    unsigned short f58;          /* 0x58 */
};

extern void *memcpy(void *dst, const void *src, unsigned int n);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);
unsigned __int64 _byteswap_uint64(unsigned __int64);

static __forceinline void WriteGuid(unsigned char *dst, const Guid_82F40298 *src)
{
    Guid_82F40298 g;
    g.Data1 = _byteswap_ulong(src->Data1);
    g.Data2 = _byteswap_ushort(src->Data2);
    g.Data3 = _byteswap_ushort(src->Data3);
    memcpy(g.Data4, src->Data4, 8);
    memcpy(dst, &g, 0x10);
}

int fn_82F40298(Obj_82F40298 *self, unsigned char *buf, unsigned int size, unsigned int *outSize)
{
    int hr = 0;
    unsigned __int64 total;
    unsigned char *p;

    if (self->ready == 0) {
        hr = 0xc00d36b6;
        goto done;
    }
    if (outSize == 0) goto invalid;
    if (size != 0 && buf == 0) {
invalid:
        hr = 0x80070057;
        goto done;
    }
    self->vt->GetSize(self, &total, 0);
    if (total >= 0x100000000ULL) {
        hr = 0xc00d3a9a;
        goto done;
    }
    *outSize = (unsigned int)total;
    if ((unsigned int)total > size) {
        hr = 0xc00d36b1;
        goto done;
    }
    WriteGuid(buf, &self->guid);
    p = buf + 0x10;
    {
        unsigned __int64 t = self->size;
        *(unsigned __int64 *)p = _byteswap_uint64(t);
    }
    p += 8;
    WriteGuid(p, &self->guid2);
    p += 0x10;
    *(unsigned short *)p = _byteswap_ushort(self->f58);
    p += 2;
    if (self->size < 0x2e) {
        hr = 0xc00d3a9a;
        goto done;
    }
    *(unsigned int *)p = _byteswap_ulong((unsigned int)self->size - 0x2e);
done:
    return hr;
}
