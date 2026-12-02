struct ConstIter_826688D8 {
    void *ptr;
};

struct Iter_826688D8 : ConstIter_826688D8 {
    Iter_826688D8();
};

struct Vector_826688D8 {
    Iter_826688D8 begin();
    Iter_826688D8 end();
    Iter_826688D8 erase(ConstIter_826688D8);
};

struct Item_826688D8 {
    ~Item_826688D8();
};

struct State_826688D8 {
    int unknown;
    Vector_826688D8 items;
};

extern "C" {
unsigned char fn_82668EA0(const ConstIter_826688D8 *, const ConstIter_826688D8 *);
Item_826688D8 **fn_826638B0(Iter_826688D8 *, int);
}

extern "C" void fn_826688D8(State_826688D8 *self, unsigned char destroy)
{
    Iter_826688D8 it;
    it = self->items.begin();
    while (fn_82668EA0(&it, &self->items.end())) {
        if (destroy)
            delete *fn_826638B0(&it, 0);
        it = self->items.erase(it);
    }
}
