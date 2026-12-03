/* Scaleform-style HashSetCachedBase::setRawCapacity (0x14-byte entries: next, cached hash and a
   three-word value whose hash is recomputed when re-adding). */

typedef struct Value_827753A8 {
    unsigned int a;
    unsigned short c;
    unsigned char d;
    unsigned char e;
    int b;
} Value_827753A8;

typedef struct Entry_827753A8 {
    int next;
    unsigned int hash;
    Value_827753A8 value;
} Entry_827753A8;

typedef struct Table_827753A8 {
    unsigned int count;
    unsigned int mask;
} Table_827753A8;

typedef struct Hash_827753A8 {
    Table_827753A8 *t;
    void SetCapacity(void *heap, unsigned int n);
} Hash_827753A8;

extern "C" void fn_8267BE38(void *p);
extern "C" void *fn_8267BED0(void *heap, unsigned int size, unsigned int *tag);
extern "C" void fn_827759D0(Hash_827753A8 *h, void *heap, Value_827753A8 *v, unsigned int hash);
extern "C" void fn_827B02B0(Hash_827753A8 *h);
extern "C" double fn_82F65E20(float x);

extern "C" float lbl_8200561C;
void ClearHash(Hash_827753A8 *);

void Hash_827753A8::SetCapacity(void *heap, unsigned int n)
{
    Hash_827753A8 *self = this;
    Hash_827753A8 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        ClearHash(self);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 0xc4;
        nh.t = 0;
        nh.t = (Table_827753A8 *)fn_8267BED0(heap, cap * 0x14 + 8, &tag);
        nh.t->count = 0;
        nh.t->mask = cap - 1;
        if (cap != 0) {
            unsigned int i;
            for (i = 0; i < cap; i++)
                ((Entry_827753A8 *)(nh.t + 1))[i].next = -2;
        }
        if (self->t != 0) {
            unsigned int i, m;
            for (i = 0, m = self->t->mask; i <= m; i++) {
                Entry_827753A8 *e = &((Entry_827753A8 *)(self->t + 1))[i];
                if (e->next != -2) {
                    unsigned int a = e->value.a;
                    fn_827759D0(&nh, heap, &e->value,
                                a ^ (((unsigned short)(e->value.e ^ e->value.d) ^ e->value.c) ^ (a >> 6)));
                    e->next = -2;
                }
            }
            fn_8267BE38(self->t);
        }
        {
            Table_827753A8 *old = nh.t;
            nh.t = 0;
            self->t = old;
        }
        fn_827B02B0(&nh);
    }
}
