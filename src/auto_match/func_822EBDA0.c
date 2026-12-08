/* Builds the list {"_tired_", "_table_"} and hands it to the object (same shape as
   func_822EBCD0); then, unless the current name is empty, refreshes it and clears it again when
   the tracked position has moved further than the threshold from the anchor. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct { int a, b, c; } V3_822EBDA0;
typedef struct { char c[32]; } B32_822EBDA0;

typedef struct Body_822EBDA0 {
    char pad0[0x80];
    __vector4 position;          /* 0x80 */
} Body_822EBDA0;

typedef struct Self_822EBDA0 {
    char pad0[0xc];
    Body_822EBDA0 *body;         /* 0x0c */
    char pad10[0x18];
    B32_822EBDA0 name;           /* 0x28 */
} Self_822EBDA0;

extern const char lbl_82196582[];
extern float lbl_831CD138[];

extern void fn_822EC698(V3_822EBDA0 *, B32_822EBDA0 *);
extern void fn_822EC058(void *, V3_822EBDA0 *);
extern void fn_822DB5D0(V3_822EBDA0 *);
extern void fn_82230110(B32_822EBDA0 *, const char *);
extern void fn_82230300(B32_822EBDA0 *, int, int);
extern unsigned char fn_822BD338(const B32_822EBDA0 *, const char *);
extern void fn_822EC378(B32_822EBDA0 *);
typedef struct Point_822EBDA0 {
    __vector4 v;
} Point_822EBDA0;

extern Point_822EBDA0 fn_822EC480(Self_822EBDA0 *);
extern void fn_82230360(B32_822EBDA0 *, const char *, unsigned int);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    d = __vmsum3fp(v, v);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_822EBDA0(Self_822EBDA0 *self)
{
    V3_822EBDA0 v;
    B32_822EBDA0 a, b;
    __vector4 p;

    v.a = 0; v.b = 0; v.c = 0;
    fn_82230110(&a, "_tired_");
    fn_822EC698(&v, &a);
    fn_82230300(&a, 1, 0);
    fn_82230110(&b, "_table_");
    fn_822EC698(&v, &b);
    fn_82230300(&b, 1, 0);
    fn_822EC058(self, &v);
    if (!fn_822BD338(&self->name, lbl_82196582)) {
        fn_822EC378(&self->name);
        p = fn_822EC480(self).v;
        p = Length3(__vsubfp(p, self->body->position));
        if (p.vector4_f32[0] > lbl_831CD138[6]) {
            fn_82230360(&self->name, lbl_82196582, 0);
        }
    }
    fn_822DB5D0(&v);
}
