struct Bool_82DEFD90 {
    unsigned char value;

    Bool_82DEFD90()
    {
    }
};

class Filter_82DEFD90
{
  public:
    virtual Bool_82DEFD90 f7(const void *input, const void *a, const void *b, const void *ca, const void *cb,
                             unsigned ka, unsigned kb) const;
};

struct Obj_82DEFD90 {
    char pad[0x28];
    unsigned int child;
};

extern "C" Bool_82DEFD90 fn_82DEFD90(const Obj_82DEFD90 *self, const void *input, const void *a,
                                     const void *b, const void *ca, const void *cb, unsigned ka, unsigned kb)
{
    Bool_82DEFD90 r;
    r.value = self->child == 0 ||
              ((const Filter_82DEFD90 *)(self->child + 0xc))->f7(input, a, b, ca, cb, ka, kb).value;
    return r;
}
