#include <algorithm>

struct Item_8301B6D8;
struct Vt_8301B6D8 {
    void (*dtor)(Item_8301B6D8 *, int);
};
struct Item_8301B6D8 {
    Vt_8301B6D8 *vt;
};
struct Vec_8301B6D8 {
    Item_8301B6D8 **begin;
    Item_8301B6D8 **end;
};
struct Self_8301B6D8 {
    int pad;
    Vec_8301B6D8 vec;
};
extern "C" void fn_83029E70(Item_8301B6D8 *item);
extern "C" void fn_82FA5190(void *heap, void *p);
extern "C" void *lbl_831BC768;

static __forceinline unsigned Size(Vec_8301B6D8 *w)
{
    return w->end - w->begin;
}

extern "C" int fn_8301B6D8(Self_8301B6D8 *self, Item_8301B6D8 *x)
{
    Vec_8301B6D8 *v = &self->vec;
    Item_8301B6D8 **it;
    Item_8301B6D8 *item;
    void *heap;
    int r = 0x24;

    it = std::find(v->begin, v->end, x);
    if (it != self->vec.end) {
        item = *it;
        if (Size(&self->vec) > 1)
            *it = self->vec.end[-1];
        v->end--;
        fn_83029E70(item);
        heap = lbl_831BC768;
        if (item != 0) {
            item->vt->dtor(item, 0);
            fn_82FA5190(heap, item);
        }
        r = 1;
    }
    return r;
}
