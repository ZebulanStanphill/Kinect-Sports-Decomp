struct Count_82F52850 {
    unsigned n;

    Count_82F52850() : n(0)
    {
    }
};

struct Triple_82F52850 {
    Count_82F52850 a;
    Count_82F52850 b;
    Count_82F52850 c;
};

struct Owner_82F52850 {
    char slots[10][0xd00];
    Triple_82F52850 *triple;
};

extern "C" int fn_82F50BD8(void *slot);
extern "C" void *fn_82F526B8(unsigned size);
extern "C" int fn_82F52700(Owner_82F52850 *owner);

inline void *operator new(unsigned, void *p)
{
    return p;
}

extern "C" Owner_82F52850 *fn_82F52850(Owner_82F52850 *owner)
{
    char *slot;
    int i;
    void *mem;

    slot = owner->slots[0];
    i = 9;
    do {
        fn_82F50BD8(slot);
        slot = slot + 0xd00;
    } while (--i >= 0);
    mem = fn_82F526B8(0xc);
    owner->triple = mem ? new (mem) Triple_82F52850 : 0;
    owner->triple->a.n = 0;
    owner->triple->b.n = 0;
    owner->triple->c.n = 0;
    fn_82F52700(owner);
    return owner;
}
