struct ConstIter_826635E0 {
    void *ptr;
};

struct Iter_826635E0 : ConstIter_826635E0 {
    Iter_826635E0();
};

struct Vector_826635E0 {
    Iter_826635E0 begin();
    Iter_826635E0 end();
    Iter_826635E0 erase(ConstIter_826635E0);
};

struct Item_826635E0 {
    ~Item_826635E0();
};

struct State_826635E0 {
    int unknown;
    Vector_826635E0 items;
};

extern "C" {
unsigned char fn_82668EA0(const ConstIter_826635E0 *, const ConstIter_826635E0 *);
Item_826635E0 **fn_826638B0(Iter_826635E0 *, int);
}

extern "C" void fn_826635E0(State_826635E0 *self, unsigned char destroy)
{
    Iter_826635E0 it;
    it = self->items.begin();
    while (fn_82668EA0(&it, &self->items.end())) {
        if (destroy)
            delete *fn_826638B0(&it, 0);
        it = self->items.erase(it);
    }
}
