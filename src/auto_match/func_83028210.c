typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;

typedef struct Sub_83028210 {
    U32 a;
    U32 b;
    U32 c;
} Sub_83028210;

typedef struct Elem_83028210 {
    U32 f0;
    U32 f4;
    U32 f8;
    U32 fc;
    U32 f10;
    Sub_83028210 sub;
} Elem_83028210;

typedef struct Vec_83028210 {
    Elem_83028210 *begin;
    Elem_83028210 *end;
    U32 cap;
} Vec_83028210;

typedef struct Obj_83028210 {
    U8 pad0[0x10];
    float f10;
    float f14;
    float f18;
    float f1c;
    Sub_83028210 subs[5];
    U8 b5c;
    U8 b5d;
    U8 b5e;
    U8 b5f;
    U8 b60;
    U8 flag : 1;
    U8 rest : 7;
    U8 pad62[2];
    Vec_83028210 vec;
} Obj_83028210;

union FU_83028210 {
    U32 u;
    float f;
};

extern unsigned char fn_83007F58(Vec_83028210 *v, int n);
extern int fn_830195D8(Sub_83028210 *s, const U8 *data, U32 len, U8 b);
extern float fn_8301E178(float x);
extern void fn_83028018(Obj_83028210 *o, U32 b, U32 c);
extern float lbl_82002C5C;

int fn_83028210(Obj_83028210 *o, const U8 *data)
{
    const U8 *p;
    union FU_83028210 cu;
    float t;
    float k;
    U8 count;
    U32 count2;
    U32 i;
    int r;

    data += 4;
    o->flag = *data != 0;
    p = data + 1;
    if (o->flag) {
        cu.u = *(const U32 *)p;
        p += 4;
        t = fn_8301E178(cu.f);
        k = lbl_82002C5C;
        o->f10 = t * k;
        cu.u = *(const U32 *)p;
        p += 4;
        o->f14 = fn_8301E178(cu.f) * k;
        cu.u = *(const U32 *)p;
        p += 4;
        o->f18 = cu.f;
        cu.u = *(const U32 *)p;
        p += 4;
        o->f1c = cu.f;
    }
    r = 2;
    o->b5c = p[0];
    o->b5d = p[1];
    o->b5e = p[2];
    o->b5f = p[3];
    o->b60 = p[4];
    p += 5;
    count = *p;
    p++;
    for (i = 0; i < count; i++) {
        U8 b;
        U16 len;
        b = *p;
        p++;
        len = *(const U16 *)p;
        p += 2;
        r = fn_830195D8(&o->subs[i], p, len, b);
        if (r != 1)
            break;
        p += len * 12;
    }
    count2 = *(const U16 *)p;
    p += 2;
    for (i = 0; i < count2; i++) {
        Vec_83028210 *v;
        Elem_83028210 *e;
        U32 a, b, c, n, len;
        U8 d;

        p += 5;
        a = *(const U32 *)p;
        p += 4;
        b = *(const U32 *)p;
        p += 4;
        c = *(const U32 *)p;
        p += 4;
        d = *p;
        p += 1;
        len = *(const U16 *)p;
        p += 2;
        r = 1;
        fn_83028018(o, b, c);
        v = &o->vec;
        n = v->end - v->begin;
        if ((n < v->cap || fn_83007F58(v, 2) != 0) && n < v->cap) {
            e = v->end;
            if (e != 0) {
                e->sub.a = 0;
                e->sub.b = 0;
                e->sub.c = 0;
            }
            e = v->end;
            v->end = e + 1;
            if (e != 0) {
                e->fc = b;
                e->f10 = c;
                e->f0 = 0;
                e->f4 = 0;
                e->f8 = a;
                if (p != 0 && len != 0)
                    r = fn_830195D8(&e->sub, p, len, d);
            } else {
                r = 2;
            }
        } else {
            r = 2;
        }
        if (r != 1)
            break;
        p += len * 12;
    }
    return r;
}
