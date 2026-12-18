#include <string.h>

typedef struct {
    unsigned int flags;
    unsigned int headerSize;
    unsigned int dataSize;
    unsigned int hdr;
} Desc_82631830;

typedef struct {
    unsigned int flags;
    char body[0x364];
    char header[1];
} Obj_82631830;

extern int (*lbl_83275B44)(void);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern void fn_82631738(Obj_82631830 *o, void *data);

Obj_82631830 *fn_82631830(Desc_82631830 *d)
{
    Obj_82631830 *o;
    void *data;
    unsigned int dataSize;
    unsigned int hdr;
    char *src;
    unsigned int allocSize;
    if (lbl_83275B44 != 0 && lbl_83275B44() == 0)
        return 0;
    dataSize = d->dataSize;
    src = (char *)d + d->headerSize;
    allocSize = ((d->flags & 1) ? 0x368 : 0x28) + d->headerSize;
    o = (Obj_82631830 *)fn_8265C940(allocSize, 0x24800000);
    if (o == 0)
        return 0;
    hdr = d->headerSize;
    memset(o, 0, 0x368);
    fn_82A1DDC0(o->header, d, hdr);
    data = fn_8265C940(dataSize, 0xb5800000);
    if (data == 0) {
        fn_8265C990(o, 0x24800000);
        return 0;
    }
    memcpy(data, src, dataSize);
    fn_82631738(o, data);
    o->flags |= 0x100000;
    return o;
}
