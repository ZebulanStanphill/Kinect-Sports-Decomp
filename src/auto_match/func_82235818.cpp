struct Buf6_82235818 {
    unsigned char b[6];
};

inline void *operator new(unsigned int, void *p)
{
    return p;
}

struct Out_82235818 {
    int f0;
    int f4;
    void *f8;
    int fc;
};

extern "C" {
unsigned int fn_8223C610(void *r, int n, int a, int b);
void fn_8223C680(Out_82235818 *o, int a, Buf6_82235818 *buf);
void *fn_8265C9E0(unsigned int size);
void *memset(void *dst, int c, unsigned int n);
}

extern "C" void fn_82235818(void *param_1, void *param_2, void *r, Out_82235818 *o)
{
    Buf6_82235818 buf;
    unsigned int i;

    if (fn_8223C610(r, 1, 0, 0) != 0) {
        new (&buf) Buf6_82235818();
    } else {
        for (i = 0; i < 6; i++) {
            if (fn_8223C610(r, 1, 0, 0) != 0) {
                buf.b[i] = 0;
            } else {
                buf.b[i] = fn_8223C610(r, i == 5 ? 4 : 8, 0, 0);
            }
        }
    }
    if (o != 0) {
        void *p;
        o->f4 = 7;
        o->fc = 6;
        p = fn_8265C9E0(6);
        memset(p, 0, 6);
        o->f8 = p;
        fn_8223C680(o, 0, &buf);
    }
}
