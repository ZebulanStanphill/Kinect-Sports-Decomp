// Resizes the hash table and reinserts its occupied entries.
struct Hdr_82686FA0 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_82686FA0 {
    int hash;
    unsigned int key;
};

struct Tab_82686FA0 {
    Hdr_82686FA0 h;
    Ent_82686FA0 e[1];
};
struct Hash_82686FA0;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267B890(void *, unsigned int, unsigned int *);
void fn_82686A80(Hash_82686FA0 *, void *, unsigned int *, unsigned int);
void fn_82768F38(Hash_82686FA0 *);
void Clear_82686FA0(Hash_82686FA0 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
extern void *lbl_831E7E64;
}

struct Hash_82686FA0 {
    Tab_82686FA0 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_82686FA0::setRawCapacity(void *heap, unsigned int n)
{
    Hash_82686FA0 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_82686FA0(this);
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
        nh.t = (Tab_82686FA0 *)fn_8267B890(lbl_831E7E64, cap * 8 + 8, &tag);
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
                Ent_82686FA0 *e = &t->e[i];
                if (e->hash != -2) {
                    unsigned int *pk = &e->key;
                    fn_82686A80(&nh, heap, pk, (*pk >> 6) ^ *pk);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_82686FA0 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_82768F38(&nh);
    }
}
