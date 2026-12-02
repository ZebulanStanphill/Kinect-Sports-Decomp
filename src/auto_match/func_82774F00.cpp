// Resizes the hash table and reinserts its occupied entries.

struct Hdr_82774F00 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_82774F00 {
    int next;
    unsigned int hash;
    int val;
};

struct Tab_82774F00 {
    Hdr_82774F00 h;
    Ent_82774F00 e[1];
};

struct Hash_82774F00 {
    Tab_82774F00 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_82774538(Hash_82774F00 *, void *, const int &, unsigned int);
void fn_827B0A40(Hash_82774F00 *);
void Clear_82774F00(Hash_82774F00 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

void Hash_82774F00::setRawCapacity(void *heap, unsigned int n)
{
    Hash_82774F00 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_82774F00(this);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 0xc4;
        nh.t = 0;
        nh.t = (Tab_82774F00 *)fn_8267BED0(heap, cap * 0xc + 8, &tag);
        nh.t->h.count = 0;
        nh.t->h.mask = cap - 1;
        if (cap != 0) {
            unsigned int i;
            for (i = 0; i < cap; i++)
                nh.t->e[i].next = -2;
        }
        if (t != 0) {
            unsigned int i, m;
            for (i = 0, m = t->h.mask; i <= m; i++) {
                Ent_82774F00 *e = &t->e[i];
                if (e->next != -2) {
                    fn_82774538(&nh, heap, e->val, (unsigned int)e->val >> 6 ^ e->val);
                    e->next = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_82774F00 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_827B0A40(&nh);
    }
}
