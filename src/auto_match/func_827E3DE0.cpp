struct Allocator_827E3DE0 {
    int words[7];

    Allocator_827E3DE0();
};

struct HeapParams_827E3DE0 {
    int data[6];
};

extern "C" void fn_82811438(HeapParams_827E3DE0 *params, int *tag, int unk);

struct Heap_827E3DE0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void *Alloc(unsigned int size, HeapParams_827E3DE0 *params);
};

extern "C" Heap_827E3DE0 *lbl_83156AA0;

struct Hash_827E3DE0 {
    char data[0x3c];

    Hash_827E3DE0(const Allocator_827E3DE0 &allocator);
    ~Hash_827E3DE0();
};

struct Table_827E3DE0 {
    char data[0x1c];

    Table_827E3DE0();
    ~Table_827E3DE0();
};

extern "C" void fn_827DCA38(Table_827E3DE0 *self, unsigned char count);
extern "C" void fn_827DCBF8(Table_827E3DE0 *self, void **item);

struct Entry_827E3DE0 {
    char data[0x40];

    Entry_827E3DE0();
    ~Entry_827E3DE0();
    static void *operator new[](unsigned int size);
    static void operator delete[](void *block);
};

struct Obj_827E3DE0 {
    Entry_827E3DE0 *entries; /* 0x00 */
    Hash_827E3DE0 hash;      /* 0x04 */
    int pad40;
    int size;             /* 0x44 */
    int e;                /* 0x48 */
    float h;              /* 0x4c */
    float f;              /* 0x50 */
    float g;              /* 0x54 */
    int k;                /* 0x58 */
    unsigned char count;  /* 0x5c */
    unsigned char a;      /* 0x5d */
    unsigned char slots;  /* 0x5e */
    void *buffer;         /* 0x60 */
    Table_827E3DE0 table; /* 0x64 */
    char pad80[0xc];
    int last; /* 0x8c */

    __forceinline Obj_827E3DE0(unsigned char a, unsigned char count, int size, int e, float f, float g,
                               float h, int k, unsigned char slots)
        : hash(Allocator_827E3DE0()), size(size), e(e), h(h), f(f), g(g), k(k), count(count), a(a),
          slots(slots), last(0)
    {
        entries = new Entry_827E3DE0[count];
        if (this->slots != 0) {
            int tag = 0;
            HeapParams_827E3DE0 params;
            fn_82811438(&params, &tag, 0x10);
            buffer = lbl_83156AA0->Alloc(this->slots * this->size, &params);
        } else {
            buffer = 0;
        }
        fn_827DCA38(&table, this->slots);
        for (int i = 0; i < this->slots; i++) {
            void *item = (char *)buffer + this->size * i;
            fn_827DCBF8(&table, &item);
        }
    }
};

extern "C" Obj_827E3DE0 *fn_827E3DE0(Obj_827E3DE0 *self, unsigned char a, unsigned char count, int size,
                                     int e, float f, float g, float h, int k, unsigned char slots)
{
    self->Obj_827E3DE0::Obj_827E3DE0(a, count, size, e, f, g, h, k, slots);
    return self;
}
