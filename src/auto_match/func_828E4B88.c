typedef struct Entry_828E4B88 {
    unsigned int key;
    void *obj;
} Entry_828E4B88;

typedef struct Pair_828E4B88 {
    unsigned int key;
    void *obj;
} Pair_828E4B88;

typedef struct Count_828E4B88 {
    void *pi;
} Count_828E4B88;

typedef struct Owner_828E4B88 {
    int unk0;
    unsigned char flag;
    unsigned char pad5[3];
    int unk8;
    int unkC;
    Entry_828E4B88 *begin;
    Entry_828E4B88 *end;
} Owner_828E4B88;

extern unsigned char fn_8289DDD0(void *p);
extern void fn_8289DF30(void *p);
extern void fn_828A0198(void *dst, Pair_828E4B88 *pr);

void fn_828E4B88(Owner_828E4B88 *self, void *dst)
{
    Entry_828E4B88 *it;

    for (it = self->begin; it != self->end; it++) {
        Pair_828E4B88 pr;
        Count_828E4B88 c;

        pr.key = 0;
        c.pi = it->obj;
        pr.obj = c.pi;
        if (c.pi != 0 && fn_8289DDD0(c.pi) == 0) {
            c.pi = 0;
        }
        if (c.pi != 0) {
            pr.key = it->key;
        }
        if (c.pi == 0) {
            self->flag = 0;
            if (c.pi != 0) {
                fn_8289DF30(c.pi);
            }
            return;
        }
        fn_828A0198(dst, &pr);
        if (c.pi != 0) {
            fn_8289DF30(c.pi);
        }
    }
}
