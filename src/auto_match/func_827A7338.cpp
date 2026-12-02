// Scaleform-style HashSetBase::setRawCapacity for the hash set that fn_827A7960 adds to:
// resizes the open-addressing table to a power of two at least n (8 at least),
// re-adding every entry through fn_827A7960, or frees the table when n is 0.

struct Hdr_827A7338 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_827A7338 {
    int next;
    unsigned int value[2];
    unsigned int hash;
    int extra;
};

struct Tab_827A7338 {
    Hdr_827A7338 h;
    Ent_827A7338 e[1];
};
struct Hash_827A7338;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_827A71A0(Hash_827A7338 *);
void Clear_827A7338(Hash_827A7338 *);
void fn_827A7960(Hash_827A7338 *, void *, unsigned int *, unsigned int);
void fn_827A5B60(unsigned int *, int);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_827A7338 {
    Tab_827A7338 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_827A7338::setRawCapacity(void *heap, unsigned int n)
{
    Hash_827A7338 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_827A7338(this);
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
        nh.t = (Tab_827A7338 *)fn_8267BED0(heap, cap * 0x14 + 8, &tag);
        nh.t->h.count = 0;
        nh.t->h.mask = cap - 1;
        if (cap != 0) {
            unsigned int i;
            for (i = 0; i < cap; i++)
                nh.t->e[i].next = -2;
        }
        if (t != 0) {
            unsigned int i, m;
            for (i = 0, m = t->h.mask; i <= m; i++) {
                Ent_827A7338 *e = &t->e[i];
                if (e->next != -2) {
                    fn_827A7960(&nh, heap, e->value, e->hash);
                    fn_827A5B60(e->value, 0);
                    e->next = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_827A7338 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_827A71A0(&nh);
    }
}
