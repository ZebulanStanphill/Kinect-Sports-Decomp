typedef struct Rest_83026B40 {
    unsigned int c;
    unsigned int d;
    unsigned int e;
} Rest_83026B40;

typedef struct Elem_83026B40 {
    unsigned int a;
    unsigned int key;
    Rest_83026B40 rest;
} Elem_83026B40;

typedef struct Container_83026B40 {
    unsigned int pad0[4];
    unsigned short count;
    unsigned short pad12;
    Elem_83026B40 *data;
} Container_83026B40;

extern void fn_82A1DDC0(void *dst, void *src, unsigned int size);
extern void *fn_82FA5060(unsigned int heap, unsigned int size);
extern void fn_82FA5190(unsigned int heap, void *p);
extern unsigned int lbl_831BC770;

void fn_83026B40(void *owner, Container_83026B40 *src, Container_83026B40 *dst, unsigned int lo,
                 unsigned int len)
{
    Elem_83026B40 *s;
    Elem_83026B40 *d;
    Elem_83026B40 *newp;
    unsigned short n;
    unsigned int i;

    if (src->data != 0) {
        n = 0;
        s = src->data;
        for (i = 0; i < src->count; i++) {
            if (s->key >= lo && s->key < lo + len) {
                n++;
            }
            s++;
        }
        if (n != 0) {
            newp = (Elem_83026B40 *)fn_82FA5060(lbl_831BC770, (dst->count + n) * 20);
            if (newp != 0) {
                if (dst->data != 0) {
                    fn_82A1DDC0(newp, dst->data, dst->count * 20);
                }
                s = src->data;
                d = newp + dst->count;
                for (i = 0; i < src->count; i++) {
                    if (s->key >= lo && s->key < lo + len) {
                        d->a = s->a;
                        d->key = 0;
                        d->rest = s->rest;
                        d++;
                    }
                    s++;
                }
                if (dst->data != 0) {
                    fn_82FA5190(lbl_831BC770, dst->data);
                }
                dst->data = newp;
                dst->count = dst->count + n;
            } else {
                if (dst->data != 0) {
                    fn_82FA5190(lbl_831BC770, dst->data);
                }
                dst->data = 0;
                dst->count = 0;
            }
        }
    }
}
