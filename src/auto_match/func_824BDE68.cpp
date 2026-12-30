extern "C" {
long _InterlockedExchange(long volatile *target, long value);
void fn_82292BC0(int a, int b, int c);
void fn_82292C30(int a);
void fn_8248DE88(void *a);
void fn_8248B7E0(void *b);
void fn_8251FA58(void *p);
void *fn_8265C9E0(unsigned int size);
void RtlInitializeCriticalSection(void *cs);
void fn_8245E230(void *mgr);
void fn_8245DD40(void *mgr);
void *fn_8245A5C8(void);
void fn_8245AA30(void *p);
extern char lbl_821BBC84[];
extern const float lbl_821CA45C[2];
}

template <typename T> struct Vec_824BDE68 {
    T *m_first;
    T *m_last;
    T *m_end;

    __forceinline unsigned int size() const
    {
        return (unsigned int)(m_last - m_first);
    }

    __forceinline T &operator[](unsigned int i)
    {
        return m_first[i];
    }
};

struct SubA_824BDE68 {
    char pad00[0x2c];
    unsigned int key;
    char pad30[0x68 - 0x30];
};

struct SubB_824BDE68 {
    char pad00[0x18];
    unsigned int key;
    char pad1c[0x20 - 0x1c];
};

struct Owner_824BDE68 {
    char pad00[0x18];
    Vec_824BDE68<SubA_824BDE68> subA;
    char pad24[0x30 - 0x24];
    Vec_824BDE68<SubB_824BDE68> subB;
};

struct Entry_824BDE68 {
    unsigned int key;
    char pad04[0x28 - 0x04];
};

struct Child_824BDE68 {
    virtual void slot0() = 0;

    virtual ~Child_824BDE68()
    {
    }
};

struct Global_824BDE68 {
    virtual void pad00() = 0;
    virtual void pad04() = 0;
    virtual void pad08() = 0;
    virtual void pad0c() = 0;
    virtual void pad10() = 0;
    virtual void pad14() = 0;
    virtual void pad18() = 0;
    virtual void pad1c() = 0;
    virtual void pad20() = 0;
    virtual void pad24() = 0;
    virtual void pad28() = 0;
    virtual void pad2c() = 0;
    virtual void pad30() = 0;
    virtual void pad34() = 0;
    virtual void pad38() = 0;
    virtual void pad3c() = 0;
    virtual void pad40() = 0;
    virtual void pad44() = 0;
    virtual void pad48() = 0;
    virtual void pad4c() = 0;
    virtual void pad50() = 0;
    virtual void remove(Child_824BDE68 *child) = 0;
};

struct Self_824BDE68 {
    Owner_824BDE68 *owner;             // 0x00
    Vec_824BDE68<Entry_824BDE68> vec1; // 0x04
    char pad10[0x24 - 0x10];
    Vec_824BDE68<Entry_824BDE68> vec2; // 0x24
    char pad30[0x44 - 0x30];
    unsigned int f44; // 0x44
    char pad48[0x50 - 0x48];
    int f50; // 0x50
    char pad54[0x6c - 0x54];
    long f6c;              // 0x6c
    long f70;              // 0x70
    long f74;              // 0x74
    Child_824BDE68 *child; // 0x78
    char pad7c[0x84 - 0x7c];
    float f84; // 0x84
    float f88; // 0x88
    float f8c; // 0x8c
    char pad90[0xd8 - 0x90];
    unsigned int fd8; // 0xd8
    float fdc;        // 0xdc
    long fe0;         // 0xe0
    char pade4[0xe8 - 0xe4];
    void *fe8; // 0xe8
    void *fec; // 0xec
    void *ff0; // 0xf0
    char padf4[0x4b4 - 0xf4];
    float f4b4; // 0x4b4
    float f4b8; // 0x4b8
};

struct Slot_824BDE68 {
    int pad00;
    int id;
    int pad08;
    int value;
    int pad10[3];
};

struct Manager_824BDE68 {
    void *vt;
    int f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c;
    int a[3];
    int b[3];
    int f48, f4c, f50, f54, f58;
    int pad5c[2];
    Slot_824BDE68 current;
    Slot_824BDE68 slots[3];
    int fd4, fd8, fdc, fe0;
    char lock[0x1c];
};

