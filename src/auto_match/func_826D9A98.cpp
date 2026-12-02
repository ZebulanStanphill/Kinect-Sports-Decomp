// Scaleform-style HashSetBase::setRawCapacity (0xc-byte entries, table
// allocated from the global heap lbl_831E7E64), written as a member function
// like func_826AA728.cpp. Hash_826D9A98 is a placeholder for the unknown
// template class.

struct Hdr_826D9A98 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_826D9A98 {
    int hash;
    int pad;
    int val;
};

struct Tab_826D9A98 {
    Hdr_826D9A98 h;
    Ent_826D9A98 e[1];
};
struct Hash_826D9A98;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267B890(void *, unsigned int, unsigned int *);
void fn_82711F20(void *, int);
void fn_826D95F0(Hash_826D9A98 *);
void Clear_826D9A98(Hash_826D9A98 *);
void fn_826D66A0(Hash_826D9A98 *, void *, void *);
double fn_82F65E20(float);
extern float lbl_8200561C;
extern void *lbl_831E7E64;
}

struct Hash_826D9A98 {
    Tab_826D9A98 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_826D9A98::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826D9A98 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826D9A98(this);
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
        nh.t = (Tab_826D9A98 *)fn_8267B890(lbl_831E7E64, cap * 0xc + 8, &tag);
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
                Ent_826D9A98 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_826D66A0(&nh, heap, &e->val);
                    fn_82711F20(&e->val, 0);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826D9A98 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826D95F0(&nh);
    }
}
