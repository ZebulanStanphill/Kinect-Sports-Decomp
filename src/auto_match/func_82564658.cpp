// Creates an object with make_shared (fn_825661E0 is the control block's constructor, the object
// sits 0x10 into the block) and appends the shared_ptr to the owner's vector.
#include <memory>
#include <vector>

struct Pointee_82566018;

typedef std::tr1::_Ptr_base<Pointee_82566018> PtrBase;
typedef std::tr1::shared_ptr<Pointee_82566018> T;

struct Owner_82564658 {
    char pad0[0x14];
    std::vector<T> items; // 0x14
};

extern "C" {
void fn_822315A0(std::tr1::_Ref_count_base *rep);
void *fn_8265C9E0(unsigned int size);
std::tr1::_Ref_count_base *fn_825661E0(void *mem, Owner_82564658 *owner, int *kind, float *a, float *b, float *c,
                                       float *d, float *e, float *f, float *g, float *h);
}

template <> __forceinline void PtrBase::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

template <> __forceinline void PtrBase::_Reset0(Pointee_82566018 *other_ptr, std::tr1::_Ref_count_base *other_rep)
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
    _Rep = other_rep;
    _Ptr = other_ptr;
}

template <> void std::vector<T>::push_back(const T &value);

extern "C" void fn_82564658(Owner_82564658 *owner, int kind, float a, float b, float c, float d, float e, float f,
                            float g, float h)
{
    void *mem = fn_8265C9E0(0x80);
    std::tr1::_Ref_count_base *block = mem ? fn_825661E0(mem, owner, &kind, &a, &b, &c, &d, &e, &f, &g, &h) : 0;
    T item;

    item._Resetp0((Pointee_82566018 *)((char *)block + 0x10), block);
    owner->items.push_back(item);
}
