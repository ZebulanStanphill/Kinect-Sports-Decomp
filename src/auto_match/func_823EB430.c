typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Data_823EB430 { __vector4 v[9]; } Data_823EB430;
typedef struct Method_823EB430 { void (*fn)(void); int adjust; } Method_823EB430;
typedef struct Owner_823EB430 Owner_823EB430;
typedef struct Bind_823EB430 {
    Method_823EB430 method;
    Owner_823EB430 *obj;
    Data_823EB430 data;
} Bind_823EB430;
typedef struct Func_823EB430 { int words[6]; } Func_823EB430;
typedef struct Sub_823EB430 {
    char pad0[0x1f8];
    int callbacks;          /* 0x1f8 */
} Sub_823EB430;
struct Owner_823EB430 {
    char pad0[0x9f8];
    Sub_823EB430 sub;       /* 0x9f8 */
};
typedef struct Self_823EB430 {
    int pad0;
    Owner_823EB430 *owner;
} Self_823EB430;

extern void fn_8227CB30(int *list, Func_823EB430 *f);
extern void fn_82359C18(Func_823EB430 *f);
extern void fn_823CFA50(void);
extern Func_823EB430 *fn_823D20A8(Func_823EB430 *out, Bind_823EB430 b);

void fn_823EB430(Self_823EB430 *self, Data_823EB430 *data)
{
    Owner_823EB430 *owner = self->owner;
    Func_823EB430 f;
    Func_823EB430 *pf;
    Bind_823EB430 b;
    Method_823EB430 m;
    m.adjust = 0;
    m.fn = fn_823CFA50;
    b.obj = owner;
    b.method = m;
    b.data = *data;
    pf = fn_823D20A8(&f, b);
    fn_8227CB30(&owner->sub.callbacks, pf);
    fn_82359C18(pf);
}
