#include "xdk/vectorintrinsics.h"

struct Struct_824925D0 {
    Struct_824925D0(const Struct_824925D0 &);
    int data[5];
};

extern "C" {
void *fn_8248F890(unsigned);
__declspec(noreturn) void fn_82F622A8(const char *);
int *fn_82496B28(int *, int *, void *, void *);
extern char lbl_821BEBAC[];
}

static __forceinline void CopyValue_82496A28(int *d, const int *s)
{
    d[0] = s[0];
    int *to = d + 4;
    const int *from = s + 4;
    int f4 = from[1];
    to[0] = (int)lbl_821BEBAC;
    to[1] = f4;

    to[2] = from[2];
    to[3] = from[3];
    to[4] = from[4];
    *(__vector4 *)(to + 8) = *(const __vector4 *)(from + 8);
    ((Struct_824925D0 *)(to + 12))->Struct_824925D0::Struct_824925D0(*(const Struct_824925D0 *)(from + 12));
    d[21] = s[21];
}

extern "C" int *fn_82496A28(int *out, int *o, const int *value)
{
    int *list = o + 1;
    int *next = *(int **)list[0];
    int *prev = (int *)next[1];
    int *node = (int *)fn_8248F890(112);
    node[0] = (int)next;
    node[1] = (int)prev;
    if (node + 4)
        CopyValue_82496A28(node + 4, value);
    if (0x2aaaaa9u - (unsigned)list[1] < 1)
        fn_82F622A8("list<T> too long");
    ++list[1];
    next[1] = (int)node;
    *(int *)node[1] = (int)node;
    fn_82496B28(out, o, (char *)**(int ***)list + 16, **(int ***)list);
    return out;
}
