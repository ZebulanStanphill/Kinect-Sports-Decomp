extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Listener_827D6C60;

struct Shared_827D6C60 {
    Listener_827D6C60 *pointer;
    void *control;

    Shared_827D6C60()
    {
        control = 0;
        pointer = 0;
    }

    explicit Shared_827D6C60(Listener_827D6C60 *p) : pointer(0), control(0)
    {
        Reset(p);
    }

    Shared_827D6C60(const Shared_827D6C60 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D6C60()
    {
        if (control != 0)
            fn_822315A0(control);
    }

    void Reset(Listener_827D6C60 *p);
    Shared_827D6C60 &operator=(const Shared_827D6C60 &other);
};

extern "C" Shared_827D6C60 *fn_82517A50(Shared_827D6C60 *self, const Shared_827D6C60 *other);

__forceinline Shared_827D6C60 &Shared_827D6C60::operator=(const Shared_827D6C60 &other)
{
    return *fn_82517A50(this, &other);
}

struct Result_827D6C60;

struct Listener_827D6C60 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int Find(const int &key, Result_827D6C60 *previous, Shared_827D6C60 filter, Result_827D6C60 **result,
                     const Shared_827D6C60 &source, int b); /* 0x14 */
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual int IsActive(); /* 0x40 */
};

struct CRITICAL_SECTION_827D6C60 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D6C60 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D6C60 *cs);

struct Vector_827D6C60 {
    Shared_827D6C60 *first;
    Shared_827D6C60 *last;

    int size() const
    {
        return last - first;
    }

    Shared_827D6C60 &operator[](int index)
    {
        return first[index];
    }
};

struct Owner_827D6C60 {
    char pad00[0x44];
    Vector_827D6C60 listeners; /* 0x44 */
    char pad4c[0x20];
    CRITICAL_SECTION_827D6C60 lock; /* 0x6c */
};

extern "C" int fn_827D98C0(Listener_827D6C60 *listener);
extern "C" int fn_827D96A0(void *key);

extern "C" void fn_827D6C60(Owner_827D6C60 *owner, void *key, int id, const Shared_827D6C60 &source, int b,
                            bool activeOnly)
{
    Shared_827D6C60 listener;
    RtlEnterCriticalSection(&owner->lock);
    Result_827D6C60 *result = 0;
    int count = owner->listeners.size();
    for (int i = 0; i < count; i++) {
        listener = owner->listeners[i];
        Listener_827D6C60 *p = listener.pointer;
        if (activeOnly && p->IsActive() == 0)
            continue;
        if (id != -1) {
            if (fn_827D98C0(p) == id) {
                p->Find(fn_827D96A0(key), 0, Shared_827D6C60(0), &result, source, b);
                break;
            }
        } else {
            p->Find(fn_827D96A0(key), result, source, &result, source, b);
        }
    }
    RtlLeaveCriticalSection(&owner->lock);
}
