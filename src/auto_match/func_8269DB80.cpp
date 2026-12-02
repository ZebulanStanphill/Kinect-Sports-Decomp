// Scaleform-style HashSetBase::setRawCapacity for 0xc-byte entries.
// The clear and destructor calls share an address after identical COMDAT folding.
struct Hdr_8269DB80 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_8269DB80 {
    int hash;
    int val[2];
};

struct Tab_8269DB80 {
    Hdr_8269DB80 h;
    Ent_8269DB80 e[1];
};
struct Hash_8269DB80;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_826F8490(void *, int);
void Clear_8269DB80(Hash_8269DB80 *);
void fn_8269D028(Hash_8269DB80 *, void *, void *, int);
void fn_826FDAB8(Hash_8269DB80 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_8269DB80 {
    Tab_8269DB80 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_8269DB80::setRawCapacity(void *heap, unsigned int n)
{
    Hash_8269DB80 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_8269DB80(this);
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
        nh.t = (Tab_8269DB80 *)fn_8267BED0(heap, cap * sizeof(Ent_8269DB80) + 8, &tag);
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
                Ent_8269DB80 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_8269D028(&nh, heap, e->val, *(int *)((char *)e->val[0] + 0xc));
                    fn_826F8490(e->val, 0);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_8269DB80 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826FDAB8(&nh);
    }
}
