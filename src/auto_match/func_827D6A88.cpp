extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Listener_827D6A88;

struct Shared_827D6A88 {
    Listener_827D6A88 *pointer;
    void *control;

    explicit Shared_827D6A88(Listener_827D6A88 *p) : pointer(0), control(0)
    {
        Reset(p);
    }

    Shared_827D6A88(const Shared_827D6A88 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D6A88()
    {
        if (control != 0)
            fn_822315A0(control);
    }

    void Reset(Listener_827D6A88 *p);
    Shared_827D6A88 &operator=(const Shared_827D6A88 &other);
};

extern "C" Shared_827D6A88 *fn_82517A50(Shared_827D6A88 *self, const Shared_827D6A88 *other);

__forceinline Shared_827D6A88 &Shared_827D6A88::operator=(const Shared_827D6A88 &other)
{
    return *fn_82517A50(this, &other);
}

struct Result_827D6A88;

struct Listener_827D6A88 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int Find(const int *key, int a, Shared_827D6A88 filter, Result_827D6A88 **result, Shared_827D6A88 *owner, int b); /* 0x14 */
};

struct CRITICAL_SECTION_827D6A88 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D6A88 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D6A88 *cs);

struct Result_827D6A88 {
    int value;
};

struct Owner_827D6A88 {
    char pad00[0x44];
    Shared_827D6A88 *first; /* 0x44 */
    Shared_827D6A88 *last;  /* 0x48 */
    char pad4c[0x20];
    CRITICAL_SECTION_827D6A88 lock; /* 0x6c */
    char pad88[0x360];
    Result_827D6A88 none; /* 0x3e8 */
};

extern "C" Result_827D6A88 *fn_827D6A88(Owner_827D6A88 *owner, int key)
{
    Shared_827D6A88 listener(0);
    Shared_827D6A88 source(0);
    Result_827D6A88 *result = 0;
    RtlEnterCriticalSection(&owner->lock);
    if (owner->last != owner->first)
    for (Shared_827D6A88 *it = owner->first; it != owner->last; ++it) {
        listener = *it;
        listener.pointer->Find(&key, 0, Shared_827D6A88(0), &result, &source, 0);
        if (result != 0) {
            RtlLeaveCriticalSection(&owner->lock);
            return result;
        }
    }
    RtlLeaveCriticalSection(&owner->lock);
    return &owner->none;
}
