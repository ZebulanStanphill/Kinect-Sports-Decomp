typedef struct Pair_8267EAB8 {
    int a;
    int b;
} Pair_8267EAB8;

typedef struct Impl_8267EAB8 {
    int f0;
    char list[0xc];
    char cs[0x1c];
} Impl_8267EAB8;

typedef struct Obj_8267EAB8 {
    int f0;
    int f4;
    Impl_8267EAB8 *impl;
} Obj_8267EAB8;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_8267E910(void *list, Pair_8267EAB8 *item);

int fn_8267EAB8(Obj_8267EAB8 *o, int a, int b)
{
    Impl_8267EAB8 *impl = o->impl;
    Pair_8267EAB8 item;

    if (impl == 0) {
        return 0;
    }
    item.a = a;
    item.b = b;
    RtlEnterCriticalSection(impl->cs);
    fn_8267E910(o->impl->list, &item);
    RtlLeaveCriticalSection(impl->cs);
    return 1;
}
