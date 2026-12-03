typedef struct Str_82694BF0 {
    unsigned int a;
    int pad4[3];
    unsigned int b;
} Hdr_82694BF0;

typedef struct Hdr2_82694BF0 {
    unsigned int a;
    int pad4[1];
    int refs;
    int padc;
    unsigned int b;
} Node_82694BF0;

extern unsigned int strlen(const char *s);
extern Node_82694BF0 *fn_826947E8(unsigned int a, unsigned int b, unsigned int c, const char *s,
                                  unsigned int len);
extern void fn_826944C8(Node_82694BF0 *p);

void fn_82694BF0(Node_82694BF0 **param_1, const char *param_2)
{
    Node_82694BF0 *h;
    Node_82694BF0 *n;
    Node_82694BF0 *o;
    unsigned int len;

    len = strlen(param_2);
    h = *param_1;
    n = fn_826947E8(*(unsigned int *)((unsigned int)h & 0xfffffc00), h->a, h->b, param_2, len);
    n->refs++;
    o = *param_1;
    if (--o->refs == 0) {
        fn_826944C8(o);
    }
    *param_1 = n;
}
