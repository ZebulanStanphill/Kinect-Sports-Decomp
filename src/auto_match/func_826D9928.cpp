// Scaleform-style HashSetBase::setRawCapacity for the hash set that fn_826DA660 adds to:
// resizes the open-addressing table to a power of two at least n (8 at least),
// re-adding every entry through fn_826DA660, or frees the table when n is 0.

struct Hdr_826D9928 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_826D9928 {
    int next;
    unsigned int key;
    int value[2];
};

struct Tab_826D9928 {
    Hdr_826D9928 h;
    Ent_826D9928 e[1];
};
struct Hash_826D9928;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_826D96A8(Hash_826D9928 *);
void Clear_826D9928(Hash_826D9928 *);
void fn_826DA660(Hash_826D9928 *, void *, unsigned int *, unsigned int);
void fn_826DF9C0(unsigned int *, int);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_826D9928 {
    Tab_826D9928 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_826D9928::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826D9928 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826D9928(this);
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
        nh.t = (Tab_826D9928 *)fn_8267BED0(heap, cap * 0x10 + 8, &tag);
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
                Ent_826D9928 *e = &t->e[i];
                if (e->next != -2) {
                    fn_826DA660(&nh, heap, &e->key, (e->key >> 8) ^ e->key);
                    fn_826DF9C0(&e->key, 0);
                    e->next = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826D9928 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826D96A8(&nh);
    }
}
