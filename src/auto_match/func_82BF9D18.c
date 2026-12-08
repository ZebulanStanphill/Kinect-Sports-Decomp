typedef struct Entry_82BF9D18 {
    unsigned int f0;        /* 0x00 */
    unsigned short id;      /* 0x04 */
    unsigned short f6;      /* 0x06 */
    unsigned short f8;      /* 0x08 */
    unsigned short fa;      /* 0x0a */
    unsigned short fc;      /* 0x0c */
    unsigned char fe;       /* 0x0e */
    unsigned char ff;       /* 0x0f */
} Entry_82BF9D18;

typedef struct Globals_82BF9D18 {
    int pad0[4];                /* 0x00 */
    unsigned int initialized;   /* 0x10 */
    int pad14[4];               /* 0x14 */
    unsigned short f24;         /* 0x24 */
    unsigned short pad26;       /* 0x26 */
    unsigned char busy;         /* 0x28 */
} Globals_82BF9D18;

typedef struct Tables_82BF9D18 {
    unsigned char pad[0x3000];
    unsigned short a[0x400];    /* 0x3000 */
    unsigned short b[0x400];    /* 0x3800 */
} Tables_82BF9D18;

typedef struct Info_82BF9D18 {
    unsigned char pad0[0xe];
    unsigned short fe;          /* 0x0e */
    unsigned short f10;         /* 0x10 */
    unsigned short f12;         /* 0x12 */
    unsigned short f14;         /* 0x14 */
    unsigned short pad16;
    unsigned int f18;           /* 0x18 */
    unsigned int f1c;           /* 0x1c */
    unsigned int f20;           /* 0x20 */
    unsigned int f24;           /* 0x24 */
    unsigned int f28;           /* 0x28 */
} Info_82BF9D18;

typedef struct Out_82BF9D18 {
    unsigned __int64 f0;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
} Out_82BF9D18;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int fn_82BF91D8(void);
extern unsigned int fn_82BF9700(int arg, Info_82BF9D18 **info);

extern Globals_82BF9D18 lbl_8322FD08;
extern Entry_82BF9D18 lbl_8322FCF8[1];
extern Tables_82BF9D18 lbl_8322BCF8;
extern unsigned short lbl_8322B4F8[0x400];
extern char lbl_83231D48[];

static __forceinline Entry_82BF9D18 *findFree_82BF9D18(void)
{
    unsigned int i;
    for (i = 0; i < 1; i++) {
        if (lbl_8322FCF8[i].id == 0xffff) {
            return &lbl_8322FCF8[i];
        }
    }
    return 0;
}

int fn_82BF9D18(Entry_82BF9D18 **out, int arg, Out_82BF9D18 *o)
{
    int result;
    Entry_82BF9D18 *e;
    Info_82BF9D18 *info;
    unsigned int r;
    int idx;

    *out = 0;
    if (lbl_8322FD08.initialized == 0) {
        return 0x8002;
    }
    RtlEnterCriticalSection(lbl_83231D48);
    if (lbl_8322FD08.busy != 0) {
        result = 0x8002;
    } else {
        lbl_8322FD08.f24 = 0xffff;
        e = findFree_82BF9D18();
        if (e == 0) {
            result = 0x8006;
        } else {
            r = fn_82BF9700(arg, &info);
            if (r == 0xfffb) {
                result = 0x8003;
            } else if (r == 0xffff) {
                result = 0x8007;
            } else {
                idx = fn_82BF91D8();
                lbl_8322BCF8.b[idx] = 0xfffd;
                result = 0;
                lbl_8322B4F8[idx] = 0xfffd;
                o->f0 = info->f18;
                o->f8 = info->f1c;
                o->fc = info->f20;
                o->f10 = info->f24;
                o->f14 = info->f28;
                o->f18 = info->f14;
                e->f6 = lbl_8322BCF8.a[idx];
                e->f0 = info->f18;
                e->id = (unsigned short)idx;
                e->f8 = info->fe;
                e->fa = info->f12 + info->f10 + 0x2c;
                e->fc = info->f14;
                e->fe = 1;
                e->ff = 0;
                *out = e;
            }
        }
    }
    RtlLeaveCriticalSection(lbl_83231D48);
    return result;
}
