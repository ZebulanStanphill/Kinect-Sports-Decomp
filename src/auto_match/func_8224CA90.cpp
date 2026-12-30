struct Node_8224CA90 {
    Node_8224CA90 *next;
    Node_8224CA90 *prev;
};

struct SubObj_8224CA90 {
    void *vt;
    Node_8224CA90 list;
    int count;
};

struct BitSet_8224CA90 {
    int pad0[2];
    unsigned char *bits;

    __forceinline void SetBit(unsigned int bit)
    {
        unsigned int off = bit >> 3;
        unsigned char mask = (unsigned char)(1 << (bit & 7));
        *(off + bits) |= mask;
    }
};

struct State_8224CA90 {
    int pad0[0x3c];
    BitSet_8224CA90 *sets[3];
    int padFC;
    unsigned int *values;
};

class Item_8224CA90
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual unsigned int GetVal();
    virtual void GetInfo(void *out);
    unsigned char pad4[0x50];
};

struct Owner_8224CA90 {
    unsigned char pad0[0x33c];
    Item_8224CA90 primary;
    Item_8224CA90 items[8];
};

struct Obj_8224CA90 {
    void *vt;
    int pad4[0x0c];
    Owner_8224CA90 *owner;
    int pad38[0x0e];
    SubObj_8224CA90 sub;
    int field80;
    int pad84;
    unsigned char buf88[1000];
    int field470;
    unsigned char field474;
    unsigned char buf475[1000];
    unsigned char pad85D[3];
    int field860;
    int field864;
    int field868;
};

struct KeyPair_8224CA90 {
    int index;
    unsigned int bit;
};

struct Lookup_8224CA90 {
    unsigned int id;
    unsigned int pad;
};

extern "C" {
void XMemSet(void *dst, int val, unsigned int size);
void fn_828AAAA0(Obj_8224CA90 *self);
State_8224CA90 *fn_823AB158(Obj_8224CA90 *self);
void fn_82522ED8(void *ptr);
void fn_8225F580(State_8224CA90 *state);
unsigned int *fn_82522DF8(unsigned int size);
void fn_828E9D28(void *dst, void *src, int count);
int fn_8223C610(void *a, int b, void *c, int d);
void fn_8265CA20(void *ptr);

extern char lbl_82197CE0[];
extern char lbl_82197CE8[];
extern char lbl_82197D3C[];
extern KeyPair_8224CA90 lbl_831D0EEC;
extern Lookup_8224CA90 lbl_831D0EF8[8];
extern unsigned int lbl_832767BC;
}

struct Vec_8224CA90 {
    void *begin;
    void *end;
    void *cap;

    __forceinline Vec_8224CA90() : begin(0), end(0), cap(0)
    {
    }

    __forceinline ~Vec_8224CA90()
    {
        if (begin != 0) {
            fn_8265CA20(begin);
        }
    }
};

struct Reader_8224CA90 {
    unsigned char data[16];
    void *ptr;
    int flag;
    Vec_8224CA90 vec;

    __forceinline Reader_8224CA90(void *info, int count)
    {
        ptr = info;
        flag = count;
        fn_828E9D28(this, info, count);
    }
};

static __forceinline void InitSub_8224CA90(Obj_8224CA90 *self)
{
    unsigned int *s = (unsigned int *)&self->sub;
    s[0] = (unsigned int)lbl_82197CE0;
    self->sub.count = 0;
    s[2] = (unsigned int)(s + 1);
    s[1] = (unsigned int)(s + 1);
}

extern "C" Obj_8224CA90 *fn_8224CA90(Obj_8224CA90 *self)
{
    unsigned char info[16];
    State_8224CA90 *state;
    int i;
    int count;
    int offset;
    Lookup_8224CA90 *entry;

    fn_828AAAA0(self);
    InitSub_8224CA90(self);
    self->vt = lbl_82197CE8;
    self->field80 = 0;
    self->sub.vt = lbl_82197D3C;
    self->field470 = 0;
    self->field474 = 0;
    self->field860 = 0;
    self->field864 = 0;
    self->field868 = 0;
    XMemSet(self->buf88, 0, 1000);
    XMemSet(self->buf475, 0, 1000);

    state = fn_823AB158(self);
    for (i = 0; i < 3; i++) {
        if (state->sets[i] != 0) {
            fn_82522ED8(state->sets[i]);
            state->sets[i] = 0;
        }
    }
    fn_8225F580(fn_823AB158(self));
    state = fn_823AB158(self);
    if (state->values != 0) {
        fn_82522ED8(state->values);
        state->values = 0;
    }
    state->values = fn_82522DF8(lbl_832767BC * 4);

    self->owner->primary.GetInfo(info);
    {
        Reader_8224CA90 reader(info, 1);
        if (fn_8223C610(&reader, 1, 0, 0) != 0) {
            State_8224CA90 *s = fn_823AB158(self);
            s->sets[lbl_831D0EEC.index]->SetBit(lbl_831D0EEC.bit);
        }
        entry = lbl_831D0EF8;
        count = 8;
        i = 0;
        do {
            Owner_8224CA90 *ow = self->owner;
            unsigned int val = ow->items[i].GetVal();
            State_8224CA90 *s = fn_823AB158(self);
            unsigned int id = entry->id;
            if (s->values[id] != val) {
                s->values[id] = val;
            }
            i++;
            entry++;
        } while (--count != 0);
    }
    return self;
}
