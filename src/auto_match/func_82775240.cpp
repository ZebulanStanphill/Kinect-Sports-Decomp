// Scaleform-style HashSetBase::setRawCapacity for the 0x20-byte entries of func_827768D8
// (NextInChain, cached HashValue, 24-byte value), following func_826C11C0.

struct Hdr_82775240 {
    unsigned int count;
    unsigned int mask;
};

struct Val_82775240 {
    unsigned int w[6];
};

struct Ent_82775240 {
    int next;
    unsigned int hash;
    Val_82775240 val;
};

struct Tab_82775240 {
    Hdr_82775240 h;
    Ent_82775240 e[1];
};

struct Hash_82775240 {
    Tab_82775240 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

extern "C" {
void fn_8267BE38(void *);
void *fn_8267BED0(void *, unsigned int, unsigned int *);
void fn_827757C8(Hash_82775240 *, void *, const Val_82775240 &, unsigned int);
void fn_82774258(Hash_82775240 *);
void Clear_82775240(Hash_82775240 *);
double fn_82F65E20(float);
extern float lbl_8200561C;
}

void Hash_82775240::setRawCapacity(void *heap, unsigned int n)
{
    Hash_82775240 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_82775240(this);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 0xc2;
        nh.t = 0;
        nh.t = (Tab_82775240 *)fn_8267BED0(heap, cap * 0x20 + 8, &tag);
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
                Ent_82775240 *e = &t->e[i];
                if (e->next != -2) {
                    fn_827757C8(&nh, heap, e->val, e->val.w[0] >> 6 ^ e->val.w[1] ^ e->val.w[0]);
                    e->next = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Tab_82775240 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_82774258(&nh);
    }
}
