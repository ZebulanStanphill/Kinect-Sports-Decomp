typedef unsigned __int64 U64;

typedef struct Obj_82BF86C0 {
    unsigned int pad0[2];
    unsigned int f8;
    unsigned int padC;
    U64 f10;
    unsigned int f18;
    unsigned int f1c;
    unsigned int f20;
    unsigned int f24;
    unsigned int f28;
    char *f2c;
    char *f30;
} Obj_82BF86C0;

extern U64 fn_82BA02A8(U64 v);
extern void (*lbl_831751CC)(void *p);
extern void *(*lbl_831751D0)(unsigned int n);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82BF86C0(Obj_82BF86C0 *o, unsigned char *buf, unsigned int size)
{
    unsigned char *p;
    unsigned char *q;
    unsigned int len;
    unsigned int len2;

    if (buf == 0 || size == 0)
        return 0;
    if (size < 4)
        return 0;
    if (*(unsigned int *)buf != 0)
        return 0;
    p = buf + 4;
    if (size < 8)
        return 0;
    if (*(unsigned int *)p != size)
        return 0;
    if (size < 0x30)
        return 0;

    p += 4;
    o->f8 = *(unsigned int *)p;
    p += 4;
    o->f10 = fn_82BA02A8(*(U64 *)p);
    p += 8;
    o->f18 = *(unsigned int *)p;
    p += 4;
    o->f1c = *(unsigned int *)p;
    p += 4;
    o->f20 = *(unsigned int *)p;
    p += 4;
    o->f24 = *(unsigned int *)p;
    p += 4;
    o->f28 = *(unsigned int *)p;
    q = p + 4;

    if (o->f2c != 0)
        lbl_831751CC(o->f2c);

    len = *(unsigned int *)q;
    q += 4;
    if (len > (unsigned int)(buf - q) + size - 4)
        return 0;
    o->f2c = (char *)lbl_831751D0(len + 1);
    if (o->f2c == 0)
        return 0;
    memcpy(o->f2c, q, len);
    *(len + o->f2c) = 0;
    q += len;

    if (o->f30 != 0)
        lbl_831751CC(o->f30);

    len2 = *(unsigned int *)q;
    q += 4;
    if (len2 > (unsigned int)(buf - q) + size)
        return 0;
    o->f30 = (char *)lbl_831751D0(len2 + 1);
    if (o->f30 == 0)
        return 0;
    memcpy(o->f30, q, len2);
    *(len2 + o->f30) = 0;
    return 1;
}
