#include <memory>
#include <vector>

struct Pointee_82566018;

typedef std::tr1::shared_ptr<Pointee_82566018> SharedPtr;

template <> void std::vector<SharedPtr>::push_back(const SharedPtr &value);

extern "C" {
extern char lbl_821BAA3C[];
extern char lbl_821BAA54[];
void fn_82458220();
void fn_824583F0();
void fn_82458428();
}

struct Placeholder_824580F0 {
    char unused;
};

struct Bound_824580F0 {
    void (*fn)();
    void *obj;
    Placeholder_824580F0 arg;
};

struct Callable_824580F0 {
    const void *vt;
    Bound_824580F0 bound;
};

struct Func_824580F0 {
    union {
        double align;
        Callable_824580F0 c;
    } u;

    Callable_824580F0 *ptr;
};

extern "C" void fn_822315A0(void *owner);

struct Shared_824580F0 {
    void *ptr;
    void *owner;

    ~Shared_824580F0()
    {
        if (owner)
            fn_822315A0(owner);
    }
};

extern "C" {
void fn_82321370(Shared_824580F0 *out, void *src, const Func_824580F0 *f);
void fn_82359C18(Func_824580F0 *f);
}

static __forceinline void Subscribe(Func_824580F0 &f, Shared_824580F0 *result, void *src, const void *vt,
                                    void (*fn)(), void *obj)
{
    {
        Bound_824580F0 b;
        b.fn = fn;
        b.obj = obj;
        f.u.c.bound = b;
        f.u.c.vt = vt;
        f.ptr = &f.u.c;
    }
    fn_82321370(result, src, &f);
    fn_82359C18(&f);
}

/* fn_82321370 fills a raw shared_ptr-shaped result; it is handed to the real
   vector::push_back as the shared_ptr it is. */
static __forceinline const SharedPtr &AsShared(const Shared_824580F0 &value)
{
    return reinterpret_cast<const SharedPtr &>(value);
}

struct Owner_824580F0 {
    char pad00[0xe0];
    std::vector<SharedPtr> first;  /* 0xe0 */
    std::vector<SharedPtr> second; /* 0xf0 */
    std::vector<SharedPtr> third;  /* 0x100 */
};

extern "C" void fn_824580F0(Owner_824580F0 *self, char *source)
{
    Func_824580F0 f0, f1, f2;
    Shared_824580F0 first;
    Subscribe(f0, &first, source, lbl_821BAA3C, fn_82458220, self);
    self->first.push_back(AsShared(first));
    Shared_824580F0 second;
    Subscribe(f1, &second, source + 0x80, lbl_821BAA54, fn_824583F0, self);
    self->second.push_back(AsShared(second));
    Shared_824580F0 third;
    Subscribe(f2, &third, source + 0x20, lbl_821BAA54, fn_82458428, self);
    self->third.push_back(AsShared(third));
}
