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

struct Owner_8289C7B0 {
    int pad0;
    char name[0x14];
    void *data;
    int pad1c;
    Handler_82899B38 *handler;
    unsigned char simple;
    void Init(unsigned char complex, int value);
    void Reset();
};

extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" int fn_8236D750(void *data);
extern "C" int fn_8240D928(int value);
extern "C" void fn_82898308(void *table, int index, void *value, int flags);

inline void *operator new(unsigned int size)
{
    return fn_8265C9E0(size);
}

void Owner_8289C7B0::Init(unsigned char complex, int value)
{
    Reset();
    if (complex) {
        PairHandler_82023A10 *h = new PairHandler_82023A10;
        unsigned int i;
        handler = h;
        h->done = 0;
        for (i = 0; i < 4; i++) {
            h->flags[i] = 1;
            if (i == fn_8240D928(value)) {
                fn_82898308(&h->first, i, name, 0);
                fn_82898308(&h->second, i, name, 0);
            } else {
                void *id;
                id = (void *)fn_8236D750(data);
                fn_82898308(&h->first, i, id, 0);
                id = (void *)fn_8236D750(data);
                fn_82898308(&h->second, i, id, 0);
            }
        }
        simple = 0;
    } else {
        ValueHandler_82023A30 *h = new ValueHandler_82023A30;
        handler = h;
        h->value = value;
        h->done = 0;
        simple = 1;
    }
}
