// Scaleform-style HashSetBase::setRawCapacity (0x24-byte entries), written as a
// member function like func_826C11C0.cpp. Hash_826A0C18 is a placeholder for
// the unknown template class.

struct Hdr_826A0C18 {
    unsigned int count;
    unsigned int mask;
};

struct Val_826A0C18 {
    unsigned int flags;
    unsigned int hash;
    short low;
    short pad;
    int rest[4];
};

struct Ent_826A0C18 {
    int hash;
    int pad;
    Val_826A0C18 val;
};

struct Tab_826A0C18 {
    Hdr_826A0C18 h;
    Ent_826A0C18 e[1];
};
struct Hash_826A0C18;
extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_8269F0E0(void *, int);
void fn_826A0A70(Hash_826A0C18 *);
void Clear_826A0C18(Hash_826A0C18 *);
void fn_826A0AE8(Hash_826A0C18 *, void *, void *, unsigned int);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

struct Hash_826A0C18 {
    Tab_826A0C18 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

void Hash_826A0C18::setRawCapacity(void *heap, unsigned int n)
{
    Hash_826A0C18 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_826A0C18(this);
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
        nh.t = (Tab_826A0C18 *)fn_8267BED0(heap, cap * 0x24 + 8, &tag);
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
                Ent_826A0C18 *e = &t->e[i];
                if (e->hash != -2) {
                    Val_826A0C18 *v = &e->val;
                    unsigned int h = v->hash;
                    if ((v->flags & 0x20000) != 0)
                        h ^= v->low;
                    fn_826A0AE8(&nh, heap, v, h);
                    fn_8269F0E0(v, 0);
                    e->hash = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_826A0C18 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_826A0A70(&nh);
    }
}
