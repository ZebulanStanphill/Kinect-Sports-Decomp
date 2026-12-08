extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct CRITICAL_SECTION_827D7AD0 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D7AD0 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D7AD0 *cs);

struct Task_827D7AD0;

extern "C" int fn_827D9900(Task_827D7AD0 *task);
extern "C" int fn_827D9928(Task_827D7AD0 *task);
extern "C" void fn_827D9930(Task_827D7AD0 *task);

struct Shared_827D7AD0 {
    Task_827D7AD0 *pointer;
    void *control;

    Shared_827D7AD0(const Shared_827D7AD0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827D7AD0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct ConstIterator_827D7AD0 {
    Shared_827D7AD0 *pointer;

    ConstIterator_827D7AD0(Shared_827D7AD0 *pointer) : pointer(pointer)
    {
    }
};

struct Iterator_827D7AD0 : ConstIterator_827D7AD0 {
    Iterator_827D7AD0(Shared_827D7AD0 *pointer) : ConstIterator_827D7AD0(pointer)
    {
    }

    Shared_827D7AD0 &operator*() const
    {
        return *pointer;
    }

    Iterator_827D7AD0 &operator++()
    {
        ++pointer;
        return *this;
    }

    bool operator!=(const Iterator_827D7AD0 &other) const
    {
        return pointer != other.pointer;
    }
};

struct Vector_827D7AD0 {
    Shared_827D7AD0 *first; /* 0x00 */
    Shared_827D7AD0 *last;  /* 0x04 */
    Shared_827D7AD0 *limit; /* 0x08 */

    Iterator_827D7AD0 begin()
    {
        return Iterator_827D7AD0(first);
    }

    Iterator_827D7AD0 end()
    {
        return Iterator_827D7AD0(last);
    }

    Iterator_827D7AD0 erase(ConstIterator_827D7AD0 where);
};

struct Owner_827D7AD0 {
    char pad00[0xcc];
    Vector_827D7AD0 tasks; /* 0xcc */
    char padd8[0x1c];
    CRITICAL_SECTION_827D7AD0 lock; /* 0xf4 */
};

extern "C" int fn_827D7AD0(Owner_827D7AD0 *self)
{
    int count = 0;
    RtlEnterCriticalSection(&self->lock);
    Iterator_827D7AD0 it = self->tasks.begin();
    while (it != self->tasks.end()) {
        Shared_827D7AD0 task(*it);
        Task_827D7AD0 *p = task.pointer;
        if (fn_827D9900(p) == 0) {
            if (fn_827D9928(p) == 5) {
                it = self->tasks.erase(it);
            } else {
                fn_827D9930(p);
                ++it;
            }
        } else {
            ++count;
            ++it;
        }
    }
    RtlLeaveCriticalSection(&self->lock);
    return count;
}
