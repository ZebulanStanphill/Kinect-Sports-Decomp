typedef struct Obj_83031E90 {
    void (**vtbl)(struct Obj_83031E90 *);
} Obj_83031E90;

typedef struct List_83031E90 {
    Obj_83031E90 **begin;
    Obj_83031E90 **end;
} List_83031E90;

extern Obj_83031E90 *fn_82FAB9C0(char *p);
extern Obj_83031E90 **fn_82FF5D28(List_83031E90 *list);
extern void fn_83035CC0(Obj_83031E90 *p, char *owner);
extern char *lbl_832642E0;

static __forceinline Obj_83031E90 **Find(Obj_83031E90 **first, Obj_83031E90 **last, Obj_83031E90 *v)
{
    for (; first != last; first++) {
        if (*first == v)
            break;
    }
    return first;
}

int fn_83031E90(char *self)
{
    Obj_83031E90 *p;
    Obj_83031E90 **slot;
    List_83031E90 *list;

    p = fn_82FAB9C0(lbl_832642E0 + 0xcbc);
    if (p == 0)
        return 0xf;
    list = (List_83031E90 *)(self + 0xa8);
    if (Find(list->begin, list->end, p) != list->end) {
        p->vtbl[2](p);
    } else {
        slot = fn_82FF5D28(list);
        if (slot == 0) {
            p->vtbl[2](p);
            return 2;
        }
        *slot = p;
        fn_83035CC0(p, self);
    }
    return 1;
}
