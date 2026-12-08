// Inserts a shared pointer into the owner's vector, in front of the first element that
// sorts after it (by fn_827D98D0), or at the end, under the owner's lock.
// Elem_827D9350 is the element type of the vector whose emplace is func_827D9350: a
// shared pointer (pointer, control block).
#include <vector>

extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);
extern "C" void fn_82517A50(void *self, const void *other);

struct Elem_827D9350 {
    void *pointer;
    void *control;

    Elem_827D9350() : pointer(0), control(0)
    {
    }

    Elem_827D9350(const Elem_827D9350 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    Elem_827D9350 &operator=(const Elem_827D9350 &other)
    {
        fn_82517A50(this, &other);
        return *this;
    }

    ~Elem_827D9350()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

typedef std::vector<Elem_827D9350> Vec_827D9350;

template <>
template <>
Vec_827D9350::iterator Vec_827D9350::emplace<Elem_827D9350>(Vec_827D9350::const_iterator, Elem_827D9350 &&);

struct CRITICAL_SECTION_827D83A0 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D83A0 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D83A0 *cs);

struct Owner_827D83A0 {
    char pad00[0x44];
    Vec_827D9350 items; /* 0x44 */
    char pad54[0x6c - 0x44 - sizeof(Vec_827D9350)];
    CRITICAL_SECTION_827D83A0 lock; /* 0x6c */
};

extern "C" int fn_827D98D0(void *pointer);

static bool SortsBefore_827D83A0(void *a, void *b) // the key of a is below the key of b
{
    int y = fn_827D98D0(b);
    return fn_827D98D0(a) < y;
}

extern "C" void fn_827D83A0(Owner_827D83A0 *self, Elem_827D9350 item)
{
    Elem_827D9350 current;
    RtlEnterCriticalSection(&self->lock);
    Vec_827D9350::iterator it;
    for (it = self->items.begin(); it != self->items.end(); ++it) {
        current = *it;
        if (SortsBefore_827D83A0(item.pointer, current.pointer)) {
            self->items.emplace(it, std::move(item));
            RtlLeaveCriticalSection(&self->lock);
            return;
        }
    }
    self->items.emplace(it, std::move(item));
    RtlLeaveCriticalSection(&self->lock);
}
