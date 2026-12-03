extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct CRITICAL_SECTION_827D7EB8 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D7EB8 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D7EB8 *cs);

struct Shared_827D7EB8 {
    void *pointer;
    void *control;

    Shared_827D7EB8(const Shared_827D7EB8 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D7EB8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Owner_827D7EB8 {
    char pad00[0x6c];
    CRITICAL_SECTION_827D7EB8 lock; /* 0x6c */
    char pad88[0x1c];
    char list[4]; /* 0xa4 */
};

extern "C" void fn_827D9138(void *list, const Shared_827D7EB8 &item);

extern "C" void fn_827D7EB8(Owner_827D7EB8 *owner, Shared_827D7EB8 item)
{
    RtlEnterCriticalSection(&owner->lock);
    fn_827D9138(owner->list, item);
    RtlLeaveCriticalSection(&owner->lock);
}
