typedef struct Sub20_830324F0 {
    int pad0;
    float a; /* 0x04 */
    int pad8;
    float c; /* 0x0c */
} Sub20_830324F0;

typedef struct Sub24_830324F0 {
    char pad0[0x28];
    float a; /* 0x28 */
    char pad2c[8];
    float b; /* 0x34 */
} Sub24_830324F0;

typedef struct VObj_830324F0 {
    void **vt;
} VObj_830324F0;

typedef struct Obj_830324F0 {
    void **vt;           /* 0x00 */
    int pad4[7];         /* 0x04 */
    Sub20_830324F0 *p20; /* 0x20 */
    Sub24_830324F0 *p24; /* 0x24 */
    int pad28;           /* 0x28 */
    short s2c;           /* 0x2c */
    short pad2e;
    short s30; /* 0x30 */
    short pad32;
    int pad34[2];        /* 0x34 */
    unsigned char pad3c; /* 0x3c */
    unsigned char b3d;   /* 0x3d */
    short pad3e;
    unsigned int f40; /* 0x40 */
} Obj_830324F0;

typedef struct Vec_830324F0 {
    int pad0;
    float x; /* 0x04 */
    int pad8[2];
    float z; /* 0x10 */
} Vec_830324F0;

typedef VObj_830324F0 *(*GetFn_830324F0)(Obj_830324F0 *);
typedef void (*ApplyFn_830324F0)(VObj_830324F0 *, Vec_830324F0 *, int, int, int);

extern void *fn_83006E68(Obj_830324F0 *o);
extern float fn_83009C40(Obj_830324F0 *o);
extern float fn_830177C8(unsigned int a, Obj_830324F0 *o, int b, int c);
extern int fn_8302AF48(void *r);
extern int fn_8302AFF8(void *r);
extern unsigned int lbl_832642FC;

int fn_830324F0(Obj_830324F0 *o, Vec_830324F0 *v, int a3, int a4)
{
    unsigned int flags;
    void *r;
    VObj_830324F0 *t;

    flags = 0xffffffff;
    v->x = fn_83009C40(o) + v->x;
    if ((o->b3d & 4) != 0 && o->p20 != 0) {
        r = fn_83006E68(o);
        if (r != 0) {
            if (fn_8302AF48(r) == 1) {
                flags &= ~1u;
            }
            v->x = o->p20->a + v->x;
            if (fn_8302AFF8(r) == 1) {
                flags &= ~2u;
            }
            v->z = o->p20->c + v->z;
        } else {
            v->x = o->p20->a + v->x;
            v->z = o->p20->c + v->z;
        }
    }
    if (flags & 1) {
        v->x = (float)o->s2c * 0.1f + v->x;
        if (o->f40 & 1) {
            v->x = fn_830177C8(lbl_832642FC, o, 0, 0) + v->x;
        }
    }
    if (flags & 2) {
        v->z = (float)o->s30 + v->z;
        if ((unsigned char)((o->f40 >> 2) & 1)) {
            v->z = fn_830177C8(lbl_832642FC, o, 2, 0) + v->z;
        }
    }
    if (o->p24 != 0) {
        v->x = o->p24->a + v->x;
        v->z = o->p24->b + v->z;
    }
    t = ((GetFn_830324F0)o->vt[0x10c / 4])(o);
    if (t != 0) {
        ((ApplyFn_830324F0)t->vt[0x100 / 4])(t, v, a3, a4, 0);
    }
    return 1;
}
