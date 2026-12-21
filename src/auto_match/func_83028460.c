typedef struct Sub_83028460 {
    int a;
    int b;
    int c;
} Sub_83028460;

typedef struct Elem_83028460 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    Sub_83028460 sub; /* 0x14 */
} Elem_83028460;

typedef struct Vec_83028460 {
    Elem_83028460 *begin;
    Elem_83028460 *end;
    unsigned int cap;
} Vec_83028460;

typedef struct Self_83028460 {
    char pad0[0x10];
    float a; /* 0x10 */
    float b;
    float c;
    float d;
    Sub_83028460 items[5];  /* 0x20 */
    unsigned char bytes[5]; /* 0x5c */
    unsigned char flag : 1; /* 0x61 */
    unsigned char rest : 7;
    short pad62;
    Vec_83028460 vec; /* 0x64 */
} Self_83028460;

typedef struct Src1_83028460 {
    int f0;
    int f4;
    int f8;
} Src1_83028460;

typedef struct Src2_83028460 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
} Src2_83028460;

typedef struct Desc_83028460 {
    char on;
    float f4;
    float f8;
    float fc;
    float f10;
    unsigned char bytes[5]; /* 0x14 */
    unsigned int n1;        /* 0x1c */
    Src1_83028460 *a1;
    unsigned int n2; /* 0x24 */
    Src2_83028460 *a2;
} Desc_83028460;

extern float fn_8301E178(float value);
extern int fn_830195D8(Sub_83028460 *dst, int a, int b, int c);
extern void fn_830280E8(Self_83028460 *self);
extern void fn_83028018(Self_83028460 *self, int a, int b);
extern unsigned char fn_83007F58(Vec_83028460 *vec, int count);

static __forceinline Elem_83028460 *PushElem_83028460(Vec_83028460 *vec)
{
    unsigned int size = vec->end - vec->begin;
    Elem_83028460 *elem;

    if (size >= vec->cap && !fn_83007F58(vec, 2)) {
        return 0;
    }
    if (size >= vec->cap) {
        return 0;
    }
    {
        Elem_83028460 *place = vec->end;

        if (place != 0) {
            place->sub.a = 0;
            place->sub.b = 0;
            place->sub.c = 0;
        }
    }
    elem = vec->end;
    vec->end = elem + 1;
    return elem;
}

int fn_83028460(Self_83028460 *self, Desc_83028460 *desc)
{
    int result = 2;
    unsigned int i;

    self->flag = desc->on != 0;
    self->a = fn_8301E178(desc->f4) * 0.5f;
    self->b = fn_8301E178(desc->f8) * 0.5f;
    self->c = desc->fc;
    self->d = desc->f10;
    self->bytes[0] = desc->bytes[0];
    self->bytes[1] = desc->bytes[1];
    self->bytes[2] = desc->bytes[2];
    self->bytes[3] = desc->bytes[3];
    self->bytes[4] = desc->bytes[4];
    for (i = 0; i < desc->n1; i++) {
        Src1_83028460 *src = &desc->a1[i];

        result = fn_830195D8(&self->items[i], src->f8, src->f4, src->f0);
        if (result != 1) {
            break;
        }
    }
    fn_830280E8(self);
    for (i = 0; i < desc->n2; i++) {
        int xc = desc->a2[i].fc;
        int x8 = desc->a2[i].f8;
        unsigned int x18 = desc->a2[i].f18;
        unsigned int x14 = desc->a2[i].f14;
        int x10 = desc->a2[i].f10;
        int x4 = desc->a2[i].f4;
        Elem_83028460 *elem;
        int status = 1;

        fn_83028018(self, x8, xc);
        elem = PushElem_83028460(&self->vec);
        if (elem != 0) {
            elem->fc = x8;
            elem->f10 = xc;
            elem->f0 = 0;
            elem->f4 = 0;
            elem->f8 = x4;
            if (x14 != 0 && x18 != 0) {
                status = fn_830195D8(&elem->sub, x14, x18, x10);
            }
        } else {
            status = 2;
        }
        result = status;
        if (result != 1) {
            break;
        }
    }
    return result;
}
