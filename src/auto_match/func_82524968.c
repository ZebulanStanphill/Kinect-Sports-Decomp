typedef struct Src_82524968 {
    unsigned int a;          /* 0x00 */
    unsigned int b;          /* 0x04 */
    unsigned int c;          /* 0x08 */
    unsigned int pad0c;      /* 0x0c */
    float rot[4];            /* 0x10 */
    float quat[4];           /* 0x20 */
    float pos[4];            /* 0x30 */
    unsigned int pad40[4];   /* 0x40 */
    float base[4];           /* 0x50 */
} Src_82524968;              /* 0x60 */

typedef struct Skel_82524968 {
    unsigned int count;
    Src_82524968 *items;
} Skel_82524968;

typedef struct Elem_82524968 {
    float f[10];             /* 0x00 */
    unsigned short p28;      /* 0x28 */
    unsigned short p2a;      /* 0x2a */
    unsigned short p2c;      /* 0x2c */
    unsigned short p2e;      /* 0x2e */
    unsigned short p30;      /* 0x30 */
    unsigned char b32;       /* 0x32 */
    unsigned char pad33;
} Elem_82524968;             /* 0x34 */

typedef struct Anim_82524968 {
    char name[10];           /* 0x00 */
    unsigned char b0a;       /* 0x0a */
    unsigned char pad0b[0xd];
    unsigned char b18;       /* 0x18 */
    unsigned char pad19;
    short count;             /* 0x1a */
    short s1c;               /* 0x1c */
    short s1e;               /* 0x1e */
    int i20;                 /* 0x20 */
    int i24;                 /* 0x24 */
    int i28;                 /* 0x28 */
    Elem_82524968 *elems;    /* 0x2c */
} Anim_82524968;             /* 0x34 */

typedef struct Vec4_82524968 {
    float x, y, z, w;
} Vec4_82524968;

typedef struct Self_82524968 {
    unsigned char pad0[0xb7c];
    Anim_82524968 *anim;     /* 0xb7c */
    unsigned char padb80[0x1950 - 0xb80];
    Vec4_82524968 v[1];      /* 0x1950 */
} Self_82524968;

extern void *fn_8265C9E0(int size);
extern void *fn_8265CA60(int size);
extern void fn_82F664B0(void *dst, int size, const char *src);
extern int lbl_821902F0[];
extern float lbl_821CA45C[];
extern Skel_82524968 **lbl_832767EC;

int fn_82524968(Self_82524968 *self)
{
    Skel_82524968 *skel;
    Src_82524968 *items;
    Src_82524968 *s;
    unsigned short i;
    int idx;
    unsigned int v;
    float w;

    if (self->anim == 0) {
        skel = *lbl_832767EC;
        items = skel->items;
        self->anim = (Anim_82524968 *)fn_8265C9E0(0x34);
        fn_82F664B0(self->anim, 10, "animation");
        self->anim->b0a = 0;
        self->anim->b18 = 0;
        self->anim->count = (short)skel->count;
        self->anim->s1c = 0;
        self->anim->s1e = 3;
        self->anim->elems = (Elem_82524968 *)fn_8265CA60(0xe6c);
        self->anim->i20 = 0;
        self->anim->i24 = 0;
        self->anim->i28 = 0;
        w = lbl_821CA45C[1];
        for (i = 0; i < skel->count; i++) {
            idx = lbl_821902F0[i];
            s = &items[i];
            self->anim->elems[idx].f[0] = s->pos[0];
            self->anim->elems[idx].f[1] = s->pos[1];
            self->anim->elems[idx].f[2] = s->pos[2];
            self->anim->elems[idx].f[3] = s->rot[0];
            self->anim->elems[idx].f[4] = s->rot[1];
            self->anim->elems[idx].f[5] = s->rot[2];
            self->anim->elems[idx].f[6] = s->quat[0];
            self->anim->elems[idx].f[7] = s->quat[1];
            self->anim->elems[idx].f[8] = s->quat[2];
            self->anim->elems[idx].f[9] = s->quat[3];
            if (s->a == 0xff) {
                v = 0xffff;
            } else {
                v = lbl_821902F0[(unsigned short)s->a];
            }
            self->anim->elems[idx].p28 = (unsigned short)v;
            if (s->b == 0xff) {
                v = 0xffff;
            } else {
                v = lbl_821902F0[(unsigned short)s->b];
            }
            self->anim->elems[idx].p2a = (unsigned short)v;
            if (s->c == 0xff) {
                v = 0xffff;
            } else {
                v = lbl_821902F0[(unsigned short)s->c];
            }
            self->anim->elems[idx].p2c = (unsigned short)v;
            self->anim->elems[idx].b32 = 0;
            self->anim->elems[idx].p30 = 0xffff;
            self->anim->elems[idx].p2e = (unsigned short)idx;
            self->v[idx].x = s->base[0];
            self->v[idx].y = s->base[1];
            self->v[idx].z = s->base[2];
            self->v[idx].w = w;
        }
    }
    return 0;
}
