// Resizes the hash table and reinserts its occupied entries.

typedef struct {
    unsigned int count;
    unsigned int mask;
} Hdr_826DA208;

typedef struct {
    int hash;
    int pad;
    unsigned char key[4];
    int val[2];
} Ent_826DA208;

typedef struct {
    Hdr_826DA208 h;
    Ent_826DA208 e[1];
} Tab_826DA208;

struct Hash_826DA208 {
    Tab_826DA208 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

extern "C" void fn_8267BE38(void *);
extern "C" void *fn_8267BED0(void *, unsigned int, unsigned int *);
extern "C" void fn_826D7840(void *);
extern "C" void fn_826D8BD0(Hash_826DA208 *, void *, void *);
extern "C" void fn_826DA118(Hash_826DA208 *);
extern "C" void Clear_826DA208(Hash_826DA208 *);
extern "C" double fn_82F65E20(float);
extern "C" float lbl_8200561C;

void Hash_826DA208::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826DA208 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826DA208(this);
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
        nh.t = (Tab_826DA208 *)fn_8267BED0(heap, cap * 0x14 + 8, &tag);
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
                Ent_826DA208 *e = &t->e[i];
                if (e->hash != -2) {
                    unsigned char *key = e->key;
                    fn_826D8BD0(&nh, heap, key);
                    fn_826D7840(key);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826DA208 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826DA118(&nh);
    }
}
