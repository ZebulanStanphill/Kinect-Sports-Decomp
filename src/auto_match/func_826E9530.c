typedef struct {
    char *data;
    unsigned int size;
    unsigned int cap;
} Buf_826E9530;
typedef struct {
    char pad0[0x15];
    unsigned char f15;
    char pad16[0x2c - 0x16];
    int pos;
    int end;
    char pad34[0x3c - 0x34];
    char *data;
} Stream_826E9530;
extern void fn_826E7800(Stream_826E9530 *s, int n);
extern void fn_826E94D0(Buf_826E9530 *b, char *c);
extern void fn_8268B818(void *str, char *data, unsigned int len);
extern void fn_8268BEA8(void *str);
extern void fn_8267BE38(void *p);

unsigned char fn_826E9530(Stream_826E9530 *s, void *out)
{
    Buf_826E9530 buf;
    char c;
    char *data;
    unsigned char ok = 0;
    buf.data = 0;
    buf.size = 0;
    buf.cap = 0;
    s->f15 = 0;
    for (;;) {
        s->f15 = 0;
        if (s->end - s->pos < 1) {
            fn_826E7800(s, 1);
        }
        c = s->data[s->pos++];
        if (c == 0) {
            break;
        }
        fn_826E94D0(&buf, &c);
    }
    c = 0;
    fn_826E94D0(&buf, &c);

    if (buf.size == 0) {
        fn_8268BEA8(out);
        fn_8267BE38(buf.data);
        return 0;
    }
    fn_8268B818(out, buf.data, buf.size - 1);
    fn_8267BE38(buf.data);
    return 1;
}
