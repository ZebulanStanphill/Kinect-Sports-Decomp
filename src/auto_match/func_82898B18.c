typedef struct Variant_82898B18 {
    int f0;
    int type;
    void *data[4];
    unsigned int size;
} Variant_82898B18;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_82897ED8(void *dst, void *src);
void *memset(void *dst, int c, unsigned int n);
void *memcpy(void *dst, const void *src, unsigned int n);

void fn_82898B18(Variant_82898B18 *o, int a, Variant_82898B18 *s, int b)
{
    int i;

    if (o->type == 9 && s->type == 7) {
        o->type = 7;
        o->size = s->size;
        for (i = 0; i < 4; i++) {
            if (o->size <= 4) {
                o->data[i] = 0;
            } else {
                void *p = fn_8265C9E0(s->size);
                memset(p, 0, s->size);
                o->data[i] = p;
            }
        }
    } else {
        o->type = s->type;
    }

    if (o->type == 7) {
        if (o->size > 4) {
            memcpy(o->data[a], s->data[b], o->size);
        } else {
            o->data[a] = s->data[b];
        }
    } else if (o->type == 8) {
        fn_82897ED8(&o->data[a], &s->data[b]);
    } else {
        o->data[a] = s->data[b];
    }
}
