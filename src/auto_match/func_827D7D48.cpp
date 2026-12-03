extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Listener_827D7D48 {
    virtual void vf00();
    virtual void vf04();
    virtual void Detach(); /* 0x08 */
};

struct Shared_827D7D48 {
    Listener_827D7D48 *pointer;
    void *control;

    explicit Shared_827D7D48(Listener_827D7D48 *p) : pointer(0), control(0)
    {
        Reset(p);
    }

    Shared_827D7D48(const Shared_827D7D48 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D7D48()
    {
        if (control != 0)
            fn_822315A0(control);
    }

    void Reset(Listener_827D7D48 *p);
    Shared_827D7D48 &operator=(const Shared_827D7D48 &other);
};

extern "C" Shared_827D7D48 *fn_82517A50(Shared_827D7D48 *self, const Shared_827D7D48 *other);

__forceinline Shared_827D7D48 &Shared_827D7D48::operator=(const Shared_827D7D48 &other)
{
    return *fn_82517A50(this, &other);
}

struct CRITICAL_SECTION_827D7D48 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D7D48 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D7D48 *cs);

struct Iterator_827D7D48 {
    Shared_827D7D48 *p;
};

struct Vector_827D7D48 {
    Shared_827D7D48 *first;
    Shared_827D7D48 *last;
};

extern "C" Iterator_827D7D48 *fn_827D8DE0(Iterator_827D7D48 *result, Vector_827D7D48 *vec,
                                          Iterator_827D7D48 where);
extern "C" void fn_827D9138(void *list, const Shared_827D7D48 *value);

struct Owner_827D7D48 {
    char pad00[0x44];
    Vector_827D7D48 listeners; /* 0x44 */
    char pad4c[0x20];
    CRITICAL_SECTION_827D7D48 lock; /* 0x6c */
    char pad88[0x44];
    char removed[0x28];                    /* 0xcc */
    CRITICAL_SECTION_827D7D48 removedLock; /* 0xf4 */
};

extern "C" void fn_827D7D48(Owner_827D7D48 *owner, Shared_827D7D48 listener)
{
    listener.pointer->Detach();
    CRITICAL_SECTION_827D7D48 *lock = &owner->lock;
    RtlEnterCriticalSection(lock);
    Shared_827D7D48 current(0);
    for (Shared_827D7D48 *it = owner->listeners.first; it != owner->listeners.last; ++it) {
        current = *it;
        if (current.pointer == listener.pointer) {
            Iterator_827D7D48 where;
            where.p = it;
            /* where = listeners.erase(where): the result goes back into the argument's slot */
            fn_827D8DE0(&where, &owner->listeners, where);
            RtlEnterCriticalSection(&owner->removedLock);
            fn_827D9138(owner->removed, &listener);
            RtlLeaveCriticalSection(&owner->removedLock);
            RtlLeaveCriticalSection(lock);
            return;
        }
    }
    RtlLeaveCriticalSection(lock);
}
