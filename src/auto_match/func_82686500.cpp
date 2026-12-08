struct Ref_82686500;
extern "C" Ref_82686500 *fn_82686278(Ref_82686500 *self, const Ref_82686500 *other);

struct Target_82686500 {
    virtual void Slot0();
    virtual void AddRef(int cookie);
    virtual void Release(int cookie);
    virtual void SlotC();
    virtual int Query(int cookie);
};

struct Ref_82686500 {
    Target_82686500 *ptr;
    int cookie;
    __forceinline Ref_82686500(const Ref_82686500 &other) { fn_82686278(this, &other); }
    __forceinline ~Ref_82686500() { if (ptr != 0) ptr->Release(cookie); }
};

struct Source_82686500 {
    virtual void Slot0();
    virtual Ref_82686500 Get();
    char pad4[0x10];
    Ref_82686500 ref;
};

struct Holder_82686500 {
    int direct;
    Source_82686500 *src;
};

extern "C" int fn_82686500(void *self, Holder_82686500 *h)
{
    int result = 0;
    Ref_82686500 r = h->direct == 0 ? h->src->Get() : h->src->ref;
    if (r.ptr != 0)
        result = r.ptr->Query(r.cookie);
    return result;
}
