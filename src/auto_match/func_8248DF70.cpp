#include <vector>

struct Pointer_8248E428 {
    Pointer_8248E428() : ptr(0), rep(0)
    {
    }

    Pointer_8248E428(const Pointer_8248E428 &other);
    void *ptr;
    void *rep;
};

struct Element_8248E428 {
    Pointer_8248E428 unk0;
    float unk8;
};

typedef std::vector<Element_8248E428> Entries_8248DF70;
template <> void Entries_8248DF70::push_back(const Element_8248E428 &value);

struct Owner_8248DF70;

class Provider_8248DF70
{
  public:
    virtual void reserved();
    virtual Pointer_8248E428 get(Owner_8248DF70 *, int, int);
};

struct Owner_8248DF70 {
    char pad00[8];
    Entries_8248DF70 entries;
    Provider_8248DF70 *provider;
    char pad1C[0x14];
    float duration;
    int id;
    int flags;
    char pad3C[4];
    float limit;
    char pad44[0x1c];
    int limitByCount;
    unsigned int count;
};

extern "C" void fn_822315A0(void *);
extern "C" void fn_82365BD8(Pointer_8248E428 *, const Pointer_8248E428 *);
extern "C" Pointer_8248E428 *fn_823F2E20(Pointer_8248E428 *, Pointer_8248E428 *);

static __forceinline void Move(Pointer_8248E428 *destination, Pointer_8248E428 &&source)
{
    fn_823F2E20(destination, &source);
    if (source.rep) {
        fn_822315A0(source.rep);
    }
}

extern "C" Element_8248E428 **fn_8248E5A8(Element_8248E428 **, Entries_8248DF70 *, Element_8248E428 *);

extern "C" Pointer_8248E428 *fn_8248DF70(Pointer_8248E428 *out, Owner_8248DF70 *self, float duration)
{
    Element_8248E428 *removed;
    Provider_8248DF70 *provider = self->provider;
    Element_8248E428 value;

    Move(&value.unk0, provider->get(self, self->id, self->flags));
    value.unk8 = duration;
    self->entries.push_back(value);
    self->duration += duration;
    if (self->limitByCount) {
        while (self->entries.size() > self->count) {
            Element_8248E428 *first = &*self->entries.begin();
            self->duration = first->unk8;
            fn_8248E5A8(&removed, &self->entries, first);
        }
    } else {
        while (self->duration > self->limit) {
            Element_8248E428 *first = &*self->entries.begin();
            self->duration -= first->unk8;
            fn_8248E5A8(&removed, &self->entries, first);
        }
    }
    fn_82365BD8(out, &value.unk0);
    if (value.unk0.rep != 0) {
        fn_822315A0(value.unk0.rep);
    }
    return out;
}
