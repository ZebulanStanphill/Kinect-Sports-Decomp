// Scaleform-style HashSetBase::setRawCapacity (0x14-byte entries), written as a
// member function like func_826C11C0.cpp: the order of `add off, table` in the
// re-add loop comes from `this` being numbered after the explicit parameters.
// Hash_826B1E20 is a placeholder for the unknown template class.

struct Hdr_826B1E20 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_826B1E20 {
    int hash;
    int val[4];
};

struct Tab_826B1E20 {
    Hdr_826B1E20 h;
    Ent_826B1E20 e[1];
};
struct Hash_826B1E20;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_826AE5C0(void *);
void fn_826AF920(Hash_826B1E20 *, void *, void *, int);
void fn_826B1150(Hash_826B1E20 *);
void Clear_826B1E20(Hash_826B1E20 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_826B1E20 {
    Tab_826B1E20 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_826B1E20::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826B1E20 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826B1E20(this);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 0x143;
        nh.t = 0;
        nh.t = (Tab_826B1E20 *)fn_8267BED0(heap, cap * 0x14 + 8, &tag);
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
                Ent_826B1E20 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_826AF920(&nh, heap, e->val, *(int *)((char *)e->val[0] + 0xc));
                    fn_826AE5C0(e->val);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826B1E20 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826B1150(&nh);
    }
}
