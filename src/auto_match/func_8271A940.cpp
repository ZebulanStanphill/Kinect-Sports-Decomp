// Resizes the hash table and reinserts its occupied entries.

struct Hdr_8271A940 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_8271A940 {
    int hash;
    int pad;
    int val[3];
};

struct Tab_8271A940 {
    Hdr_8271A940 h;
    Ent_8271A940 e[1];
};
struct Hash_8271A940;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_82711F20(void *, int);
void fn_8271A6C8(Hash_8271A940 *, void *, void *);
void fn_827121D0(Hash_8271A940 *);
void Clear_8271A940(Hash_8271A940 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_8271A940 {
    Tab_8271A940 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_8271A940::setRawCapacity(void *heap, unsigned int n)
{
    Hash_8271A940 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_8271A940(this);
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
        nh.t = (Tab_8271A940 *)fn_8267BED0(heap, cap * 0x14 + 8, &tag);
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
                Ent_8271A940 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_8271A6C8(&nh, heap, e->val);
                    fn_82711F20(e->val, 0);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_8271A940 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_827121D0(&nh);
    }
}
