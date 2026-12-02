// Scaleform-style HashSetBase::setRawCapacity (0x10-byte entries, table
// allocated from the global heap lbl_831E7E64), written as a member function
// like func_826AA728.cpp. Hash_826DA4F8 is a placeholder for the unknown
// template class.

struct Hdr_826DA4F8 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_826DA4F8 {
    int hash;
    int pad;
    int val[2];
};

struct Tab_826DA4F8 {
    Hdr_826DA4F8 h;
    Ent_826DA4F8 e[1];
};
struct Hash_826DA4F8;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267B890(void *, unsigned int, unsigned int *);
void fn_82711F20(void *, int);
void fn_826DA0A0(Hash_826DA4F8 *);
void Clear_826DA4F8(Hash_826DA4F8 *);
void fn_826D8C28(Hash_826DA4F8 *, void *, void *);
double fn_82F65E20(float);
extern float lbl_8200561C;
extern void *lbl_831E7E64;
}

struct Hash_826DA4F8 {
    Tab_826DA4F8 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_826DA4F8::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826DA4F8 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826DA4F8(this);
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
        nh.t = (Tab_826DA4F8 *)fn_8267B890(lbl_831E7E64, cap * 0x10 + 8, &tag);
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
                Ent_826DA4F8 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_826D8C28(&nh, heap, e->val);
                    fn_82711F20(e->val, 0);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826DA4F8 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826DA0A0(&nh);
    }
}
