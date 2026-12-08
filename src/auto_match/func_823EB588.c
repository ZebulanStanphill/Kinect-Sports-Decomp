#include "xdk/vectorintrinsics.h"

typedef struct Target_823EB588 Target_823EB588;
typedef struct Data_823EB588 { unsigned int arg; __vector4 value; } Data_823EB588;
typedef struct Method_823EB588 { void (*fn)(void); int adjust; } Method_823EB588;
typedef struct Bind_823EB588 {
    Method_823EB588 method;
    Target_823EB588 *obj;
    Data_823EB588 data;
} Bind_823EB588;
typedef struct Func_823EB588 { int words[6]; } Func_823EB588;
typedef struct Sub_823EB588 {
    char pad0[0x288];
    int callbacks;
} Sub_823EB588;
struct Target_823EB588 {
    char pad0[0x9f8];
    Sub_823EB588 sub;
};
typedef struct Self_823EB588 {
    int pad0;
    Target_823EB588 *target;
} Self_823EB588;

extern void fn_8227CB30(int *list, Func_823EB588 *f);
extern void fn_82359C18(Func_823EB588 *f);
extern void fn_823D1610(void);
extern Func_823EB588 *fn_823D1F70(Func_823EB588 *out, Bind_823EB588 b);

void fn_823EB588(Self_823EB588 *self, unsigned int arg, __vector4 value)
{
    Target_823EB588 *target = self->target;
    Sub_823EB588 *sub = &target->sub;
    Func_823EB588 f;
    Func_823EB588 *pf;
    Bind_823EB588 b;
    Method_823EB588 m;
    b.obj = target;
    m.adjust = 0;
    m.fn = fn_823D1610;
    b.method = m;
    b.data.arg = arg;
    b.data.value = value;
    pf = fn_823D1F70(&f, b);
    fn_8227CB30(&sub->callbacks, pf);
    fn_82359C18(pf);
}
