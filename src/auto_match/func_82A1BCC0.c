typedef struct Object_82A1BCC0 {
    int unk0;
    int unk4;
    unsigned int flags;
} Object_82A1BCC0;

extern void *fn_8265C940(unsigned int size, unsigned int allocFlags);
extern Object_82A1BCC0 *fn_82A2B660(int a, int b, void *mem, unsigned int size);
extern unsigned int fn_82A2B6A8(int a, int b);

int fn_82A1BCC0(unsigned int type, int a, int b, Object_82A1BCC0 **out)
{
    unsigned int size = 0;
    void *mem;
    Object_82A1BCC0 *obj;

    switch (type) {
    case 0:
    case 1:
        size = fn_82A2B6A8(a, b);
        break;
    }
    mem = fn_8265C940(size, 0x24830000);
    if (mem == 0) {
        return 0x8007000e;
    }
    obj = 0;
    switch (type) {
    case 0:
    case 1:
        obj = fn_82A2B660(a, b, mem, size);
        break;
    }
    obj->flags |= 0x40000000;
    *out = obj;
    return 0;
}
