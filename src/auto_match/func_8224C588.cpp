struct Node_8224C588 {
    Node_8224C588 *next;
    Node_8224C588 *prev;
};

struct SubObj_8224C588 {
    void *vt;
    Node_8224C588 list;
    int count;
};

struct BitSet_8224C588 {
    int pad0[2];
    unsigned char *bits;

    __forceinline int TestBit(unsigned int bit) const
    {
        unsigned int off = bit >> 3;
        unsigned char mask = (unsigned char)(1 << (bit & 7));
        return (*(off + bits) & mask) != 0;
    }
};

struct State_8224C588 {
    unsigned char pad0[0xd8];
    unsigned char flagD8;
    unsigned char padD9[0x17];
    BitSet_8224C588 *sets[3];
    int padFC;
    unsigned int *values;
};

struct Sub34_8224C588 {
    unsigned char pad0[0x48];
    unsigned char f48[0x54];
    unsigned char f9c[4];
};

struct Sub68_8224C588 {
    void *vt;
    unsigned char pad4[0x30];
    Sub34_8224C588 *sub34;
    unsigned char pad38[0x30];
};

class Item_8224C588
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

struct Owner_8224C588 {
    unsigned char pad0[0x33c];
    Item_8224C588 primary;
    Item_8224C588 items[8];
    unsigned char pad630[0x780 - 0x630];
    Item_8224C588 primary2;
    Item_8224C588 items2[8];
};

struct Obj_8224C588 {
    Obj_8224C588(int arg4, State_8224C588 *arg5);
    void *vt;
    int pad4[3];
    void *field10;
    int pad14[8];
    Owner_8224C588 *owner;
    int pad38[0x0e];
    SubObj_8224C588 sub;
    int field80;
    int pad84;
    unsigned char buf88[1000];
    int field470;
    unsigned char field474;
    unsigned char buf475[1000];
    unsigned char pad85D[3];
    int field860;
    State_8224C588 *field864;
    Sub68_8224C588 *field868;
};

struct KeyPair_8224C588 {
    int index;
    unsigned int bit;
};

struct Lookup_8224C588 {
    unsigned int id;
    unsigned int pad;
};

struct FindCap_8224C588 {
    unsigned int id;
    State_8224C588 **out;
};

struct FindFn_8224C588 {
    union {
        double alignDummy;

        struct {
            void *vt;
            FindCap_8224C588 cap;
            int padC;
        };
    };

    void *impl;
};

extern "C" {
void XMemSet(void *dst, int val, unsigned int size);
void fn_828AA9B8(Obj_8224C588 *self, int arg4, State_8224C588 *arg5);
State_8224C588 *fn_823AB158(Obj_8224C588 *self);
void *fn_8225C590(void);
int fn_8225DA70(void *mgr, void *buf, State_8224C588 *state, int flag);
void fn_8224E590(Obj_8224C588 *self, void *buf);
void fn_8225DBF8(void *mgr, FindFn_8224C588 *fn);
void *fn_82E1DAA0(State_8224C588 *state);
void fn_8223B688(void *str, void *src);
int fn_823AB470(State_8224C588 *state);
void *fn_8265C9E0(unsigned int size);
void fn_82895048(Sub68_8224C588 *p, void *field10, int mode);
unsigned long long *fn_828B8F40(State_8224C588 *state);
void fn_822CB340(void *dst, void *src);
int fn_823AB478(State_8224C588 *state);
void fn_828AB150(void *dst, unsigned char val);
void *fn_828B2BF8(void);
void fn_828B2AE0(void *mgr, Sub68_8224C588 *p);
void fn_828904D8(Sub68_8224C588 *p);
void fn_82230218(void *str, void *src, unsigned int pos, unsigned int count);
void fn_82230420(void *str, unsigned int pos, unsigned int count);
void fn_8223DFF0(void *str, const char *s, int len);
void fn_8224E650(Obj_8224C588 *self, void *buf, void *str, unsigned long long id, int val);
void fn_82230300(void *str, int a, int b);
void fn_828E9D28(void *dst, void *src, int count);
void fn_8223C478(void *reader, int a, int b);
void fn_828E9DB8(void *reader, int val, int count);
void fn_82329468(Item_8224C588 *item, void *info);
void fn_828AB870(Item_8224C588 *item, unsigned int val);
void fn_8265CA20(void *ptr);

extern char lbl_82197CE0[];
extern char lbl_82197CE8[];
extern char lbl_82197D3C[];
extern char lbl_82197D98[];
extern char lbl_8219859C[];
extern KeyPair_8224C588 lbl_831D0EEC;
extern Lookup_8224C588 lbl_831D0EF8[8];
extern unsigned int lbl_83265988;
}

struct Str_8224C588 {
    char buf[0x10];
    unsigned int len;
    unsigned int cap;
    int pad18;

    __forceinline Str_8224C588(void *src)
    {
        fn_8223B688(this, src);
    }

    __forceinline ~Str_8224C588()
    {
        fn_82230300(this, 1, 0);
    }
};

struct Vec_8224C588 {
    void *begin;
    void *end;
    void *cap;

    __forceinline Vec_8224C588() : begin(0), end(0), cap(0)
    {
    }

    __forceinline ~Vec_8224C588()
    {
        if (begin != 0) {
            fn_8265CA20(begin);
        }
        begin = 0;
        end = 0;
        cap = 0;
    }
};

struct Reader_8224C588 {
    unsigned char data[16];
    void *ptr;
    int flag;
    Vec_8224C588 vec;