extern "C" {
extern Global_824BDE68 *lbl_8327F848;
extern Manager_824BDE68 *lbl_83276594;
}

static __forceinline void InitManager(void)
{
    Manager_824BDE68 *manager = (Manager_824BDE68 *)fn_8265C9E0(0x100);
    if (manager != 0) {
        int i;
        manager->f04 = 0;
        manager->vt = lbl_821BBC84;
        manager->f08 = 0;
        manager->f0c = 0;
        manager->f10 = 0;
        manager->f54 = 0;
        manager->f58 = 0;
        manager->f50 = 0;
        manager->f14 = 0;
        manager->f18 = 0;
        manager->f1c = 0;
        manager->f20 = 0;
        manager->f48 = 0;
        manager->f4c = 0;
        manager->fdc = 0;
        manager->fe0 = 0;
        manager->fd4 = 0;
        manager->fd8 = 0;
        manager->f2c = 0;
        manager->f28 = 0;
        for (i = 0; i < 3; i++) {
            manager->b[i] = 0;
            manager->a[i] = 0;
            manager->slots[i].value = 0;
            manager->slots[i].id = -1;
        }
        manager->current.id = -1;
        manager->current.value = 0;
        manager->f24 = 0;
        lbl_83276594 = manager;
    } else {
        lbl_83276594 = 0;
    }
    RtlInitializeCriticalSection(lbl_83276594->lock);
}

static __forceinline Manager_824BDE68 *GetManager(void)
{
    if (lbl_83276594 == 0) {
        InitManager();
    }
    return lbl_83276594;
}

static __forceinline void ClearF58(Manager_824BDE68 *mgr)
{
    {
        int *pF58 = &mgr->f58;
        *pF58 = 0;
    }
    if (mgr->f54 != 0 && mgr->f58 == 0 && mgr->f50 == 0)
        fn_8245DD40(mgr);
}

/* __restrict: self does not alias the non-address-taken singleton global lbl_83276594 */
extern "C" void fn_824BDE68(Self_824BDE68 *__restrict self, int flag)
{
    unsigned int i;

    if (self->child != 0) {
        lbl_8327F848->remove(self->child);
        if (self->child != 0) {
            delete self->child;
        }
        self->child = 0;
    }

    if (flag != 0 && self->f50 == 0) {
        fn_82292BC0(0, 0, 0);
        fn_82292C30(5);
    }

    for (i = 0; i < self->vec1.size(); i++) {
        Owner_824BDE68 *owner = self->owner;
        unsigned int key = self->vec1[i].key;
        SubA_824BDE68 *it = owner->subA.m_first;
        while (it != owner->subA.m_last) {
            if (it->key == key) {
                fn_8248DE88(it);
            }
            it++;
        }
    }

    for (i = 0; i < self->vec2.size(); i++) {
        Owner_824BDE68 *owner = self->owner;
        unsigned int key = self->vec2[i].key;
        SubB_824BDE68 *it = owner->subB.m_first;
        SubB_824BDE68 *end = owner->subB.m_last;
        while (it != end) {
            if (it->key == key) {
                fn_8248B7E0(it);
                break;
            }
            it++;
        }
    }

    self->f44 = 0;
    if (self->fe8 != 0) {
        fn_8251FA58(self->fe8);
        self->fe8 = 0;
    }
    if (self->fec != 0) {
        fn_8251FA58(self->fec);
        self->fec = 0;
    }
    if (self->ff0 != 0) {
        fn_8251FA58(self->ff0);
        self->ff0 = 0;
    }

    self->fd8 = 0;
    self->fdc = 0.0f;
    _InterlockedExchange(&self->fe0, 0);
    _InterlockedExchange(&self->f6c, 0);
    _InterlockedExchange(&self->f70, 0);
    _InterlockedExchange(&self->f74, 0);

    self->f8c = 0.0f;
    self->f88 = 0.0f;
    self->f84 = 0.0f;
    {
        float one = lbl_821CA45C[1];
        self->f4b4 = one;
        self->f4b8 = one;
    }

    fn_8245E230(GetManager());
    ClearF58(GetManager());
    fn_8245AA30(fn_8245A5C8());
}
