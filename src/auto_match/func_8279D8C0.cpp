// Resizes the hash table and reinserts its occupied entries.

struct Hdr_8279D8C0 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_8279D8C0 {
    int hash;
    int val[2];
};

struct Tab_8279D8C0 {
    Hdr_8279D8C0 h;
    Ent_8279D8C0 e[1];
};
struct Hash_8279D8C0;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267B890(void *, unsigned int, unsigned int *);
void fn_8279B0B8(void *);
void fn_8279DE58(Hash_8279D8C0 *, void *, void *, int);
void fn_8279D848(Hash_8279D8C0 *);
void Clear_8279D8C0(Hash_8279D8C0 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_8279D8C0 {
    Tab_8279D8C0 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_8279D8C0::setRawCapacity(void *heap, unsigned int n)
{
    Hash_8279D8C0 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_8279D8C0(this);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 0x144;
        nh.t = 0;
        nh.t = (Tab_8279D8C0 *)fn_8267B890(heap, cap * 0xc + 8, &tag);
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
                Ent_8279D8C0 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_8279DE58(&nh, heap, e->val, e->val[0]);
                    fn_8279B0B8(e->val);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_8279D8C0 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_8279D848(&nh);
    }
}
