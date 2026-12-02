typedef struct Vec4_82B97ED0 {
    float x;
    float y;
    float z;
    float w;
} Vec4_82B97ED0;

typedef struct Obj_82B97ED0 {
    int pad0[4];
    int flag10; /* 0x10 */
    int pad14;
    int flag18; /* 0x18 */
    int pad1c;
    unsigned int base; /* 0x20 */
    int pad24[15];
    int strideX; /* 0x60 */
    int strideY; /* 0x64 */
    int count;   /* 0x68 */
} Obj_82B97ED0;

extern void fn_828F0E38(Vec4_82B97ED0 *out, int n, unsigned int src, int a, int b);
extern void fn_82B8FD40(Obj_82B97ED0 *o, Vec4_82B97ED0 *out);
extern void fn_82B90110(Obj_82B97ED0 *o, Vec4_82B97ED0 *out);

void fn_82B97ED0(Obj_82B97ED0 *o, int x, int y, Vec4_82B97ED0 *out)
{
    unsigned int p;
    unsigned int end;

    p = o->strideX * x + o->strideY * y + o->base;
    end = o->count * 4 + p;
    if (p < end) {
        float v = 1.0f;
        do {
            fn_828F0E38(out, 4, p, 2, 2);
            p += 4;
            out->w = v;
            out->z = v;
            out++;
        } while (p < end);
    }
    if (o->flag18 != 0) {
        fn_82B8FD40(o, out - o->count);
    }
    if (o->flag10 != 0) {
        fn_82B90110(o, out - o->count);
    }
}
