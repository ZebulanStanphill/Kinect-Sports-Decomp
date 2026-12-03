struct HeapParams_827D7628 {
    int data[6];

    HeapParams_827D7628(const int &tag, int align);
};

struct Heap_827D7628 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void Free(void *block, const HeapParams_827D7628 &params); /* 0x18 */
};

extern "C" Heap_827D7628 *lbl_83156AA0;

struct Deletable_827D7628 {
    virtual ~Deletable_827D7628();
};

struct Hash_827D7628 {
    char data[0x40];

    ~Hash_827D7628();
};

struct VecBase_827D7628 {
    char data[0x28];

    ~VecBase_827D7628();
};

struct Vec_827D7628 : VecBase_827D7628 {
    ~Vec_827D7628()
    {
    }
};

struct Value_827D7628 {
    int key;
    void *second;
};

struct Node_827D7628 {
    Node_827D7628 *next;
    Node_827D7628 *prev;
    Value_827D7628 value;
};

static Node_827D7628 *&Nextnode(Node_827D7628 *node)
{
    return node->next;
}

struct Iterator_827D7628 {
    Node_827D7628 *node;

    Iterator_827D7628(Node_827D7628 *p) : node(p)
    {
    }

    Value_827D7628 &operator*() const
    {
        return node->value;
    }

    Value_827D7628 *operator->() const
    {
        return &**this;
    }

    Iterator_827D7628 &operator++()
    {
        node = node->next;
        return *this;
    }

    bool operator!=(const Iterator_827D7628 &right) const
    {
        return node != right.node;
    }
};

struct HashMapBase_827D7628 {
    int traits;
    Node_827D7628 *head; /* list head at +4 */
    char pad08[0x70];

    ~HashMapBase_827D7628();

    Iterator_827D7628 begin()
    {
        return Iterator_827D7628(Nextnode(head));
    }

    Iterator_827D7628 end()
    {
        return Iterator_827D7628(head);
    }
};

struct Map_827D7628 : HashMapBase_827D7628 {
    ~Map_827D7628()
    {
    }
};

struct Registry_827D7628 {
    char data[0x1b4];

    ~Registry_827D7628();
};

struct CRITICAL_SECTION_827D7628 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D7628 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D7628 *cs);

struct Obj_827D7628 {
    Deletable_827D7628 *source;      /* 0x000 */
    Hash_827D7628 hash;              /* 0x004 */
    Vec_827D7628 first;              /* 0x044 */
    CRITICAL_SECTION_827D7628 lockA; /* 0x06c */
    CRITICAL_SECTION_827D7628 lockB; /* 0x088 */
    Vec_827D7628 second;             /* 0x0a4 */
    Vec_827D7628 third;              /* 0x0cc */
    CRITICAL_SECTION_827D7628 lockC; /* 0x0f4 */
    Registry_827D7628 registry;      /* 0x110 */
    Deletable_827D7628 *device;      /* 0x2c4 */
    int countA;                      /* 0x2c8 */
    int countB;                      /* 0x2cc */
    Map_827D7628 mapA;               /* 0x2d0 */
    int ready;                       /* 0x348 */
    int a;                           /* 0x34c */
    Map_827D7628 mapB;               /* 0x350 */
    CRITICAL_SECTION_827D7628 lockD; /* 0x3c8 */
    char range[0x18];                /* 0x3e8 */
    const char *name;                /* 0x400 */

    __forceinline ~Obj_827D7628()
    {
        delete device;
        delete source;
        for (Iterator_827D7628 it = mapA.begin(); it != mapA.end(); ++it)
            delete (Deletable_827D7628 *)it->second;
        RtlEnterCriticalSection(&lockD);
        for (Iterator_827D7628 it = mapB.begin(); it != mapB.end(); ++it) {
            lbl_83156AA0->Free(it->second, HeapParams_827D7628(3, 0x10));
            it->second = 0;
        }
        RtlLeaveCriticalSection(&lockD);
    }
};

extern "C" void fn_827D7628(Obj_827D7628 *self)
{
    self->Obj_827D7628::~Obj_827D7628();
}
