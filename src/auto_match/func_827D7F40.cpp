struct Allocator_827D7F40 {
    int words[7];

    Allocator_827D7F40();
};

struct Traits_827D7F40 {
    Traits_827D7F40()
    {
    }
};

struct Hash_827D7F40 {
    char data[0x40];

    Hash_827D7F40(const Allocator_827D7F40 &allocator);
    ~Hash_827D7F40();
};

struct Vec_827D7F40 {
    char data[0x28];

    Vec_827D7F40();
    Vec_827D7F40(const Allocator_827D7F40 &allocator);
    ~Vec_827D7F40();
};

struct HashMap_827D7F40 {
    char data[0x78];

    HashMap_827D7F40(const Traits_827D7F40 &traits, const Allocator_827D7F40 &allocator);
    ~HashMap_827D7F40();
};

struct Map_827D7F40 : HashMap_827D7F40 {
    Map_827D7F40() : HashMap_827D7F40(Traits_827D7F40(), Allocator_827D7F40())
    {
    }

    Map_827D7F40(const Traits_827D7F40 &traits, const Allocator_827D7F40 &allocator)
        : HashMap_827D7F40(traits, allocator)
    {
    }

    ~Map_827D7F40();
};

struct Registry_827D7F40 {
    char data[0x1b4];

    Registry_827D7F40();
    ~Registry_827D7F40();
};

struct Range_827D7F40 {
    int first;
    __int64 second;
    int third;
    int last;

    Range_827D7F40(const int &first, const __int64 &second, const int &third);
};

struct CRITICAL_SECTION_827D7F40 {
    int words[7];
};

extern "C" void RtlInitializeCriticalSection(CRITICAL_SECTION_827D7F40 *cs);

extern "C" const char lbl_8201AC88[];

struct Source_827D7F40 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual int GetId(); /* 0x10 */
};

struct Obj_827D7F40 {
    int id;                          /* 0x000 */
    Hash_827D7F40 hash;              /* 0x004 */
    Vec_827D7F40 first;              /* 0x044 */
    CRITICAL_SECTION_827D7F40 lockA; /* 0x06c */
    CRITICAL_SECTION_827D7F40 lockB; /* 0x088 */
    Vec_827D7F40 second;             /* 0x0a4 */
    Vec_827D7F40 third;              /* 0x0cc */
    CRITICAL_SECTION_827D7F40 lockC; /* 0x0f4 */
    Registry_827D7F40 registry;      /* 0x110 */
    int b;                           /* 0x2c4 */
    int countA;                      /* 0x2c8 */
    int countB;                      /* 0x2cc */
    Map_827D7F40 mapA;               /* 0x2d0 */
    int ready;                       /* 0x348 */
    int a;                           /* 0x34c */
    Map_827D7F40 mapB;               /* 0x350 */
    CRITICAL_SECTION_827D7F40 lockD; /* 0x3c8 */
    Range_827D7F40 range;            /* 0x3e8 */
    const char *name;                /* 0x400 */

    __forceinline Obj_827D7F40(Source_827D7F40 *source, int a, int b)
        : id(source->GetId()), hash(Allocator_827D7F40()), first(Allocator_827D7F40()),
          third(Allocator_827D7F40()), b(b), countA(0), countB(0),
          mapA(Traits_827D7F40(), Allocator_827D7F40()), ready(0), a(a), range(0, 0, 0), name(lbl_8201AC88)
    {
        RtlInitializeCriticalSection(&lockD);
        RtlInitializeCriticalSection(&lockA);
        RtlInitializeCriticalSection(&lockB);
        RtlInitializeCriticalSection(&lockC);
    }
};

extern "C" Obj_827D7F40 *fn_827D7F40(Obj_827D7F40 *self, Source_827D7F40 *source, int a, int b)
{
    self->Obj_827D7F40::Obj_827D7F40(source, a, b);
    return self;
}
