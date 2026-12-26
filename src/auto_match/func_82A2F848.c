typedef struct AnsiString_82A2D360 {
    unsigned short Length;
    unsigned short MaximumLength;
    unsigned char *Buffer;
} AnsiString_82A2D360;

typedef struct UnicodeString_82A2D360 {
    unsigned short Length;
    unsigned short MaximumLength;
    unsigned short *Buffer;
} UnicodeString_82A2D360;

typedef struct Search_82A2D490 {
    unsigned int offset;
    UnicodeString_82A2D360 pattern;
} Search_82A2D490;

typedef struct Info_82A2F848 {
    unsigned char data[0x28];
    unsigned char flags;
    unsigned char pad29[0xb];
    unsigned int x34;
    unsigned int x38;
    unsigned int x3c;
    unsigned int x40;
} Info_82A2F848;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void IoCompleteRequest(void *irp, int boost);
extern __int64 fn_82A2C868(unsigned int v);
extern int fn_82A2D490(void *obj, AnsiString_82A2D360 *name, unsigned int utf8, Search_82A2D490 **out);
extern void fn_82A2E458(void *obj, Info_82A2F848 *info);
extern int fn_82A2E9B0(void *dev, void *obj, int z, Search_82A2D490 *buf, Info_82A2F848 *info);
extern void *memcpy(void *dst, const void *src, unsigned int n);

void fn_82A2F848(char *dev, char *irp)
{
    char *a = *(char **)(irp + 0x50);
    char *b = *(char **)(a + 0x18);
    char *c = *(char **)(b + 8);
    int status;
    Search_82A2D490 *p;
    unsigned int created;
    Info_82A2F848 info;
    char *out;
    unsigned char fl;
    unsigned int len;
    unsigned int n;
    unsigned int max;
    unsigned int sz;
    unsigned int last;
    __int64 t;

    RtlEnterCriticalSection(dev);
    if ((*(unsigned char *)(c + 0x35) & 2) == 0) {
        status = (int)0xC000000D;
    } else {
        status = *(int *)(dev + 0x88);
        if (status == 0) {
            if (*(unsigned char *)(b + 2) & 0x10) {
                status = (int)0xC0000128;
            } else {
                p = *(Search_82A2D490 **)(b + 0xc);
                if (p == 0) {
                    status = fn_82A2D490(b, *(AnsiString_82A2D360 **)(a + 8), 0, &p);
                    if (status < 0) {
                        goto done;
                    }
                    *(Search_82A2D490 **)(b + 0xc) = p;
                    created = 1;
                } else {
                    created = 0;
                }
                if (*(unsigned char *)(a + 2) & 1) {
                    p->offset = 0;
                }
                status = fn_82A2E9B0(dev, c, 0, p, &info);
                if (status < 0) {
                    if (status == (int)0xC0000034) {
                        if (created) {
                            status = (int)0xC000000F;
                        } else {
                            status = (int)0x80000006;
                        }
                    }
                } else {
                    fn_82A2E458(c, &info);
                    out = *(char **)(irp + 0x1c);
                    *(__int64 *)(out + 8) = fn_82A2C868(info.x38);
                    t = fn_82A2C868(info.x3c);
                    fl = info.flags;
                    *(__int64 *)(out + 0x18) = t;
                    {
                        __int64 *lastAccess = (__int64 *)(out + 0x10);
                        *lastAccess = t;
                    }
                    *(__int64 *)(out + 0x20) = t;
                    if (fl & 0x80) {
                        *(unsigned __int64 *)(out + 0x28) = 0;
                        *(unsigned __int64 *)(out + 0x30) = 0;
                        *(unsigned int *)(out + 0x38) = 0x10;
                    } else {
                        sz = info.x34;
                        *(unsigned int *)(out + 0x38) = 0x80;
                        *(unsigned __int64 *)(out + 0x28) = sz;
                        *(unsigned __int64 *)(out + 0x30) = sz;
                    }
                    len = fl & 0x3f;
                    n = len;
                    max = (*(int *)(a + 4) - 0x40U) & ~3U;
                    if (len > max) {
                        status = (int)0x80000005;
                        n = max;
                    } else {
                        status = 0;
                    }
                    memcpy(out + 0x40, &info, n);
                    last = info.x40;
                    *(unsigned int *)(out + 0x3c) = len;
                    *(unsigned int *)(irp + 0x14) = n + 0x40;
                    p->offset = last + 0x40;
                }
            }
        }
    }
done:
    RtlLeaveCriticalSection(dev);
    *(int *)(irp + 0x10) = status;
    IoCompleteRequest(irp, 1);
}
