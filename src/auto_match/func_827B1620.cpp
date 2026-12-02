// Resizes the hash table and reinserts its occupied entries.

typedef struct {
    unsigned int count;
    unsigned int mask;
} Hdr_827B1620;

typedef struct {
    int hash;
    int pad;
    unsigned int key;
    unsigned int cachedHash;
    int extra;
} Ent_827B1620;

typedef struct {
    Hdr_827B1620 h;
    Ent_827B1620 e[1];
} Tab_827B1620;

struct Hash_827B1620 {
    Tab_827B1620 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

extern "C" void fn_8267BE38(void *);
extern "C" void *fn_8267B890(void *, unsigned int, unsigned int *);
extern "C" void fn_827B1020(Hash_827B1620 *, void *, void *, unsigned int);
extern "C" void fn_827B02B0(Hash_827B1620 *);
extern "C" void Clear_827B1620(Hash_827B1620 *);
extern "C" double fn_82F65E20(float);
extern "C" float lbl_8200561C;
extern "C" void *lbl_831E7E64;

void Hash_827B1620::setRawCapacity(void *heap, unsigned int n)
{
    Hash_827B1620 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_827B1620(this);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 0x105;
        nh.t = 0;
        nh.t = (Tab_827B1620 *)fn_8267B890(lbl_831E7E64, cap * 0x14 + 8, &tag);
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
                Ent_827B1620 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_827B1020(&nh, heap, &e->key, e->cachedHash);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_827B1620 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_827B02B0(&nh);
    }
}
