struct Variant_82899B38 {
    virtual ~Variant_82899B38();
    int type;
    Variant_82899B38() : type(9) {}
};

struct Storage_82899B38 {
    int words[2];
    Storage_82899B38() {
        words[0] = 0;
        words[1] = 0;
    }
};

struct Array_82197140 : Variant_82899B38 {
    virtual ~Array_82197140();
    Storage_82899B38 storage;
    Array_82197140() {}
};

struct Slots_820239B4 {
    int slots[5];
    Slots_820239B4() {
        int n;
        for (n = 0; n < 5; n++) {
            slots[n] = 0;
        }
    }
};

struct Table_820239B4 : Variant_82899B38 {
    virtual ~Table_820239B4();
    Slots_820239B4 slots;
    Table_820239B4() {}
};

struct Handler_82899B38 {
    virtual ~Handler_82899B38();
};

struct ComplexHandler_820239D4 : Handler_82899B38 {
    int value;
    unsigned char done;
    unsigned char active;
    Array_82197140 names;
    ComplexHandler_820239D4() {}
};

struct SimpleHandler_820239F4 : Handler_82899B38 {
    unsigned char flags[4];
    Table_820239B4 table;
    SimpleHandler_820239F4() {}
};

struct Owner_8289C640 {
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
extern "C" void fn_82243568(void *name, int a, int b, int c);
extern "C" void fn_82898308(void *table, int index, void *value, int flags);

inline void *operator new(unsigned int size) { return fn_8265C9E0(size); }

void Owner_8289C640::Init(unsigned char complex, int value)
{
    Reset();
    if (complex) {
        ComplexHandler_820239D4 *h = new ComplexHandler_820239D4;
        handler = h;
        h->done = 0;
        h->active = 0;
        {
            int id = fn_8236D750(data);
            fn_82243568(&h->names, 0, id, 0);
        }
        h->value = value;
        simple = 1;
    } else {
        SimpleHandler_820239F4 *h = new SimpleHandler_820239F4;
        unsigned int i;
        handler = h;
        for (i = 0; i < 4; i++) {
            h->flags[i] = 0;
            if (i == fn_8240D928(value)) {
                fn_82898308(&h->table, i, name, 0);
            } else {
                fn_82898308(&h->table, i, (void *)fn_8236D750(data), 0);
            }
        }
        simple = 0;
    }
}
