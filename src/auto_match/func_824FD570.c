typedef struct VObj_824FD570 {
    int (**vt)();
} VObj_824FD570;

typedef struct Elem_824FD570 {
    float a;
    float b;
    float c;
} Elem_824FD570;

typedef struct Blend_824FD570 {
    char pad0[0x18];
    Elem_824FD570 elems[6];
} Blend_824FD570;

typedef struct Other_824FD570 {
    char pad0[0x74];
    float f74;
} Other_824FD570;

typedef struct State_824FD570 {
    char pad0[0x44];
    int f44;
} State_824FD570;

typedef struct Obj_824FD570 {
    char pad0[0x8c0];
    VObj_824FD570 *m8c0;
    char pad1[0xb3c - 0x8c4];
    float mb3c;
    char pad2[0xb60 - 0xb40];
    VObj_824FD570 *mb60;
    int mb64;
    int mb68;
    char pad3[0xb84 - 0xb6c];
    Blend_824FD570 *mb84;
    Other_824FD570 *mb88;
    char pad4[0xb98 - 0xb8c];
    int mb98;
} Obj_824FD570;

extern State_824FD570 *fn_8225F160(void);
extern void fn_8234E808(Blend_824FD570 *b);
extern int fn_824FDBD8(int a);
extern void fn_82592430(Obj_824FD570 *o, int a);
extern unsigned int fn_82F4FEB8(void);
extern void fn_82F510F0(VObj_824FD570 *o, int a);
extern void fn_82F51AC0(VObj_824FD570 *o, float f, int a, int b);
extern unsigned int fn_82F51D60(VObj_824FD570 *o);
extern unsigned char fn_82F51E28(VObj_824FD570 *o);
extern void fn_82F520B0(VObj_824FD570 *o, unsigned int v, unsigned char f);
extern float lbl_82193AD8[];
extern float lbl_821CC160;

static __forceinline int above1_824FD570(State_824FD570 *s)
{
    return s->f44 > 1;
}

void fn_824FD570(Obj_824FD570 *p, int param_2)
{
    int r;
    unsigned char flag;
    unsigned int val;
    Blend_824FD570 *b;
    Elem_824FD570 *e;

    r = fn_824FDBD8(p->mb64);
    if (r != p->mb68) {
        fn_82F510F0(p->mb60, r);
        p->mb68 = r;
    }
    if ((fn_82F51D60(p->mb60) == 0 || fn_82F51E28(p->mb60) == 0) &&
        ((int (*)(VObj_824FD570 *))p->m8c0->vt[5])(p->m8c0) != 0) {
        if (((int (*)(VObj_824FD570 *, unsigned int *, unsigned char *))p->m8c0->vt[27])(p->m8c0, &val, &flag) == 0) {
            val = fn_82F4FEB8();
            flag = 1;
        }
        fn_82F520B0(p->mb60, val, flag);
    }
    fn_82F51AC0(p->mb60, p->mb3c, 0, 2);
    if (((int (*)(VObj_824FD570 *))p->mb60->vt[1])(p->mb60) == 0 ||
        (p->mb98 == 0 && p->mb64 != 0 && !above1_824FD570(fn_8225F160())) ||
        (p->mb88 != 0 && p->mb88->f74 <= lbl_82193AD8[10])) {
        b = p->mb84;
        for (e = &b->elems[0]; e != &b->elems[6]; e++) {
            e->c = (e->b - e->a) * lbl_821CC160 + e->a;
        }
    } else {
        b = p->mb84;
        for (e = &b->elems[0]; e != &b->elems[6]; e++) {
            e->c = (e->b - e->a) + e->a;
        }
    }
    fn_8234E808(b);
    fn_82592430(p, param_2);
}
