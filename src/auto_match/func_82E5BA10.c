typedef struct Guid_82E5BA10 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82E5BA10;

typedef struct Writer_82E5BA10 {
    unsigned char *cur;
} Writer_82E5BA10;

typedef struct Entry_82E5BA10 {
    const unsigned short *data; /* 0x0 */
    unsigned short id;          /* 0x4 */
    unsigned short size;        /* 0x6 */
} Entry_82E5BA10;

typedef struct Obj_82E5BA10 Obj_82E5BA10;

typedef struct ObjVtbl_82E5BA10 {
    void *f[5];
    int (*GetSize)(Obj_82E5BA10 *self, unsigned __int64 *a, unsigned __int64 *b);
} ObjVtbl_82E5BA10;

struct Obj_82E5BA10 {
    ObjVtbl_82E5BA10 *vt;
    char pad4[8];
    unsigned int ready;    /* 0x0c */
    Guid_82E5BA10 guid;    /* 0x10 */
    unsigned __int64 size; /* 0x20 */
    char pad28[0x20];
    unsigned __int64 q48; /* 0x48 */
    unsigned __int64 q50; /* 0x50 */
    unsigned int d58[8];  /* 0x58 */
    unsigned short h78;   /* 0x78 */
    unsigned short h7a;   /* 0x7a */
    char pad7c[4];
    unsigned __int64 q80; /* 0x80 */
    void *ext;            /* 0x88 */
    char pad8c[0x6c];
    char table[0x68];   /* 0xf8 */
    unsigned int count; /* 0x160 */
};

extern void *memcpy(void *dst, const void *src, unsigned int n);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);
extern int fn_82E5B6B8(Obj_82E5BA10 *self, Writer_82E5BA10 *w);
extern int fn_82E5B788(Obj_82E5BA10 *self, Writer_82E5BA10 *w);
extern int fn_82E5AFB0(void *table, unsigned int index, Entry_82E5BA10 **out);
extern void fn_82E57888(Writer_82E5BA10 *w, const unsigned short *src, unsigned int size);
extern int fn_82E5C290(void *ext, unsigned char *buf, unsigned int size, unsigned int *outSize);

static __forceinline void WriteGuid(unsigned char *dst, const Guid_82E5BA10 *src)
{
    unsigned char *out = dst;
    Guid_82E5BA10 g;
    g.Data1 = _byteswap_ulong(src->Data1);
    g.Data2 = _byteswap_ushort(src->Data2);
    g.Data3 = _byteswap_ushort(src->Data3);
    memcpy(g.Data4, src->Data4, 8);
    memcpy(out, &g, 0x10);
}

static __forceinline unsigned __int64 Swap64(unsigned __int64 v)
{
    union {
        unsigned __int64 q;
        unsigned int w[2];
    } u;

    u.q = v;
    return ((unsigned __int64)_byteswap_ulong(u.w[1]) << 32) | _byteswap_ulong(u.w[0]);
}

int fn_82E5BA10(Obj_82E5BA10 *self, unsigned char *buf, unsigned int size, unsigned int *outSize)
{
    unsigned __int64 total;
    unsigned char *p;
    Writer_82E5BA10 w;
    Entry_82E5BA10 *entry;
    unsigned int i;
    int hr;

    if (self->ready == 0) {
        return 0xc00d36b6;
    }
    if (outSize == 0 || (size != 0 && buf == 0)) {
        return 0x80070057;
    }
    self->vt->GetSize(self, 0, &total);
    if (total >= 0x100000000ULL) {
        return 0xc00d3a9a;
    }
    *outSize = (unsigned int)total;
    if ((unsigned int)total > size) {
        return 0xc00d36b1;
    }
    WriteGuid(buf, &self->guid);
    p = buf + 0x10;
    *(unsigned __int64 *)p = Swap64(self->size);
    p += 8;
    *(unsigned __int64 *)p = Swap64(self->q48);
    p += 8;
    *(unsigned __int64 *)p = Swap64(self->q50);
    p += 8;
    *(unsigned int *)p = _byteswap_ulong(self->d58[0]);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->d58[1]);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->d58[2]);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->d58[3]);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->d58[4]);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->d58[5]);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->d58[6]);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->d58[7]);
    p += 4;
    *(unsigned short *)p = _byteswap_ushort(self->h78);
    p += 2;
    *(unsigned short *)p = _byteswap_ushort(self->h7a);
    p += 2;
    *(unsigned __int64 *)p = Swap64(self->q80);
    p += 8;
    *(unsigned short *)p = _byteswap_ushort((unsigned short)self->count);
    p += 2;
    w.cur = p;
    fn_82E5B6B8(self, &w);
    /* The original keeps w.cur in a register over the loop because, under LTCG, it knows the writer
       never escapes (a plain for loop through w.cur matches there up to fn_82E5C290). Per unit, a
       local cursor loaded after the loop guard is the closest shape. */
    i = 0;
    if (i < self->count) {
        p = w.cur;
        do {
            Entry_82E5BA10 *found;

            entry = fn_82E5AFB0(self->table, i, &found) ? found : 0;
            *(unsigned short *)p = _byteswap_ushort(entry->id);
            p += 2;
            *(unsigned short *)p = _byteswap_ushort(entry->size);
            p += 2;
            w.cur = p;
            if (entry->size != 0) {
                fn_82E57888(&w, entry->data, entry->size);
                p = w.cur;
            }
            i++;
        } while (i < self->count);
    }
    hr = fn_82E5B788(self, &w);
    if (hr < 0) {
        return hr;
    }
    if (self->ext != 0) {
        unsigned __int64 headerSize;
        unsigned int written;

        headerSize = 0;
        hr = self->vt->GetSize(self, &headerSize, 0);
        if (hr < 0) {
            return hr;
        }
        if (headerSize > 0xffffffffULL) {
            return 0xc00d3a9a;
        }
        written = 0;
        hr = fn_82E5C290(self->ext, w.cur, size - (unsigned int)headerSize, &written);
        if (hr < 0) {
            return hr;
        }
    }
    return 0;
}
