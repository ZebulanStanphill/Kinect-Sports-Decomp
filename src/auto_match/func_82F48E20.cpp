struct IUnk_82F48E20 {
    virtual void QueryInterface() = 0;
    virtual unsigned int AddRef() = 0;
};

struct Enum_82F48E20 {
    void *vtbl;
    IUnk_82F48E20 **data;
    IUnk_82F48E20 **end;
    IUnk_82F48E20 **cur;
    int refs;
};

extern "C" {
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern unsigned int lbl_82163244;
}

extern "C" Enum_82F48E20 *fn_82F48E20(Enum_82F48E20 *self, IUnk_82F48E20 **first, IUnk_82F48E20 **last)
{
    self->data = 0;
    self->vtbl = &lbl_82163244;
    self->refs = 1;
    self->cur = 0;
    self->end = 0;
    if (first != 0 && last != 0 && last >= first) {
        unsigned int n = last - first;
        unsigned int size = n * 4;
        if (n > 0x3fffffff) {
            size = -1;
        }
        IUnk_82F48E20 **p = (IUnk_82F48E20 **)fn_82E50BE8(size, 0, 0, 0, 0);
        self->data = p;
        if (p != 0) {
            self->cur = p;
            for (; first != last; first++) {
                *self->cur = *first;
                (*self->cur)->AddRef();
                self->cur++;
            }
            self->end = self->cur;
            self->cur = self->data;
        }
    }
    return self;
}
