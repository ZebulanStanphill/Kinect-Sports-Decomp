// Scaleform-style HashSetBase::setRawCapacity (0x0c-byte entries holding a
// pointer value whose inline destructor releases it), same shape as
// func_826C11C0.cpp. Hash_8278DB90 is a placeholder for the unknown template class.

struct Hdr_8278DB90 {
    unsigned int count;
    unsigned int mask;
};
struct Hash_8278DB90;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_8267C4F0(void *);
unsigned int fn_8278BA98(void *functor, void *key);
void fn_826DAE08(Hash_8278DB90 *);
void Clear_8278DB90(Hash_8278DB90 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Value_8278DB90 {
    void *p;

    ~Value_8278DB90()
    {
        if (p != 0)
            fn_8267C4F0(p);
    }
};

struct Ent_8278DB90 {
    int hash;
    int pad;
    Value_8278DB90 val;
};

struct Tab_8278DB90 {
    Hdr_8278DB90 h;
    Ent_8278DB90 e[1];
};

struct HashFn_8278DB90 {
    char c;
};

extern "C" void fn_8278C160(Hash_8278DB90 *, void *, const Value_8278DB90 &, unsigned int);

struct Hash_8278DB90 {
    Tab_8278DB90 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_8278DB90::setRawCapacity(void *heap, unsigned int n)
{
    HashFn_8278DB90 hf;
    Hash_8278DB90 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_8278DB90(this);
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
        nh.t = (Tab_8278DB90 *)fn_8267BED0(heap, cap * 0xc + 8, &tag);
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
                Ent_8278DB90 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_8278C160(&nh, heap, e->val, fn_8278BA98(&hf, e->val.p));
                    e->val.~Value_8278DB90();
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_8278DB90 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826DAE08(&nh);
    }
}
