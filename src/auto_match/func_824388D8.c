typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Float3_824388D8 {
    float x, y, z;
} Float3_824388D8;

typedef struct Block6C_824388D8 {
    unsigned char bytes[0x6c];
} Block6C_824388D8;

typedef struct Sub16_824388D8 {
    unsigned int field0;
    unsigned int field4;
    unsigned int field8;
    unsigned int fieldC;
} Sub16_824388D8;

typedef struct Resource_824388D8 {
    unsigned int field0;      /* 0x0 */
    unsigned int field4;      /* 0x4 */
    Sub16_824388D8 sub8;      /* 0x8 */
    unsigned int arr18[8];    /* 0x18 */
    Block6C_824388D8 block38; /* 0x38 */
    unsigned int arrA4[4];    /* 0xa4 */
    unsigned int fieldB4;     /* 0xb4 */
    Float3_824388D8 posA;     /* 0xb8 */
    Float3_824388D8 posB;     /* 0xc4 */
} Resource_824388D8;

typedef struct SubObj_824388D8 {
    unsigned int pad0;
    unsigned int field4; /* 0x4 */
} SubObj_824388D8;

typedef struct Impl_824388D8 {
    char pad0[0xe4];
    unsigned int copyE4[4]; /* 0xe4 */
    Resource_824388D8 res;  /* 0xf4 */
    char pad1c4[0x1c];
    SubObj_824388D8 *sub1E0; /* 0x1e0 */
    char pad1e4[0x24];
    char sub208[0x30];        /* 0x208 */
    Block6C_824388D8 copy238; /* 0x238 */
    unsigned int copy2A4;     /* 0x2a4 */
    unsigned int copy2A8;     /* 0x2a8 */
    char pad2ac[0x14];
    __vector4 vecA; /* 0x2c0 */
    __vector4 vecB; /* 0x2d0 */
    char pad2e0[0x80];
} Impl_824388D8;

typedef struct Self_824388D8 {
    const void *vtable; /* 0x0 */
    char pad4[0x3c];
    Impl_824388D8 *impl; /* 0x40 */
} Self_824388D8;

typedef struct String_824388D8 {
    int words[8];
} String_824388D8;

extern const unsigned int lbl_821B9554[];
extern unsigned int lbl_83276580;

void fn_82230110(String_824388D8 *str, const char *text);
void fn_82437C78(Self_824388D8 *self, String_824388D8 *name);
void fn_82230300(String_824388D8 *str, int a, int b);
void *fn_8265C9E0(unsigned int size);
Impl_824388D8 *fn_82438618(void *mem, void *arg);
Resource_824388D8 *fn_8251F720(void *handle, int flags);
void fn_82454F98(void *sub, Resource_824388D8 *res);
void fn_82437E38(Self_824388D8 *self, int id, int value);
void fn_82437EC8(Self_824388D8 *self, int mode);
void fn_8251FA58(Resource_824388D8 *res);

static __forceinline __vector4 LoadFloat3(const Float3_824388D8 *src)
{
    const Float3_824388D8 *p = src;
    __vector4 vl = __lvlx(p, 0);
    __vector4 vr = __lvrx(p, 12);
    __vector4 mask = __VMXGetReg(67);
    __vector4 zero = __VMXGetReg(77);

    vr = __vsldoi(vr, vr, 4);
    return __vsel(__vor(vl, vr), zero, mask);
}

static __forceinline void CopyRes(Resource_824388D8 *dst, Resource_824388D8 *res)
{
    int i;

    dst->field0 = res->field0;
    dst->field4 = res->field4;
    dst->sub8 = res->sub8;
    for (i = 0; i < 8; i++) {
        dst->arr18[i] = res->arr18[i];
    }
    dst->block38 = res->block38;
    for (i = 0; i < 4; i++) {
        dst->arrA4[i] = res->arrA4[i];
    }
    dst->fieldB4 = res->fieldB4;
    dst->posA.x = res->posA.x;
    dst->posA.y = res->posA.y;
    dst->posA.z = res->posA.z;
    dst->posB.x = res->posB.x;
    dst->posB.y = res->posB.y;
    dst->posB.z = res->posB.z;
}

Self_824388D8 *fn_824388D8(Self_824388D8 *self, void *arg1, void *arg2)
{
    String_824388D8 name;
    void *mem;
    Resource_824388D8 *res;
    int i;

    fn_82230110(&name, "Event Manager");
    fn_82437C78(self, &name);
    fn_82230300(&name, 1, 0);
    self->vtable = lbl_821B9554;
    mem = fn_8265C9E0(sizeof(Impl_824388D8));
    self->impl = mem ? fn_82438618(mem, arg1) : 0;
    lbl_83276580++;
    res = fn_8251F720(arg2, 0);
    CopyRes(&self->impl->res, res);
    self->impl->copy2A4 = res->field4;
    self->impl->copy2A8 = res->fieldB4;
    fn_82454F98(self->impl->sub208, res);
    self->impl->copy238 = res->block38;
    self->impl->vecA = LoadFloat3(&res->posA);
    self->impl->vecB = LoadFloat3(&res->posB);
    for (i = 0; i < 4; i++) {
        self->impl->copyE4[i] = res->arrA4[i];
    }
    fn_82437E38(self, 1, 0);
    fn_82437E38(self, 2, 0);
    fn_82437E38(self, 3, 0);
    fn_82437E38(self, 4, 0);
    fn_82437E38(self, 7, 0);
    fn_82437E38(self, 6, 0);
    self->impl->sub1E0->field4 = res->sub8.field0;
    fn_82437EC8(self, 2);
    fn_8251FA58(res);
    return self;
}
