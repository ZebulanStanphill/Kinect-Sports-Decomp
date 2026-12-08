typedef struct { int pad[2]; unsigned refs; } Obj_826CD928;
typedef struct { int pad[5]; Obj_826CD928 *p; } Holder_826CD928;
extern void fn_826824B0(Obj_826CD928 *);

Obj_826CD928 **fn_826CD928(Obj_826CD928 **out, Holder_826CD928 *h, Obj_826CD928 *n)
{
    Obj_826CD928 *old = h->p;
    if (old != 0)
        old->refs = (old->refs + 1) & 0x8fffffff;
    *out = h->p;
    if (n != 0)
        n->refs = (n->refs + 1) & 0x8fffffff;
    if (h->p != 0)
        fn_826824B0(h->p);
    h->p = n;
    return out;
}
