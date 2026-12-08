extern "C" void fn_822315A0(void *control);

struct String_827D78D0 {
    union {
        char buf[16];
        char *ptr;
    } u;
    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
    int allocator;         /* 0x18 */

    String_827D78D0(const char *text);
    String_827D78D0(String_827D78D0 &&other);

    ~String_827D78D0()
    {
        Tidy(true, 0);
    }

    void Tidy(bool built, unsigned int size);
};

struct Name_827D78D0 {
    union {
        char buf[16];
        char *ptr;
    } u;
    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
    char allocator[0x18];  /* 0x18 */

    ~Name_827D78D0()
    {
        Tidy(true, 0);
    }

    const char *c_str() const
    {
        return capacity >= 0x10 ? u.ptr : u.buf;
    }

    void Tidy(bool built, unsigned int size);
};

struct Entry_827D78D0;

struct Source_827D78D0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void Release(Entry_827D78D0 *entry); /* 0x30 */
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual Entry_827D78D0 *Lookup(void *key); /* 0x5c */
};

struct Shared_827D78D0 {
    Source_827D78D0 *pointer;
    void *control;

    explicit Shared_827D78D0(Source_827D78D0 *p) : pointer(0), control(0)
    {
        Reset(p);
    }

    ~Shared_827D78D0()
    {
        if (control != 0)
            fn_822315A0(control);
    }

    void Reset(Source_827D78D0 *p);
};

extern "C" const char lbl_8201AC89[];
extern "C" void fn_827D6C60(void *owner, void *key, int id, Shared_827D78D0 *source, int b, bool activeOnly);
extern "C" Name_827D78D0 fn_827DA090(Entry_827D78D0 *entry);

extern "C" String_827D78D0 fn_827D78D0(void *owner, void *key, int id, int b)
{
    Shared_827D78D0 source(0);
    fn_827D6C60(owner, key, id, &source, b, false);
    if (source.pointer != 0) {
        Entry_827D78D0 *entry = source.pointer->Lookup(key);
        if (entry != 0) {
            String_827D78D0 name(fn_827DA090(entry).c_str());
            source.pointer->Release(entry);
            return name;
        }
    }
    return lbl_8201AC89;
}
