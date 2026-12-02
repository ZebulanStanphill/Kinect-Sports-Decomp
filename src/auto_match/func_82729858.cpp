// Resizes the hash table and reinserts its occupied entries.

struct Hdr_82729858 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_82729858 {
    int hash;
    int pad;
    int val[2];
};

struct Tab_82729858 {
    Hdr_82729858 h;
    Ent_82729858 e[1];
};
struct Hash_82729858;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_827246F8(void *);
void fn_82726018(Hash_82729858 *, void *, void *);
void fn_82726628(Hash_82729858 *);
void Clear_82729858(Hash_82729858 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_82729858 {
    Tab_82729858 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_82729858::setRawCapacity(void *heap, unsigned int n)
{
    Hash_82729858 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_82729858(this);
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
        nh.t = (Tab_82729858 *)fn_8267BED0(heap, cap * 0x10 + 8, &tag);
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
                Ent_82729858 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_82726018(&nh, heap, e->val);
                    fn_827246F8(e->val);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_82729858 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_82726628(&nh);
    }
}
