// Handles an ownership-transfer update and notifies the affected child
// objects. Sequence numbers are bytes compared modulo 256: an update is newer
// when the difference is 1 to 0x7f.
struct System_82894298 {
    virtual void v0();
    virtual void v4();
    virtual float time();
};

extern "C" System_82894298 *fn_825089A0();

struct Record_82894298 {
    char pad[0x26];
    unsigned char active;
};

struct Current_82894298 {
    char pad[0x38];
    Record_82894298 *record;
};

struct Counts_82894298 {
    int pad[2];
    unsigned int count;
};

struct Context_82894298 {
    char pad[0x10];
    Counts_82894298 *counts;
};

struct Child_82894298 {
    char pad[0x18];
    void *object;
};

struct Vector_82894298 {
    unsigned int *first, *last, *end;
};

struct String_82894298 {
    union {
        char buf[16];
        void *ptr;
    };

    unsigned int size, capacity;
    char allocator;

    String_82894298()
    {
        size = 0;
        buf[0] = 0;
        capacity = 15;
    }

    ~String_82894298();
};

struct Bit_82894298 {
    unsigned int *word;
    unsigned int bit;
};

struct State_82894298 {
    virtual void v0();
    virtual void v4();
    virtual Context_82894298 *context();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void transfer(Record_82894298 *);
    char pad[0xc];
    void *manager;
    char pad2[0x20];
    Current_82894298 *current;
    int pad3;
    int flags[3];
    int pad4[2];
    int state;
    int pad5;
    float stamp;
    unsigned char sequence;

    bool isNewer(unsigned int incoming, bool allowSame) const
    {
        unsigned int diff = incoming - sequence;
        bool newer;
        if (diff >= 0x100)
            diff += 0x100;
        newer = (diff != 0) || allowSame;
        return newer && diff < 0x80;
    }
};

extern "C" {
Record_82894298 *fn_8289F2E0(void *, void *);
void *fn_8289D8D0(void *);
void fn_82893DB8(State_82894298 *, void *);
void fn_8288BC38(State_82894298 *, Vector_82894298 *);
Child_82894298 *fn_82897620(Context_82894298 *, unsigned int);
bool fn_82897BA8(void *);
void fn_8289A470(Child_82894298 *, Record_82894298 *, unsigned int);
void fn_82230360(String_82894298 *, const char *, unsigned int);
void *fn_823AA970(Record_82894298 *);
void *fn_8289F350(void *, void *);
unsigned int fn_8240D928(void *);
Bit_82894298 *fn_8288DF40(Bit_82894298 *, void *, unsigned int);
void fn_8265CA20(void *);
void *fn_828A12E8(void *);
void fn_82890F90(void *, State_82894298 *, int);
__declspec(noreturn) void fn_82F622E0(const char *);
}

inline String_82894298::~String_82894298()
{
    if (capacity >= 16)
        fn_8265CA20(ptr);
    capacity = 15;
    size = 0;
    buf[0] = 0;
}

extern "C" {
void fn_82894298(State_82894298 *self, bool update, unsigned int sequence, void *arg, Vector_82894298 *values)
{
    Record_82894298 *record = fn_8289F2E0(self->manager, arg);
    unsigned char active = record->active;
    if (update) {
        if (self->isNewer(sequence, false) || active) {
            unsigned char previous =
                self->current && self->current->record ? self->current->record->active : 0;
            if (!previous || active) {
                self->state = 1;
                self->sequence = (unsigned char)sequence;
                self->stamp = fn_825089A0()->time();
                if (!active) {
                    Record_82894298 *old = self->current->record;
                    fn_82893DB8(self, fn_8289D8D0(self->manager));
                    fn_8288BC38(self, values);
                    self->transfer(old);
                    unsigned int count = self->context()->counts->count;
                    for (unsigned int i = 0; i < count; ++i) {
                        if ((unsigned int)(values->last - values->first) <= i)
                            fn_82F622E0("invalid vector<T> subscript");
                        unsigned int value = values->first[i];
                        Child_82894298 *child = fn_82897620(self->context(), i);
                        if (!fn_82897BA8(child->object))
                            fn_8289A470(child, record, value);
                    }
                    String_82894298 text;
                    fn_82230360(&text, "handle ownership transfer", 25);
                    void *key = fn_823AA970(record);
                    void *manager = self->manager;
                    void *found = fn_8289F350(manager, key);
                    if (found) {
                        unsigned int id = fn_8240D928(found);
                        Bit_82894298 result;
                        Bit_82894298 *bit = fn_8288DF40(&result, &self->flags, id);
                        *bit->word |= 1 << bit->bit;
                    }
                }
                fn_82890F90(fn_828A12E8(self->manager), self, 1);
            }
        }
    } else {
        if (self->isNewer(sequence, true))
            self->state = 3;
    }
}
}
