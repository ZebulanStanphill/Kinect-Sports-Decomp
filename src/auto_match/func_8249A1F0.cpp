#include <string.h>

struct Struct_824925D0 {
    Struct_824925D0(const Struct_824925D0 &);
    int data[5];
};

extern "C" {
void *fn_8248F890(unsigned);
__declspec(noreturn) void fn_82F622A8(const char *);
int *fn_8249A2E0(int *, int *, void *, void *);
extern char lbl_821BEBB8[];
}

static __forceinline void CopyValue_8249A1F0(int *d, const int *s)
{
    d[0] = s[0];
    int *to = d + 4;
    const int *from = s + 4;
    int f4 = from[1];
    to[0] = (int)lbl_821BEBB8;
    to[1] = f4;

    memcpy(to + 4, from + 4, 0x20);
    const int *tmp = from + 12;
    memcpy(to + 12, tmp, 0x20);
    ((Struct_824925D0 *)(to + 20))->Struct_824925D0::Struct_824925D0(*(const Struct_824925D0 *)(from + 20));
}

extern "C" int *fn_8249A1F0(int *out, int *o, const int *value)
{
    int *list = o + 1;
    int *head = (int *)list[0];
    int *next = (int *)head[0];
    int prev = next[1];
    int *node = (int *)fn_8248F890(160);
    node[0] = (int)next;
    node[1] = prev;
    if (node + 4)
        CopyValue_8249A1F0(node + 4, value);
    if (0x1c71c70u - (unsigned)list[1] < 1)
        fn_82F622A8("list<T> too long");
    ++list[1];
    next[1] = (int)node;
    *(int *)node[1] = (int)node;
    fn_8249A2E0(out, o, (char *)**(int ***)list + 16, **(int ***)list);
    return out;
}
