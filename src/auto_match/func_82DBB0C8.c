typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern unsigned __int64 __mftb();
__vector4 __vspltw(__vector4 v, unsigned int i);
typedef struct { const char *name; unsigned time, unused; } TimerEntry;
typedef struct { void *pad; TimerEntry *current; void *pad2; TimerEntry *end; } TimerStream;
extern TimerStream *KeTlsGetValue(unsigned int);
extern unsigned int lbl_8323B4A0;

static void timer(const char *name)
{
  TimerStream *stream = KeTlsGetValue(lbl_8323B4A0);
  if (stream->current < stream->end) {
    TimerEntry *entry = stream->current;
    entry->name = name;
    entry->time = (unsigned)__mftb();
    stream->current = entry + 1;
  }
}

typedef struct Item_82DBB0C8 {
    short size;
    char pad2[0x10 - 2];
    short f10;
    char pad12[0x20 - 0x12];
    __vector4 a;
    __vector4 b;
} Item_82DBB0C8;

typedef struct Tgt_82DBB0C8 { struct { char pad[0x18]; void (*f18)(void *); } *vt; } Tgt_82DBB0C8;
typedef struct Mgr_82DBB0C8 {
    struct { char pad[0x40]; struct Reg_82DBB0C8 *(*f40)(void *); } *vt;
} Mgr_82DBB0C8;
typedef struct Reg_82DBB0C8 {
    char pad[0x14];
    unsigned key;
} Reg_82DBB0C8;
typedef struct Heap_82DBB0C8 {
    struct { char pad[4]; void *(*f4)(void *, int); } *vt;
} Heap_82DBB0C8;
typedef struct Alloc_82DBB0C8 {
    char pad[0x10];
    Heap_82DBB0C8 *heap;
} Alloc_82DBB0C8;

extern Item_82DBB0C8 *fn_82DBBD28(Reg_82DBB0C8 *, int);
extern Alloc_82DBB0C8 *fn_82CE5410(void);
extern void fn_82DBBF60(Reg_82DBB0C8 *, Tgt_82DBB0C8 *, Item_82DBB0C8 *);

static __forceinline void SetAll_82DBB0C8(__vector4 *v, float f)
{
    v->vector4_f32[0] = f;
    *v = __vspltw(*v, 0);
}

static __forceinline void SetAllF_82DBB0C8(__vector4 *q, float f)
{
    float *x = (float *)q;
    *x = f;
    *q = __vspltw(*q, 0);
}

void fn_82DBB0C8(Mgr_82DBB0C8 *m, unsigned key, Tgt_82DBB0C8 *t, __vector4 *v)
{
    Reg_82DBB0C8 *r = m->vt->f40(m);
    if (r != 0) {
        Item_82DBB0C8 *p;
        t->vt->f18(t);
        timer("TtSetMassChang");
        p = fn_82DBBD28(r, 0x18);
        if (p == 0) {
            Heap_82DBB0C8 *h = fn_82CE5410()->heap;
            Item_82DBB0C8 *blk = (Item_82DBB0C8 *)h->vt->f4(h, 0x40);
            if (blk != 0) {
                blk->size = 0x18;
                blk->f10 = 0x40;
                p = blk;
            } else {
                p = 0;
            }
            fn_82DBBF60(r, t, p);
            if (key == r->key) {
                p->a = *v;
                SetAllF_82DBB0C8(&p->b, 1.0f);
            } else {
                SetAllF_82DBB0C8(&p->a, 1.0f);
                p->b = *v;
            }
        } else {
            if (key == r->key) {
                p->a = *v;
            } else {
                p->b = *v;
            }
            if (p->a.vector4_f32[3] == 0.0f && p->b.vector4_f32[3] == 0.0f) {
                p->a.vector4_f32[3] = 1.0f;
                p->b.vector4_f32[3] = 1.0f;
            }
        }
        timer("Et");
    }
}
