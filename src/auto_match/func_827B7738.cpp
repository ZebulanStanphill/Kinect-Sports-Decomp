/* Scaleform-style HashSetCachedBase::setRawCapacity (0x18-byte entries: next, cached hash and a
   four-word value whose hash is recomputed when re-adding). */

typedef struct Value_827B7738 {
    unsigned int a;
    unsigned short c;
    unsigned char d;
    unsigned char e;
    unsigned char f;
    unsigned char g;
    unsigned char h;
    unsigned char i;
    int b;
} Value_827B7738;

typedef struct Entry_827B7738 {
    int next;
    unsigned int hash;
    Value_827B7738 value;
} Entry_827B7738;

typedef struct Table_827B7738 {
    unsigned int count;
    unsigned int mask;
} Table_827B7738;

typedef struct Hash_827B7738 {
    Table_827B7738 *t;
    void SetCapacity(void *heap, unsigned int n);
} Hash_827B7738;

extern "C" void fn_8267BE38(void *p);
extern "C" void *fn_8267BED0(void *heap, unsigned int size, unsigned int *tag);
extern "C" void fn_827B8210(Hash_827B7738 *h, void *heap, Value_827B7738 *v, unsigned int hash);
extern "C" void fn_827B6118(Hash_827B7738 *h);
extern "C" double fn_82F65E20(float x);

extern "C" float lbl_8200561C;
void ClearHash(Hash_827B7738 *);

void Hash_827B7738::SetCapacity(void *heap, unsigned int n)
{
    Hash_827B7738 *self = this;
    Hash_827B7738 nh;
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
        tag = 0xc3;
        nh.t = 0;
        nh.t = (Table_827B7738 *)fn_8267BED0(heap, cap * 0x18 + 8, &tag);
        nh.t->count = 0;
        nh.t->mask = cap - 1;
        if (cap != 0) {
            unsigned int i;
            for (i = 0; i < cap; i++)
                ((Entry_827B7738 *)(nh.t + 1))[i].next = -2;
        }
        if (self->t != 0) {
            unsigned int i, m;
            for (i = 0, m = self->t->mask; i <= m; i++) {
                Entry_827B7738 *e = &((Entry_827B7738 *)(self->t + 1))[i];
                if (e->next != -2) {
                    unsigned int a = e->value.a;
                    fn_827B8210(&nh, heap, &e->value,
                                a ^ ((((unsigned short)(e->value.i ^ e->value.h ^ e->value.f ^ e->value.e ^
                                                        e->value.d) ^
                                       (e->value.g << 1)) ^
                                      e->value.c) ^
                                     (a >> 6)));
                    e->next = -2;
                }
            }
            fn_8267BE38(self->t);
        }
        {
            Table_827B7738 *old = nh.t;
            nh.t = 0;
            self->t = old;
        }
        fn_827B6118(&nh);
    }
}
