typedef struct Str_8278D128 {
    int pad0[2];
    unsigned int f8;
    char pad[0x1e];

    union {
        unsigned short f2a;

        struct {
            unsigned short : 4;
            unsigned short b11 : 1;
            unsigned short : 11;
        } bf;
    };
} Str_8278D128;

extern unsigned int fn_826BCDE8(const unsigned short *s);
extern int fn_826BCF78(unsigned short c);
extern char *strchr(const char *s, int c);
extern unsigned int fn_8268ACE8(unsigned int *str);
extern void fn_8268B508(unsigned int *str, const unsigned short *s, unsigned int len);
extern void fn_8268BEA8(unsigned int *str);
extern void fn_8278CF00(Str_8278D128 *s);

void fn_8278D128(Str_8278D128 *s, const unsigned short *p, unsigned int len)
{
    unsigned int i;

    if (len == 0xffffffff) {
        len = fn_826BCDE8(p);
    }
    if ((unsigned char)s->bf.b11 != 0) {
        if (fn_8268ACE8(&s->f8) != len) {
            fn_8278CF00(s);
        } else {
            for (i = 0; i < len; i++) {
                if (fn_826BCF78(((char *)((s->f8 & 0xfffffffc) + 8))[i]) != fn_826BCF78(p[i])) {
                    fn_8278CF00(s);
                    break;
                }
            }
        }
    }
    fn_8268BEA8(&s->f8);
    fn_8268B508(&s->f8, p, len);
    s->f2a = s->f2a | 4;
    if (strchr((char *)((s->f8 & 0xfffffffc) + 8), 0x2c) == 0) {
        s->f2a = s->f2a | 0x1000;
    } else {
        s->f2a = s->f2a & 0xefff;
    }
}
