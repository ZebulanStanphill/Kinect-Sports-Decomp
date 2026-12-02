// Resizes the hash table and reinserts its occupied entries.

typedef struct {
    unsigned int count;
    unsigned int mask;
} Hdr_826DB0B0;

typedef struct {
    int pad[2];
    int key;
} Val_826DB0B0;

typedef struct {
    int hash;
    int pad;
    Val_826DB0B0 *val;
} Ent_826DB0B0;

typedef struct {
    Hdr_826DB0B0 h;
    Ent_826DB0B0 e[1];
} Tab_826DB0B0;
struct Hash_826DB0B0;

extern "C" {
void fn_8267BE38(void *);
void *fn_8267B890(void *, unsigned int, unsigned int *);
void fn_8267C4F0(Val_826DB0B0 *);
void fn_826DACD8(Hash_826DB0B0 *, void *, Val_826DB0B0 **, int);
void fn_826DAE08(Hash_826DB0B0 *);
void Clear_826DB0B0(Hash_826DB0B0 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
extern void *lbl_831E7E64;
}

struct Hash_826DB0B0 {
    Tab_826DB0B0 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_826DB0B0::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826DB0B0 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826DB0B0(this);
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
        nh.t = (Tab_826DB0B0 *)fn_8267B890(lbl_831E7E64, cap * 0xc + 8, &tag);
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
                Ent_826DB0B0 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_826DACD8(&nh, heap, &e->val, e->val->key);
                    if (e->val != 0)
                        fn_8267C4F0(e->val);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826DB0B0 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826DAE08(&nh);
    }
}
