// Resizes the hash table and reinserts its occupied entries.
struct Hdr_82769F60 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_82769F60 {
    int hash;
    unsigned short key;
};

struct Tab_82769F60 {
    Hdr_82769F60 h;
    Ent_82769F60 e[1];
};
struct Hash_82769F60;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_8276AD38(Hash_82769F60 *, void *, unsigned short *, unsigned int);
void fn_82768F38(Hash_82769F60 *);
void Clear_82769F60(Hash_82769F60 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_82769F60 {
    Tab_82769F60 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_82769F60::setRawCapacity(void *heap, unsigned int n)
{
    Hash_82769F60 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_82769F60(this);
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
        nh.t = (Tab_82769F60 *)fn_8267BED0(heap, cap * 8 + 8, &tag);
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
                Ent_82769F60 *e = &t->e[i];
                if (e->hash != -2) {
                    unsigned short *pk = &e->key;
                    fn_8276AD38(&nh, heap, pk, *pk);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_82769F60 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_82768F38(&nh);
    }
}
