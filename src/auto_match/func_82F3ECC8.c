typedef struct Guid_82F3ECC8 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82F3ECC8;

typedef struct Obj_82F3ECC8 Obj_82F3ECC8;

typedef struct ObjVtbl_82F3ECC8 {
    void *f[5];
    int (*GetSize)(Obj_82F3ECC8 *self, unsigned __int64 *a, unsigned __int64 *b); /* 0x14 */
} ObjVtbl_82F3ECC8;

struct Obj_82F3ECC8 {
    ObjVtbl_82F3ECC8 *vt;
    char pad4[8];
    unsigned int ready;    /* 0x0c */
    Guid_82F3ECC8 guid;    /* 0x10 */
    unsigned __int64 size; /* 0x20 */
    char pad28[0x20];
    unsigned int f48;       /* 0x48 */
    void *data;             /* 0x4c */
    unsigned short *name1;  /* 0x50 */
    unsigned short *name2;  /* 0x54 */
    unsigned int dataSize;  /* 0x58 */
    unsigned int name1Size; /* 0x5c */
    unsigned int name2Size; /* 0x60 */
};

extern void *memcpy(void *dst, const void *src, unsigned int n);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);
unsigned __int64 _byteswap_uint64(unsigned __int64);

extern char *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern int fn_82A2A378(unsigned int codePage, unsigned long flags, const unsigned short *wide, int wideCount,
                       char *multi, int multiSize, const char *defaultChar, int *usedDefault);
extern unsigned long fn_82A1F470(void);

static __forceinline long HResultFromWin32(unsigned long x)
{
    return (long)x <= 0 ? (long)x : (long)((x & 0x0000FFFF) | (7 << 16) | 0x80000000);
}

static __forceinline void WriteGuid(unsigned char *dst, const Guid_82F3ECC8 *src)
{
    Guid_82F3ECC8 g;
    g.Data1 = _byteswap_ulong(src->Data1);
    g.Data2 = _byteswap_ushort(src->Data2);
    g.Data3 = _byteswap_ushort(src->Data3);
    memcpy(g.Data4, src->Data4, 8);
    memcpy(dst, &g, 0x10);
}

long fn_82F3ECC8(Obj_82F3ECC8 *self, unsigned char *buf, unsigned int size, unsigned int *outSize)
{
    long hr = 0;
    char *name1 = 0;
    char *name2 = 0;
    unsigned __int64 total;
    unsigned char *p;
    int tooLarge;

    if (self->ready == 0) {
        hr = 0xc00d36b6;
        goto done;
    }
    if (outSize == 0 || (size != 0 && buf == 0)) {
        hr = 0x80070057;
        goto done;
    }
    self->vt->GetSize(self, &total, 0);
    tooLarge = total >= 0x100000000ULL;
    if (tooLarge) {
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
    *(unsigned int *)p = _byteswap_ulong(self->f48);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->dataSize);
    p += 4;
    memcpy(p, self->data, self->dataSize);
    p += self->dataSize;
    *(unsigned int *)p = _byteswap_ulong(self->name1Size);
    p += 4;
    if (self->name1 != 0) {
        name1 = fn_82E50BE8(self->name1Size, 0, 0, 0, 0);
        if (name1 == 0) {
            hr = 0x8007000e;
            goto done;
        }
        if (fn_82A2A378(0, 0, self->name1, -1, name1, self->name1Size, 0, 0) == 0) {
            hr = HResultFromWin32(fn_82A1F470());
            goto done;
        }
        memcpy(p, name1, self->name1Size);
        p += self->name1Size;
    }
    *(unsigned int *)p = _byteswap_ulong(self->name2Size);
    p += 4;
    if (self->name2 != 0) {
        name2 = fn_82E50BE8(self->name2Size, 0, 0, 0, 0);
        if (name2 == 0) {
            hr = 0x8007000e;
            goto done;
        }
        if (fn_82A2A378(0, 0, self->name2, -1, name2, self->name2Size, 0, 0) == 0) {
            hr = HResultFromWin32(fn_82A1F470());
            goto done;
        }
        memcpy(p, name2, self->name2Size);
    }
done:
    if (name1 != 0) {
        fn_82E4FE40(name1);
    }
    if (name2 != 0) {
        fn_82E4FE40(name2);
    }
    return hr;
}
