struct Bool_82DC9950 {
    unsigned char value;

    Bool_82DC9950()
    {
    }
};

class Filter_82DC9950
{
  public:
    virtual Bool_82DC9950 f7(const void *input, const void *a, const void *b, const void *ca, const void *cb,
                             unsigned ka, unsigned kb) const;
};

struct Obj_82DC9950 {
    char pad[0x30];
    unsigned int child;
};

extern "C" Bool_82DC9950 fn_82DC9950(const Obj_82DC9950 *self, const void *input, const void *a,
                                     const void *b, const void *ca, const void *cb, unsigned ka, unsigned kb)
{
    Bool_82DC9950 r;
    r.value = self->child == 0 ||
              ((const Filter_82DC9950 *)(self->child + 0xc))->f7(input, a, b, ca, cb, ka, kb).value;
    return r;
}
