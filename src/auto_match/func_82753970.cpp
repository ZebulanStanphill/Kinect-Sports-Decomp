// Scaleform-style HashSetBase::setRawCapacity (0x0c-byte entries, 4-byte value
// hashed through a stateless functor), same shape as func_826C11C0.cpp. Kept
// extern "C" because Matching func_82753BC0/func_82753DF8 call fn_82753970.

struct Hdr_82753970 {
    unsigned int count;
    unsigned int mask;
};
struct Hash_82753970;

struct Value_82753970 {
    int v;
};

struct HashFn_82753970 {
    char c;
};

extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
unsigned int fn_82752FC8(const HashFn_82753970 &functor, const Value_82753970 &key);
void fn_82753BC0(Hash_82753970 *, void *, const Value_82753970 *, unsigned int);
void fn_827B0A40(Hash_82753970 *);
void Clear_82753970(Hash_82753970 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Ent_82753970 {
    int hash;
    int pad;
    Value_82753970 val;
};

struct Tab_82753970 {
    Hdr_82753970 h;
    Ent_82753970 e[1];
};

struct Hash_82753970 {
    Tab_82753970 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_82753970::setRawCapacity(void *heap, unsigned int n)
{
    Hash_82753970 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_82753970(this);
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
        nh.t = (Tab_82753970 *)fn_8267BED0(heap, cap * 0xc + 8, &tag);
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
                Ent_82753970 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_82753BC0(&nh, heap, &e->val, fn_82752FC8(HashFn_82753970(), e->val));
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_82753970 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_827B0A40(&nh);
    }
}
