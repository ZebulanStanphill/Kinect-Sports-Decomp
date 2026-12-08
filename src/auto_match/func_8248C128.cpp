#include <vector>

struct Element_8248C708 {
    int data[8];
};

extern template void std::vector<Element_8248C708>::push_back(const Element_8248C708 &);

struct SharedPtr_8248C128 {
    void *ptr;
    unsigned int *rep;
};

struct RefCount_8248C128 {
    void *vtbl;
    int uses;
    int weaks;
    void *ptr;
};

struct Entry_8248C128 {
    SharedPtr_8248C128 sp;
    int extra;
};

struct List_8248C128 {
    int f0;
    int f4;
    std::vector<Entry_8248C128> entries;
};

struct Owner_8248C128 {
    char pad0[0x14];
    List_8248C128 *list;
    char pad18[0x18];
    std::vector<Element_8248C708> items;
    unsigned int count;
};

extern "C" {
extern char lbl_821BEA60[];
extern char lbl_821C0DB8[];
extern int lbl_831C6308;
void *fn_8265C9E0(unsigned int size);
SharedPtr_8248C128 *fn_82365BD8(SharedPtr_8248C128 *dst, const SharedPtr_8248C128 *src);
void fn_822315A0(unsigned int *rep);
int fn_8248C128(Owner_8248C128 *self);
}

static __forceinline RefCount_8248C128 *InitRefCount_8248C128(RefCount_8248C128 *rc)
{
    rc->uses = 1;
    rc->weaks = 1;
    RefCount_8248C128 *r = rc;
    r->vtbl = lbl_821C0DB8;
    rc->ptr = 0;
    return rc;
}

int fn_8248C128(Owner_8248C128 *self)
{
    if ((int)self->count - (int)self->items.size() != 0) {
        List_8248C128 *list = self->list;
        SharedPtr_8248C128 sp;
        unsigned int *rep;
        if (list->entries.empty()) {
            RefCount_8248C128 *rc = (RefCount_8248C128 *)fn_8265C9E0(0x10);
            rep = (unsigned int *)(rc != 0 ? InitRefCount_8248C128(rc) : 0);
            if (rep != 0) {
                fn_822315A0(rep);
            }
        } else {
            fn_82365BD8(&sp, &list->entries.back().sp);
            if (sp.ptr != 0) {
                int id = lbl_831C6308++;
                SharedPtr_8248C128 tmp;
                SharedPtr_8248C128 *t = fn_82365BD8(&tmp, &sp);
                Element_8248C708 e;
                *(void **)&e.data[0] = lbl_821BEA60;
                fn_82365BD8((SharedPtr_8248C128 *)&e.data[4], t);
                unsigned int *trep = t->rep;
                e.data[6] = id;
                e.data[7] = 0;
                if (trep != 0) {
                    fn_822315A0(trep);
                }
                self->items.push_back(e);
                if (((SharedPtr_8248C128 *)&e.data[4])->rep != 0) {
                    fn_822315A0(((SharedPtr_8248C128 *)&e.data[4])->rep);
                }
                if (sp.rep != 0) {
                    fn_822315A0(sp.rep);
                }
                return id;
            }
            if (sp.rep != 0) {
                fn_822315A0(sp.rep);
            }
        }
    }
    return -1;
}
