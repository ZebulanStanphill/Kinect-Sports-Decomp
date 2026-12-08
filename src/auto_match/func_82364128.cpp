#include <memory>
#include <vector>

struct Pointee_82566018;
typedef std::tr1::shared_ptr<Pointee_82566018> Shared_82364128;
typedef std::vector<Shared_82364128> Vector_82364128;

struct Object_82364128 {
    char pad00[0x4f0];
    Shared_82364128 current; /* 0x4f0 */
    char pad4f8[0x20];
    Vector_82364128 entries; /* 0x518 */
    char pad528[8];
    float first;  /* 0x530 */
    float second; /* 0x534 */
};

struct Callback_82364128 {
    int (*call)(Object_82364128 *);
    int reserved;
    Object_82364128 *self;
    int flags;
};

extern "C" {
void *fn_8265C9E0(unsigned int);
int fn_82364FF0(Object_82364128 *);
void fn_82365B38(Shared_82364128 *, int *, float *, float *);
void fn_82365BD8(Shared_82364128 *, const Shared_82364128 *);
std::tr1::_Ref_count_base *fn_82365DD8(void *, int *, Callback_82364128 *, float *, float *);
void fn_824C5748(Shared_82364128 *, Shared_82364128 *);
void fn_822315A0(std::tr1::_Ref_count_base *);
bool fn_8223AAC0(std::tr1::_Ref_count_base *);
}

template <> void Vector_82364128::push_back(const Shared_82364128 &);

template <> __forceinline void std::tr1::_Ptr_base<Pointee_82566018>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

extern "C" void fn_82364128(Object_82364128 *self)
{
    float second = self->second;
    float first = self->first;
    int mode = 1;
    Shared_82364128 initial;
    fn_82365B38(&initial, &mode, &first, &second);
    {
        Shared_82364128 entry;
        fn_82365BD8(&entry, &initial);
        self->entries.push_back(entry);
    }
    Callback_82364128 callback = {fn_82364FF0, 0, self, 0};
    Callback_82364128 copy = callback;
    mode = 2;
    void *memory = fn_8265C9E0(0x40);
    std::tr1::_Ref_count_base *rep = memory != 0 ? fn_82365DD8(memory, &mode, &copy, &first, &second) : 0;
    {
        Pointee_82566018 *value = (Pointee_82566018 *)((char *)rep + 0x10);
        Shared_82364128 entry;
        if (rep != 0 && fn_8223AAC0(rep)) {
            struct SharedLayout_82364128 {
                Pointee_82566018 *value;
                std::tr1::_Ref_count_base *rep;
            };

            SharedLayout_82364128 *layout = reinterpret_cast<SharedLayout_82364128 *>(&entry);
            layout->rep = rep;
            layout->value = value;
        }
        self->entries.push_back(entry);
    }
    {
        Shared_82364128 entry;
        fn_82365BD8(&entry, &initial);
        fn_824C5748(&self->current, &entry);
    }
    if (rep != 0) {
        fn_822315A0(rep);
    }
}
