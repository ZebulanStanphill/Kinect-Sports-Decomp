#include "xdk/vectorintrinsics.h"

typedef struct Target_823EB240 Target_823EB240;
typedef struct Data_823EB240 { unsigned int arg; __vector4 value; } Data_823EB240;
typedef struct Method_823EB240 { void (*fn)(void); int adjust; } Method_823EB240;
typedef struct Bind_823EB240 {
    Method_823EB240 method;
    Target_823EB240 *obj;
    Data_823EB240 data;
} Bind_823EB240;
typedef struct Func_823EB240 { int words[6]; } Func_823EB240;
typedef struct Sub_823EB240 {
    char pad0[0x168];
    int callbacks;
} Sub_823EB240;
struct Target_823EB240 {
    char pad0[0x9f8];
    Sub_823EB240 sub;
};
typedef struct Self_823EB240 {
    int pad0;
    Target_823EB240 *target;
} Self_823EB240;

extern void fn_8227CB30(int *list, Func_823EB240 *f);
extern void fn_82359C18(Func_823EB240 *f);
extern void fn_823CED90(void);
extern Func_823EB240 *fn_823D1F70(Func_823EB240 *out, Bind_823EB240 b);

void fn_823EB240(Self_823EB240 *self, unsigned int arg, __vector4 value)
{
    Target_823EB240 *target = self->target;
    Sub_823EB240 *sub = &target->sub;
    Func_823EB240 f;
    Func_823EB240 *pf;
    Bind_823EB240 b;
    Method_823EB240 m;
    b.obj = target;
    m.adjust = 0;
    m.fn = fn_823CED90;
    b.method = m;
    b.data.arg = arg;
    b.data.value = value;
    pf = fn_823D1F70(&f, b);
    fn_8227CB30(&sub->callbacks, pf);
    fn_82359C18(pf);
}
