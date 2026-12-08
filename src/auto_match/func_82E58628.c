typedef unsigned short wchar_t;

typedef struct Guid_82E58628 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned __int64 Data4;
} Guid_82E58628;

typedef struct Name_82E58628 {
    const wchar_t *text;
} Name_82E58628;

typedef struct Header_82E58628 Header_82E58628;

typedef struct HeaderVt_82E58628 {
    void *f[5];
    int (*GetSize)(Header_82E58628 *h, unsigned __int64 *size, int flags); /* 0x14 */
} HeaderVt_82E58628;

struct Header_82E58628 {
    HeaderVt_82E58628 *vt;      /* 0x00 */
    int f4;
    int f8;
    void *fc;                   /* 0x0c */
    Guid_82E58628 id;           /* 0x10 */
    unsigned __int64 time;      /* 0x20 */
    char pad28[0x20];
    char names[0x68];           /* 0x48 */
    unsigned int count;         /* 0xb0 */
};

extern void *memcpy(void *, const void *, unsigned int);
extern unsigned int fn_82F64CE0(const wchar_t *);
extern int fn_82E57B08(void *, unsigned int, Name_82E58628 **);
extern void fn_82E57888(unsigned char **, const wchar_t *, unsigned int);
unsigned short _byteswap_ushort(unsigned short);
unsigned long _byteswap_ulong(unsigned long);
unsigned __int64 _byteswap_uint64(unsigned __int64);

int fn_82E58628(Header_82E58628 *h, unsigned char *buf, unsigned int bufSize, unsigned int *outSize)
{
    int hr = 0;
    unsigned __int64 size;

    if (h->fc == 0) {
        hr = 0xc00d36b6;
    } else if (outSize == 0 || (bufSize != 0 && buf == 0)) {
        hr = 0x80070057;
    } else {
        h->vt->GetSize(h, &size, 0);
        if (size >= 0x100000000ULL) {
            hr = 0xc00d3a9a;
        } else {
            *outSize = (unsigned int)size;
            if ((unsigned int)size > bufSize) {
                hr = 0xc00d36b1;
            } else {
                unsigned char *p;
                unsigned char *cursor;
                unsigned short i;

                {
                    Guid_82E58628 g;
                    g.Data1 = _byteswap_ulong(h->id.Data1);
                    g.Data2 = _byteswap_ushort(h->id.Data2);
                    g.Data3 = _byteswap_ushort(h->id.Data3);
                    g.Data4 = h->id.Data4;
                    memcpy(buf, &g, sizeof(g));
                }
                p = buf + 0x10;
                {
                    unsigned __int64 t = h->time;
                    *(unsigned __int64 *)p = _byteswap_uint64(t);
                }
                p += 8;
                *(unsigned short *)p = _byteswap_ushort((unsigned short)h->count);
                p += 2;
                for (i = 0; i < h->count; i++) {
                    Name_82E58628 *name;
                    unsigned char len;

                    fn_82E57B08(h->names, i, &name);
                    len = (unsigned char)((fn_82F64CE0(name->text) + 1) * 2);
                    cursor = p + 1;
                    *p = len;
                    {
                        Name_82E58628 *name2;
                        fn_82E57B08(h->names, i, &name2);
                        fn_82E57888(&cursor, name2->text, len);
                    }
                    p = cursor;
                }
            }
        }
    }
    return hr;
}
