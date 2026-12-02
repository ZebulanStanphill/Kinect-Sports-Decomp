// Resizes the hash table and reinserts its occupied entries.

struct Hdr_8268A530 {
    unsigned int count;
    unsigned int mask;
};

struct Ent_8268A530 {
    int hash;
    int pad;
    int val[4];
};

struct Tab_8268A530 {
    Hdr_8268A530 h;
    Ent_8268A530 e[1];
};
struct Hash_8268A530;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_8268A158(void *);
void fn_8268A330(Hash_8268A530 *, void *, void *);
void fn_8268A4B8(Hash_8268A530 *);
void Clear_8268A530(Hash_8268A530 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_8268A530 {
    Tab_8268A530 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_8268A530::setRawCapacity(void *heap, unsigned int n)
{
    Hash_8268A530 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_8268A530(this);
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
        nh.t = (Tab_8268A530 *)fn_8267BED0(heap, cap * 0x18 + 8, &tag);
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
                Ent_8268A530 *e = &t->e[i];
                if (e->hash != -2) {
                    fn_8268A330(&nh, heap, e->val);
                    fn_8268A158(e->val);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_8268A530 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_8268A4B8(&nh);
    }
}
