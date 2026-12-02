typedef struct Guid_82E621E8 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82E621E8;

typedef struct Obj_82E621E8 Obj_82E621E8;

typedef struct ObjVtbl_82E621E8 {
    void *f[5];
    int (*GetSize)(Obj_82E621E8 *self, unsigned __int64 *a, unsigned __int64 *b);
} ObjVtbl_82E621E8;

struct Obj_82E621E8 {
    ObjVtbl_82E621E8 *vt;
    char pad4[8];
    unsigned int ready;    /* 0x0c */
    Guid_82E621E8 guid;    /* 0x10 */
    unsigned __int64 size; /* 0x20 */
    char pad28[0x20];
    Guid_82E621E8 fileId;          /* 0x48 */
    unsigned __int64 fileSize;     /* 0x58 */
    unsigned __int64 creationDate; /* 0x60 */
    unsigned __int64 packetCount;  /* 0x68 */
    unsigned __int64 playDuration; /* 0x70 */
    unsigned __int64 sendDuration; /* 0x78 */
    unsigned __int64 preroll;      /* 0x80 */
    unsigned int flags;            /* 0x88 */
    unsigned int minPacketSize;    /* 0x8c */
    unsigned int maxPacketSize;    /* 0x90 */
    unsigned int maxBitrate;       /* 0x94 */
};

extern void *memcpy(void *dst, const void *src, unsigned int n);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);

static __forceinline void WriteGuid(unsigned char *dst, const Guid_82E621E8 *src)
{
    /* a second name for dst: without it the scheduling of the last two Swap64 stores differs */
    unsigned char *out = dst;
    Guid_82E621E8 g;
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

int fn_82E621E8(Obj_82E621E8 *self, unsigned char *buf, unsigned int size, unsigned int *outSize)
{
    unsigned __int64 total;
    unsigned char *p;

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
    *(unsigned __int64 *)(buf + 0x10) = Swap64(self->size);
    p = buf + 0x18;
    WriteGuid(p, &self->fileId);
    p += 0x10;
    *(unsigned __int64 *)p = Swap64(self->fileSize);
    p += 8;
    {
        /* FILETIME: two byte-reversed dwords */
        union {
            unsigned __int64 q;
            unsigned int w[2];
        } u;

        u.q = self->creationDate;
        *(unsigned int *)p = _byteswap_ulong(u.w[1]);
        p += 4;
        *(unsigned int *)p = _byteswap_ulong(u.w[0]);
        p += 4;
    }
    *(unsigned __int64 *)p = Swap64(self->packetCount);
    p += 8;
    *(unsigned __int64 *)p = Swap64(self->playDuration);
    p += 8;
    *(unsigned __int64 *)p = Swap64(self->sendDuration);
    p += 8;
    *(unsigned __int64 *)p = Swap64(self->preroll);
    p += 8;
    *(unsigned int *)p = _byteswap_ulong(self->flags);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->minPacketSize);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->maxPacketSize);
    p += 4;
    *(unsigned int *)p = _byteswap_ulong(self->maxBitrate);
    return 0;
}
