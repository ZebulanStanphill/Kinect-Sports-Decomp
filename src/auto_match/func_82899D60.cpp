struct Variant_82899B38 {
    virtual ~Variant_82899B38();
    int type;

    Variant_82899B38() : type(9)
    {
    }
};

struct Slots_820239B4 {
    int slots[5];

    Slots_820239B4()
    {
        int n;
        for (n = 0; n < 5; n++) {
            slots[n] = 0;
        }
    }
};

struct Table_820239B4 : Variant_82899B38 {
    virtual ~Table_820239B4();
    Slots_820239B4 slots;

    Table_820239B4()
    {
    }
};

struct Handler_82899B38 {
    virtual ~Handler_82899B38();
};

struct PairHandler_82023A10 : Handler_82899B38 {
    unsigned char done;
    unsigned char flags[4];
    Table_820239B4 first;
    Table_820239B4 second;

    PairHandler_82023A10()
    {
    }
};

struct ValueHandler_82023A30 : Handler_82899B38 {
    int value;
    unsigned char done;

    ValueHandler_82023A30()
    {
    }
};

struct Owner_82899D60 {
    int pad0;
    char name[0x14];
    void *data;
    int pad1c;
    Handler_82899B38 *handler;
    void Init(unsigned char complex, int value);
};

extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" int fn_8236D750(void *data);
extern "C" void fn_82243568(void *name, int a, int b, int c);
extern "C" void fn_82899478(void *dst, int src, int idx);

inline void *operator new(unsigned int size)
{
    return fn_8265C9E0(size);
}

void Owner_82899D60::Init(unsigned char complex, int value)
{
    {
        int id = fn_8236D750(data);
        fn_82243568(name, 0, id, 0);
    }
    if (complex) {
        PairHandler_82023A10 *h = new PairHandler_82023A10;
        int i;
        handler = h;
        h->done = 0;
        for (i = 0; i < 4; i++) {
            h->flags[i] = 0;
        }
        {
            int id = fn_8236D750(data);
            fn_82899478(&h->first, id, 0);
        }
        {
            int id = fn_8236D750(data);
            fn_82899478(&h->second, id, 0);
        }
    } else {
        ValueHandler_82023A30 *h = new ValueHandler_82023A30;
        handler = h;
        h->value = value;
        h->done = 0;
    }
}
