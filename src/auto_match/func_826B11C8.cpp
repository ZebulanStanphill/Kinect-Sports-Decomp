// Scaleform-style HashSetBase::setRawCapacity for 0x10-byte entries.
// The clear and destructor calls share an address after identical COMDAT folding.
struct Hdr_826B11C8 {
    unsigned int count;
    unsigned int mask;
};

struct Key_826B11C8 {
    int pad[3];
    unsigned int h;
};

struct Ent_826B11C8 {
    int hash;
    Key_826B11C8 *key;
    int val[2];
};

struct Tab_826B11C8 {
    Hdr_826B11C8 h;
    Ent_826B11C8 e[1];
};
struct Hash_826B11C8;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_826AE638(void *);
void fn_826B2138(Hash_826B11C8 *, void *, void *, unsigned int);
void fn_826B10D8(Hash_826B11C8 *);
void Clear_826B11C8(Hash_826B11C8 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_826B11C8 {
    Tab_826B11C8 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_826B11C8::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826B11C8 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826B11C8(this);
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
        nh.t = (Tab_826B11C8 *)fn_8267BED0(heap, cap * 0x10 + 8, &tag);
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
                Ent_826B11C8 *e = &t->e[i];
                if (e->hash != -2) {
                    Key_826B11C8 **pk = &e->key;
                    fn_826B2138(&nh, heap, pk, (*pk)->h);
                    fn_826AE638(pk);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826B11C8 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826B10D8(&nh);
    }
}
