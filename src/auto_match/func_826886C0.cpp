// Resizes the hash table and reinserts its occupied entries.

struct Hdr_826886C0 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_826886C0 {
    int hash;
    int pad;
    int val[2];
};

struct Tab_826886C0 {
    Hdr_826886C0 h;
    Ent_826886C0 e[1];
};
struct Hash_826886C0;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267B890(void *, unsigned int, unsigned int *);
void fn_8268A158(void *);
void fn_82688000(Hash_826886C0 *, void *, void *);
void fn_82688648(Hash_826886C0 *);
void Clear_826886C0(Hash_826886C0 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
extern void *lbl_831E7E64;
}

struct Hash_826886C0 {
    Tab_826886C0 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_826886C0::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826886C0 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826886C0(this);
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
        nh.t = (Tab_826886C0 *)fn_8267B890(lbl_831E7E64, cap * 0x10 + 8, &tag);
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
                Ent_826886C0 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_82688000(&nh, heap, e->val);
                    fn_8268A158(e->val);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826886C0 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_82688648(&nh);
    }
}
