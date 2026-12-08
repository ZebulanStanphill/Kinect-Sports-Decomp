typedef struct Vt_82722D30 { void *pad0[2]; int (*f8)(void *); } Vt_82722D30;
typedef struct Vt2_82722D30 { char pad[0x40]; void *(*f40)(void *); } Vt2_82722D30;
typedef struct Child_82722D30 { Vt_82722D30 *vt; } Child_82722D30;
typedef struct Owner_82722D30 {
    Vt2_82722D30 *vt;
    char pad[0xa0 - 4];
    void *list;
    char pad2[0xd0 - 0xa4];
    int *lock;
} Owner_82722D30;
typedef struct Item_82722D30 { char pad[0x10]; Child_82722D30 base; char pad2[0x30 - 0x14]; } Item_82722D30;
typedef struct Obj_82722D30 {
    char pad[8];
    Child_82722D30 *child;
    char pad2[0x18 - 0xc];
    int args;
    int argc;
} Obj_82722D30;
extern void *fn_826957D0(Obj_82722D30 *, int);
extern Item_82722D30 *fn_82696958(void *, int);
extern double fn_826972E0(void *, int);
extern void fn_82799DA8(void *, void *, unsigned, unsigned);
extern void fn_82799E00(void *, void *, unsigned, unsigned);

void fn_82722D30(Obj_82722D30 *o)
{
    if (o->child != 0 && o->child->vt->f8(o->child) == 4) {
        Owner_82722D30 *owner = o->child != 0 ? (Owner_82722D30 *)((char *)o->child - 0x68) : 0;
        unsigned char locked = owner->lock != 0 && *owner->lock != 0;
        if (!locked) {
            Item_82722D30 *item;
            unsigned lo;
            unsigned hi;
            void *res;
            if (o->argc == 1) {
                item = fn_82696958(fn_826957D0(o, 0), o->args);
                if (item == 0 || item->base.vt->f8(&item->base) != 0x1e)
                    return;
                fn_82799DA8(owner->list, (char *)item + 0x30, 0, (unsigned)-1);
                fn_82799E00(owner->list, (char *)item + 0x5c, 0, (unsigned)-1);
            } else if (o->argc == 2) {
                double d;
                item = fn_82696958(fn_826957D0(o, 1), o->args);
                if (item == 0 || item->base.vt->f8(&item->base) != 0x1e)
                    return;
                d = fn_826972E0(fn_826957D0(o, 0), o->args);
                if (d < 0.0)
                    return;
                lo = (unsigned)d;
                hi = lo + 1;
                fn_82799DA8(owner->list, (char *)item + 0x30, lo, hi);
                fn_82799E00(owner->list, (char *)item + 0x5c, lo, hi);
            } else if (o->argc >= 3) {
                double a;
                double b;
                item = fn_82696958(fn_826957D0(o, 2), o->args);
                if (item == 0 || item->base.vt->f8(&item->base) != 0x1e)
                    return;
                a = fn_826972E0(fn_826957D0(o, 0), o->args);
                a = a >= 0.0 ? a : 0.0;
                b = fn_826972E0(fn_826957D0(o, 1), o->args);
                b = b >= 0.0 ? b : 0.0;
                if (a > b)
                    return;
                lo = (unsigned)a;
                hi = (unsigned)b;
                fn_82799DA8(owner->list, (char *)item + 0x30, lo, hi);
                fn_82799E00(owner->list, (char *)item + 0x5c, lo, hi);
            } else {
                return;
            }
            res = owner->vt->f40(owner);
            if (res != 0)
                *(unsigned *)((char *)res + 0xb00) |= 0x400;
        }
    }
}
