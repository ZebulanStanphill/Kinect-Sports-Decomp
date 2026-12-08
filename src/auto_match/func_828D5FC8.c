typedef struct Owner_828D5FC8 {
    int f0;
    void *f4;
    void *f8;
    char *begin;
    char *end;
} Owner_828D5FC8;

extern unsigned int fn_8240D928(void *e);
extern void *fn_8240D930(void *e);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82897BD0(void *p);
extern void fn_828BE158(void *a, void *obj, void *b, int c);
extern unsigned char fn_828DC720(void *obj);
extern void *fn_828DCAD8(void *mem, unsigned int n, void *ctx);
extern void fn_828DCFF0(void *obj, void *v);
extern void *fn_828E1EB0(void *e, unsigned int i);
extern unsigned char fn_828E1EE8(void *e, unsigned int i);
extern unsigned char fn_828E1F60(void *e, unsigned int i);
extern void fn_828E1FA0(void *e, unsigned int i);
extern void *fn_828E21D8(void *e, unsigned int i);

void fn_828D5FC8(Owner_828D5FC8 *self)
{
    char *e;
    unsigned int i;
    void *obj;
    void *mgr;
    void *key;

    for (e = self->begin; e != self->end; e += 0x1c) {
        for (i = 0; i < fn_8240D928(e); i++) {
            if (fn_828E1EE8(e, i) != 0) {
                obj = 0;
                while (fn_828E1F60(e, i) != 0) {
                    if (obj == 0) {
                        obj = fn_8265C9E0(0x98);
                        if (obj != 0) {
                            obj = fn_828DCAD8(obj, fn_8240D928(fn_8240D930(e)), self->f8);
                        } else {
                            obj = 0;
                        }
                    }
                    fn_828DCFF0(obj, fn_828E21D8(e, i));
                    fn_828E1FA0(e, i);
                    if (fn_828DC720(obj) != 0) {
                        mgr = self->f4;
                        key = fn_82897BD0(fn_828E1EB0(e, i));
                        fn_828BE158(mgr, obj, key, 1);
                        obj = 0;
                    }
                }
                if (obj != 0) {
                    mgr = self->f4;
                    key = fn_82897BD0(fn_828E1EB0(e, i));
                    fn_828BE158(mgr, obj, key, 1);
                }
            }
        }
    }
}
