// Resizes the hash table and reinserts its occupied entries.

struct Hdr_826D0500 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_826D0500 {
    int hash;
    int pad;
    int val[2];
};

struct Tab_826D0500 {
    Hdr_826D0500 h;
    Ent_826D0500 e[1];
};
struct Hash_826D0500;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_82711F20(void *, int);
void fn_826CC248(Hash_826D0500 *, void *, void *);
void fn_826DA0A0(Hash_826D0500 *);
void Clear_826D0500(Hash_826D0500 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_826D0500 {
    Tab_826D0500 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_826D0500::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826D0500 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826D0500(this);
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
        nh.t = (Tab_826D0500 *)fn_8267BED0(heap, cap * 0x10 + 8, &tag);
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
                Ent_826D0500 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_826CC248(&nh, heap, e->val);
                    fn_82711F20(e->val, 0);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826D0500 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826DA0A0(&nh);
    }
}
