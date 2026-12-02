// Resizes the hash table and reinserts its occupied entries.

typedef struct {
    unsigned int count;
    unsigned int mask;
} Hdr_8273D3D0;

typedef struct {
    int hash;
    unsigned int key;
    int val;
} Ent_8273D3D0;

typedef struct {
    Hdr_8273D3D0 h;
    Ent_8273D3D0 e[1];
} Tab_8273D3D0;

struct Hash_8273D3D0 {
    Tab_8273D3D0 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

extern "C" void fn_8267BE38(void *);
extern "C" void *fn_8267B890(void *, unsigned int, unsigned int *);
extern "C" void fn_8273D6E8(Hash_8273D3D0 *, void *, void *, unsigned int);
extern "C" void fn_827B0A40(Hash_8273D3D0 *);
extern "C" void Clear_8273D3D0(Hash_8273D3D0 *);
extern "C" double fn_82F65E20(float);
extern "C" float lbl_8200561C;
extern "C" void *lbl_831E7E64;

void Hash_8273D3D0::setRawCapacity(void *heap, unsigned int n)
{
    Hash_8273D3D0 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_8273D3D0(this);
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
        nh.t = (Tab_8273D3D0 *)fn_8267B890(lbl_831E7E64, cap * 0xc + 8, &tag);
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
                Ent_8273D3D0 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_8273D6E8(&nh, heap, &e->key, e->key);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_8273D3D0 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_827B0A40(&nh);
    }
}
