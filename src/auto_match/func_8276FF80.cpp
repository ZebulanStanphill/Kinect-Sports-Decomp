// Scaleform-style HashSetBase::setRawCapacity (0x18-byte entries, POD value),
// written as a member function like func_826C11C0.cpp (`this` numbered after
// the explicit parameters gives the original `add off, table` order).
// Hash_8276FF80 is a placeholder for the unknown template class.

struct Hdr_8276FF80 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_8276FF80 {
    int hash;
    int pad;
    unsigned int val[4];
};

struct Tab_8276FF80 {
    Hdr_8276FF80 h;
    Ent_8276FF80 e[1];
};
struct Hash_8276FF80;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_827B6118(Hash_8276FF80 *);
void Clear_8276FF80(Hash_8276FF80 *);
void fn_82770530(Hash_8276FF80 *, void *, void *, unsigned int);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_8276FF80 {
    Tab_8276FF80 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_8276FF80::setRawCapacity(void *heap, unsigned int n)
{
    Hash_8276FF80 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_8276FF80(this);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 2;
        nh.t = 0;
        nh.t = (Tab_8276FF80 *)fn_8267BED0(heap, cap * 0x18 + 8, &tag);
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
                Ent_8276FF80 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_82770530(&nh, heap, e->val, (e->val[0] >> 6) ^ e->val[2] ^ e->val[0]);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_8276FF80 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_827B6118(&nh);
    }
}
