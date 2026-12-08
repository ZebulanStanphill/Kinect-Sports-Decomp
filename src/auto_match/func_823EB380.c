typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Data_823EB380 { __vector4 v[9]; } Data_823EB380;
typedef struct Method_823EB380 { void (*fn)(void); int adjust; } Method_823EB380;
typedef struct Owner_823EB380 Owner_823EB380;
typedef struct Bind_823EB380 {
    Method_823EB380 method;
    Owner_823EB380 *obj;
    Data_823EB380 data;
} Bind_823EB380;
typedef struct Func_823EB380 { int words[6]; } Func_823EB380;
typedef struct Sub_823EB380 {
    char pad0[0x1c8];
    int callbacks;          /* 0x1c8 */
} Sub_823EB380;
struct Owner_823EB380 {
    char pad0[0x9f8];
    Sub_823EB380 sub;       /* 0x9f8 */
};
typedef struct Self_823EB380 {
    int pad0;
    Owner_823EB380 *owner;
} Self_823EB380;

extern void fn_8227CB30(int *list, Func_823EB380 *f);
extern void fn_82359C18(Func_823EB380 *f);
extern void fn_823CE9E0(void);
extern Func_823EB380 *fn_823D1ED0(Func_823EB380 *out, Bind_823EB380 b);

void fn_823EB380(Self_823EB380 *self, Data_823EB380 *data)
{
    Owner_823EB380 *owner = self->owner;
    Func_823EB380 f;
    Func_823EB380 *pf;
    Bind_823EB380 b;
    Method_823EB380 m;
    m.adjust = 0;
    m.fn = fn_823CE9E0;
    b.obj = owner;
    b.method = m;
    b.data = *data;
    pf = fn_823D1ED0(&f, b);
    fn_8227CB30(&owner->sub.callbacks, pf);
    fn_82359C18(pf);
}