    __forceinline Reader_8224C588(void *info, int count)
    {
        ptr = info;
        flag = count;
        fn_828E9D28(this, info, count);
    }
};

static __forceinline void InitSub_8224C588(Obj_8224C588 *self)
{
    unsigned int *s = (unsigned int *)&self->sub;
    s[0] = (unsigned int)lbl_82197CE0;
    self->sub.count = 0;
    s[2] = (unsigned int)(s + 1);
    s[1] = (unsigned int)(s + 1);
}

static __forceinline FindCap_8224C588 MakeFindCap_8224C588(unsigned int id, State_8224C588 **out)
{
    FindCap_8224C588 c;
    c.id = id;
    c.out = out;
    return c;
}

static __forceinline State_8224C588 *FindOther_8224C588(void)
{
    State_8224C588 *found;
    void *mgr = fn_8225C590();
    FindFn_8224C588 fn;
    found = 0;
    fn.vt = lbl_8219859C;
    fn.impl = &fn;
    fn.cap = MakeFindCap_8224C588(lbl_83265988, &found);
    fn_8225DBF8(mgr, &fn);
    return found;
}

static __forceinline Sub68_8224C588 *InitSub68_8224C588(Sub68_8224C588 *p, void *field10, State_8224C588 *s2)
{
    Sub34_8224C588 *sub;
    fn_82895048(p, field10, 2);
    p->vt = lbl_82197D98;
    sub = p->sub34;
    fn_822CB340(sub->f48, fn_828B8F40(s2));
    sub = p->sub34;
    fn_828AB150(sub->f9c, (unsigned char)fn_823AB478(s2));
    fn_828B2AE0(fn_828B2BF8(), p);
    return p;
}

Obj_8224C588::Obj_8224C588(int arg4, State_8224C588 *arg5)
{
    Obj_8224C588 *self = this;
    fn_828AA9B8(self, arg4, arg5);
    InitSub_8224C588(self);
    self->vt = lbl_82197CE8;
    self->field80 = 0;
    self->sub.vt = lbl_82197D3C;
    self->field470 = 0;
    self->field474 = 0;
    self->field860 = 0;
    self->field864 = 0;
    self->field868 = 0;
    XMemSet(self->buf88, 0, 1000);

    {
        State_8224C588 *state = fn_823AB158(self);
        int res = fn_8225DA70(fn_8225C590(), self->buf88, state, 0);
        self->field470 = res;
        if (res != 0) {
            fn_8224E590(self, self->buf88);
        }
    }

    {
        State_8224C588 *found = FindOther_8224C588();
        self->field864 = found;
        if (found != 0) {
            int res = fn_8225DA70(fn_8225C590(), self->buf475, found, 0);
            self->field860 = res;
            if (res != 0) {
                Str_8224C588 str(fn_82E1DAA0(self->field864));
                if (fn_823AB470(self->field864) == 2 && self->field864->flagD8 == 0) {
                    Sub68_8224C588 *p = (Sub68_8224C588 *)fn_8265C9E0(sizeof(Sub68_8224C588));
                    Sub68_8224C588 *created =
                        p != 0 ? InitSub68_8224C588(p, self->field10, self->field864) : 0;
                    self->field868 = created;
                    fn_828904D8(created);
                } else {
                    void *src = fn_82E1DAA0(fn_823AB158(self));
                    fn_82230218(&str, src, 0, 0xffffffffu);
                    if (str.len > 12) {
                        fn_82230420(&str, 12, 0xffffffffu);
                    }
                    fn_8223DFF0(&str, "(1)", 3);
                }
                {
                    unsigned long long *idPtr = fn_828B8F40(self->field864);
                    int val = fn_823AB478(self->field864);
                    fn_8224E650(self, self->buf475, &str, *idPtr, val);
                }
            }
        } else {
            self->field860 = 0;
            XMemSet(self->buf475, 0, 1000);
        }
    }

    {
        unsigned int info;
        self->owner->primary.GetInfo(&info);
        {
            Reader_8224C588 reader(&info, 1);
            int bit = arg5->sets[lbl_831D0EEC.index]->TestBit(lbl_831D0EEC.bit);
            fn_8223C478(&reader, 1, 0);
            fn_828E9DB8(&reader, bit != 0, 1);
            fn_82329468(&self->owner->primary, &info);
            {
                int off = 0;
                Lookup_8224C588 *entry = lbl_831D0EF8;
                int count = 8;
                do {
                    Owner_8224C588 *ow = self->owner;
                    fn_828AB870((Item_8224C588 *)((char *)ow + off + 0x390), arg5->values[entry->id]);
                    off += sizeof(Item_8224C588);
                    entry++;
                } while (--count != 0);
            }
            if (self->field864 != 0) {
                self->owner->primary2.GetInfo(&info);
                {
                    Reader_8224C588 reader2(&info, 1);
                    int bit2 = self->field864->sets[lbl_831D0EEC.index]->TestBit(lbl_831D0EEC.bit);
                    fn_8223C478(&reader2, 1, 0);
                    fn_828E9DB8(&reader2, bit2 != 0, 1);
                    fn_82329468(&self->owner->primary2, &info);
                    {
                        int off = 0;
                        Lookup_8224C588 *entry = lbl_831D0EF8;
                        int count = 8;
                        do {
                            Owner_8224C588 *ow = self->owner;
                            fn_828AB870((Item_8224C588 *)((char *)ow + off + 0x7d4),
                                        self->field864->values[entry->id]);
                            off += sizeof(Item_8224C588);
                            entry++;
                        } while (--count != 0);
                    }
                }
            }
        }
    }
}
