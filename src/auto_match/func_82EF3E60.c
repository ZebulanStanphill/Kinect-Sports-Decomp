typedef struct Guid_82EF3E60 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82EF3E60;

typedef struct Obj_82EF3E60 Obj_82EF3E60;

typedef struct ObjVtbl_82EF3E60 {
    void *f[5];
    int (*GetSize)(Obj_82EF3E60 *self, unsigned __int64 *a, unsigned __int64 *b);
} ObjVtbl_82EF3E60;

struct Obj_82EF3E60 {
    ObjVtbl_82EF3E60 *vt; /* 0x00 */
    char pad4[8];
    unsigned int ready;         /* 0x0c */
    Guid_82EF3E60 guid;         /* 0x10 */
    unsigned __int64 totalSize; /* 0x20 */
    char pad28[0x20];
    const char *name;      /* 0x48 */
    const char *value;     /* 0x4c */
    void *data;            /* 0x50 */
    unsigned int dataSize; /* 0x54 */
    const char *text;      /* 0x58 */
};

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern unsigned int strlen(const char *s);
extern int fn_82936290(char *dst, unsigned int cap, const char *src);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);
unsigned __int64 _byteswap_uint64(unsigned __int64);

static __forceinline void WriteGuid(unsigned char *dst, const Guid_82EF3E60 *src)
{
    Guid_82EF3E60 g;
    g.Data1 = _byteswap_ulong(src->Data1);
    g.Data2 = _byteswap_ushort(src->Data2);
    g.Data3 = _byteswap_ushort(src->Data3);
    memcpy(g.Data4, src->Data4, 8);
    memcpy(dst, &g, 0x10);
}

static __forceinline int CopyString(char *dst, unsigned int cap, const char *src)
{
    if (cap > 0x7fffffff) {
        return 0x80070057;
    }
    return fn_82936290(dst, cap, src);
}

int fn_82EF3E60(Obj_82EF3E60 *o, unsigned char *buf, unsigned int size, unsigned int *outSize)
{
    Obj_82EF3E60 *self = o;
    unsigned __int64 total;
    unsigned char *p;
    int hr;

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
        unsigned __int64 t = self->totalSize;
        *(unsigned __int64 *)p = _byteswap_uint64(t);
    }
    p += 8;
    *(unsigned int *)p = _byteswap_ulong(self->dataSize);
    p += 4;
    if (self->dataSize != 0) {
        memcpy(p, self->data, self->dataSize);
        p += self->dataSize;
    }

    if (self->name != 0) {
        *(unsigned int *)p = _byteswap_ulong(strlen(self->name) + 1);
        p += 4;
        hr = CopyString((char *)p, strlen(self->name) + 1, self->name);
        if (hr < 0) {
            return hr;
        }
        p += strlen(self->name) + 1;
    } else {
        *(unsigned int *)p = _byteswap_ulong(0);
        p += 4;
    }

    if (self->value != 0) {
        *(unsigned int *)p = _byteswap_ulong(strlen(self->value) + 1);
        p += 4;
        hr = CopyString((char *)p, strlen(self->value) + 1, self->value);
        if (hr < 0) {
            return hr;
        }
        p += strlen(self->value) + 1;
    } else {
        *(unsigned int *)p = _byteswap_ulong(0);
        p += 4;
    }

    if (self->text != 0) {
        *(unsigned int *)p = _byteswap_ulong(strlen(self->text) + 1);
        p += 4;
        hr = CopyString((char *)p, strlen(self->text) + 1, self->text);
        if (hr < 0) {
            return hr;
        }
        p += strlen(self->text) + 1;
    } else {
        *(unsigned int *)p = _byteswap_ulong(0);
        p += 4;
    }

    return 0;
}
