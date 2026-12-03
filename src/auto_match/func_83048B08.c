typedef struct Info_83048B08 {
    float scale;        /* 0x00 */
    unsigned int start; /* 0x04 */
    unsigned int end;   /* 0x08 */
    unsigned int pad0c; /* 0x0c */
    signed char vol;    /* 0x10 */
    unsigned char pad11[3];
    unsigned int pad14;
} Info_83048B08;

typedef struct Buf_83048B08 {
    unsigned int f0;       /* 0x00 */
    unsigned int f4;       /* 0x04 */
    unsigned int f8;       /* 0x08 */
    unsigned short stride; /* 0x0c */
    unsigned short pad0e;
    unsigned int pad10;
} Buf_83048B08;

typedef struct Obj_83048B08 Obj_83048B08;

typedef struct ObjVt_83048B08 {
    void *s0;
    void *s1;
    void *s2;
    void (*get)(Obj_83048B08 *self, Info_83048B08 *info); /* 0x0c */
    void (*set)(Obj_83048B08 *self, Info_83048B08 *info); /* 0x10 */
} ObjVt_83048B08;

struct Obj_83048B08 {
    ObjVt_83048B08 *vt;
};

typedef struct Src_83048B08 {
    unsigned char pad00[0xdc];
    float volume; /* 0xdc */
} Src_83048B08;

typedef struct Ctx_83048B08 {
    unsigned int pad00[2];
    Src_83048B08 *src; /* 0x08 */
    unsigned int pad0c;
    unsigned int f10; /* 0x10 */
    unsigned int pad14[3];
    unsigned int f20;  /* 0x20 */
    unsigned int f24;  /* 0x24 */
    Obj_83048B08 *obj; /* 0x28 */
    unsigned int f2c;  /* 0x2c */
    unsigned int f30;  /* 0x30 */
    int f34;           /* 0x34 */
    unsigned int pad38;
    int f3c; /* 0x3c */
    unsigned int pad40[3];
    unsigned int f4c; /* 0x4c */
    unsigned int f50; /* 0x50 */
    unsigned int f54; /* 0x54 */
} Ctx_83048B08;

extern int fn_8304D8A0(int a, int b, Buf_83048B08 *buf, int kind, unsigned int *p10, unsigned int *p20,
                       unsigned int *p24, unsigned int *p2c, unsigned int *p30, int x, int y);
extern float lbl_82006848;

int fn_83048B08(Ctx_83048B08 *p, short mode)
{
    Buf_83048B08 b;
    Info_83048B08 info;
    int r;
    unsigned int base;
    unsigned int end;
    int source;

    source = p->f3c;

    r = fn_8304D8A0(p->f34, source, &b, 0x12, &p->f10, &p->f20, &p->f24, &p->f2c, &p->f30, 0, 0);
    if (r == 1) {
        base = p->f30;
        end = base + p->f2c;
        if (mode == 1 || p->f24 == 0) {
            p->f50 = end;
            p->f4c = base;
            p->f24 = (end - base) / b.stride;
        } else {
            unsigned int stride = b.stride;
            unsigned int n = p->f24;
            unsigned int first = p->f20;
            unsigned int start = first * stride + base;
            unsigned int last = (n + 1) * stride + base;
            p->f4c = start;
            p->f50 = last;
            if (n < first || start > end || last > end) {
                return 7;
            }
        }
        p->obj->vt->get(p->obj, &info);
        info.scale = (float)(b.stride * b.f4) * lbl_82006848;
        if (mode == 0 || mode > 1) {
            info.start = p->f4c;
            info.end = p->f50;
        }
        info.vol = (signed char)p->src->volume;
        p->obj->vt->set(p->obj, &info);
        r = 1;
        p->f54 = p->f30;
    }
    return r;
}
