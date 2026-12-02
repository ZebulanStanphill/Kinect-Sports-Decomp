// Resizes the hash table and reinserts its occupied entries.
struct Key_826942F0 {
    int pad[3];
    unsigned int hash;
};


typedef struct {
    unsigned int count;
    unsigned int mask;
} Hdr_826942F0;

typedef struct {
    int hash;
    struct Key_826942F0 *key;
} Ent_826942F0;

typedef struct {
    Hdr_826942F0 h;
    Ent_826942F0 e[1];
} Tab_826942F0;

struct Hash_826942F0 {
    Tab_826942F0 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

extern "C" void fn_8267BE38(void *);
extern "C" void *fn_8267BED0(void *, unsigned int, unsigned int *);
extern "C" void fn_82693FE8(Hash_826942F0 *, void *, void *, unsigned int);
extern "C" void fn_82768F38(Hash_826942F0 *);
extern "C" void Clear_826942F0(Hash_826942F0 *);
extern "C" double fn_82F65E20(float);
extern "C" float lbl_8200561C;

void Hash_826942F0::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826942F0 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826942F0(this);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 0x143;
        nh.t = 0;
        nh.t = (Tab_826942F0 *)fn_8267BED0(heap, cap * 8 + 8, &tag);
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
                Ent_826942F0 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_82693FE8(&nh, heap, &e->key, e->key->hash);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826942F0 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_82768F38(&nh);
    }
}
