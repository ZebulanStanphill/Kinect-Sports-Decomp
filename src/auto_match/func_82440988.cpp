// Creates a zeroed 0x70-byte settings block for *out and fills it from a loaded resource
// (fn_8251F720): five floats, four float3 directions scaled by the first float (w = 0) and
// a word; the first float is also published to lbl_831C78F0. The resource is released with
// fn_8251FA58. Returns out.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" __vector4 __lvlx(const void *base, int offset);
extern "C" __vector4 __lvrx(const void *base, int offset);
extern "C" __vector4 __vspltw(__vector4 v, unsigned int i);
extern "C" __vector4 __vmulfp(__vector4 a, __vector4 b);
extern "C" __vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
extern "C" __vector4 __vor(__vector4 a, __vector4 b);
extern "C" __vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
extern "C" __vector4 __VMXGetReg(int n);

typedef struct Float3_82440988 {
    float x, y, z;
} Float3_82440988;

typedef struct Source_82440988 {
    char pad0[0x24];
    float a;                    /* 0x24 */
    float d;                    /* 0x28 */
    float c;                    /* 0x2c */
    float b;                    /* 0x30 */
    float e;                    /* 0x34 */
    Float3_82440988 dir[4];     /* 0x38 */
    int value;                  /* 0x68 */
    int flags;                  /* 0x6c */
} Source_82440988;

typedef struct Settings_82440988 {
    float scale;                /* 0x00 */
    float b;                    /* 0x04 */
    float c;                    /* 0x08 */
    float d;                    /* 0x0c */
    float e;                    /* 0x10 */
    int pad14[3];
    __vector4 dir[4];           /* 0x20 */
    int flags;                  /* 0x60 */
    int pad64[3];
} Settings_82440988;

extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" void *memset(void *, int, unsigned int);
extern "C" Source_82440988 *fn_8251F720(void *id, int flags);
extern "C" void fn_8251FA58(void *resource);
extern "C" float lbl_831C78F0;

static __forceinline __vector4 LoadFloat3(const Float3_82440988 *src)
{
    __vector4 vl, vr;

    vl = __lvlx(src, 0);
    vr = __lvrx(src, 12);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 LoadDirection(const Float3_82440988 *src)
{
    __vector4 v, zero, mask;

    v = LoadFloat3(src);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(v, zero, mask);
}

struct Ptr_82440988 {
    Settings_82440988 *p;
    Settings_82440988 *operator->() const { return p; }
};

extern "C" Ptr_82440988 *fn_82440988(Ptr_82440988 *out, void *id)
{
    Settings_82440988 *mem;
    Settings_82440988 *s;
    Source_82440988 *src;

    mem = (Settings_82440988 *)fn_8265C9E0(0x70);
    if (mem != 0) {
        memset(mem, 0, 0x70);
        s = mem;
    } else {
        s = 0;
    }
    out->p = s;

    src = fn_8251F720(id, 0);
    (*out)->scale = src->a;
    (*out)->b = src->b;
    (*out)->c = src->c;
    (*out)->d = src->d;
    (*out)->e = src->e;
    (*out)->dir[0] = __vmulfp(LoadDirection(&src->dir[0]), Replicate((*out)->scale));
    (*out)->dir[1] = __vmulfp(LoadDirection(&src->dir[1]), Replicate((*out)->scale));
    (*out)->dir[2] = __vmulfp(LoadDirection(&src->dir[2]), Replicate((*out)->scale));
    (*out)->dir[3] = __vmulfp(LoadDirection(&src->dir[3]), Replicate((*out)->scale));
    (*out)->flags = src->flags;
    lbl_831C78F0 = (*out)->scale;
    fn_8251FA58(src);
    return out;
}
