extern void fn_824DEFB0(void *p);
extern void fn_824E0978(void *p);
extern void fn_824E0B28(void *p);
extern void fn_824E0CE0(void *p);
extern void fn_8265CA20(void *p);
extern void fn_82670C10(void *p);
extern char lbl_82197048[];

typedef struct Elem_824DBB48 {
    char pad[0xd0];
} Elem_824DBB48;

typedef struct Ring_824DBB48 {
    Elem_824DBB48 *begin;
    Elem_824DBB48 *end;
    Elem_824DBB48 *cur;
    Elem_824DBB48 *last;
    unsigned int count;
} Ring_824DBB48;

static __forceinline void Ring_increment(Ring_824DBB48 *q, Elem_824DBB48 **p)
{
    if (++(*p) == q->end) {
        *p = q->begin;
    }
}

static __forceinline void Ring_dtor(Ring_824DBB48 *q)
{
    unsigned int i;

    for (i = 0; i < q->count; ++i, Ring_increment(q, &q->cur)) {
    }
    if (q->begin != 0) {
        fn_8265CA20(q->begin);
    }
}

static __forceinline void PairA_dtor(char *s)
{
    fn_82670C10(s + 0x28);
    fn_82670C10(s + 0x8);
}

static __forceinline void SubB_dtor(char *s)
{
    fn_824E0978(s + 0xa0);
    *(void **)(s + 0x80) = lbl_82197048;
    fn_824DEFB0(s + 0x40);
    fn_824DEFB0(s + 0x8);
}

static __forceinline void SubC_dtor(char *s)
{
    fn_824E0CE0(s + 0x130);
    fn_824E0B28(s + 0xf0);
    fn_824DEFB0(s + 0xb8);
    fn_824DEFB0(s + 0x80);
    fn_824DEFB0(s + 0x48);
    fn_824DEFB0(s + 0x10);
}

static __forceinline void SubD_dtor(char *s)
{
    fn_824E0978(s + 0x6c);
    *(void **)(s + 0x4c) = lbl_82197048;
    fn_824DEFB0(s + 0x8);
}

void fn_824DBB48(char *p)
{
    Ring_dtor((Ring_824DBB48 *)(p + 0x468));
    fn_82670C10(p + 0x448);
    PairA_dtor(p + 0x3e0);
    SubB_dtor(p + 0x318);
    SubC_dtor(p + 0x190);
    SubD_dtor(p + 0xf8);
}
