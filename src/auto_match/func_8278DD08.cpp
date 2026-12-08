// Scaleform-style HashSetBase::setRawCapacity (0x0c-byte entries holding a
// pointer value whose inline destructor releases it), same shape as
// func_826C11C0.cpp. Hash_8278DD08 is a placeholder for the unknown template class.

struct Hdr_8278DD08 {
    unsigned int count;
    unsigned int mask;
};
struct Hash_8278DD08;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_8267C498(void *);
unsigned int fn_8278BDD0(void *functor, void *key);
void fn_826FB150(Hash_8278DD08 *);
void Clear_8278DD08(Hash_8278DD08 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Value_8278DD08 {
    void *p;

    ~Value_8278DD08()
    {
        if (p != 0)
            fn_8267C498(p);
    }
};

struct Ent_8278DD08 {
    int hash;
    int pad;
    Value_8278DD08 val;
};

struct Tab_8278DD08 {
    Hdr_8278DD08 h;
    Ent_8278DD08 e[1];
};

struct HashFn_8278DD08 {
    char c;
};

extern "C" void fn_8278C290(Hash_8278DD08 *, void *, const Value_8278DD08 &, unsigned int);

struct Hash_8278DD08 {
    Tab_8278DD08 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_8278DD08::setRawCapacity(void *heap, unsigned int n)
{
    HashFn_8278DD08 hf;
    Hash_8278DD08 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_8278DD08(this);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 0x144;
        nh.t = 0;
        nh.t = (Tab_8278DD08 *)fn_8267BED0(heap, cap * 0xc + 8, &tag);
        nh.t->h.count = 0;
        nh.t->h.mask = cap - 1;
        if (cap != 0) {
            unsigned int i;
            for (i = 0; i < cap; i++)
                nh.t->e[i].hash = -2;
        }
        if (t != 0) {
            unsigned int i, m;
            for (i = 0, m = t->h.mask; i <= m; i++) {
                Ent_8278DD08 *e = &t->e[i];
                if (e->hash != -2) {
                    const Value_8278DD08 &value = e->val;
                    fn_8278C290(&nh, heap, value, fn_8278BDD0(&hf, value.p));
                    e->val.~Value_8278DD08();
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_8278DD08 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826FB150(&nh);
    }
}
