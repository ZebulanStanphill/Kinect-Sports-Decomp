typedef struct Obj_82A4F498 {
    int pad0;
    unsigned short f4;
    unsigned short f6;
} Obj_82A4F498;

extern unsigned short fn_82A68BB0(unsigned short a, unsigned short b);

/* Index of the last item of block n. */
int fn_82A4F498(Obj_82A4F498 *o, int n)
{
    unsigned short size = fn_82A68BB0(o->f6, o->f4);
    int start = n * size;
    return start + size - 1;
}
