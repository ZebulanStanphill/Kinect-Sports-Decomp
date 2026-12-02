typedef struct BitReader_824E25B0 {
    unsigned char state[16];
    unsigned char *ptr;
    int count;
    void *mem;
    int a;
    int b;
} BitReader_824E25B0;

typedef struct BitPos_824E25B0 {
    unsigned int byteoff : 29;
    unsigned int bits : 3;
} BitPos_824E25B0;

extern BitPos_824E25B0 lbl_821C1200[];
extern unsigned int lbl_821C11C4[];

extern void fn_828E9D28(BitReader_824E25B0 *r, unsigned char *p, int n);
extern void fn_8223C610(BitReader_824E25B0 *r, unsigned int bits, int a, int b);
extern void fn_8223C478(BitReader_824E25B0 *r, unsigned int v, int a);
extern void fn_828E9DB8(BitReader_824E25B0 *r, int a, unsigned int v);
extern void fn_8233EBE0(int *self, unsigned char *buf);
extern void fn_8265CA20(void *p);

void fn_824E25B0(int *param_1, int param_2)
{
    unsigned char buf[16];
    BitReader_824E25B0 r;
    unsigned int byteoff;
    unsigned int bits;
    unsigned int w;

    byteoff = lbl_821C1200[param_2].byteoff;
    bits = lbl_821C1200[param_2].bits;
    (*(void (**)(int *, unsigned char *))(*param_1 + 0x40))(param_1, buf);
    r.ptr = buf + byteoff;
    r.mem = 0;
    r.a = 0;
    r.b = 0;
    r.count = 5;
    fn_828E9D28(&r, r.ptr, 5);
    if (bits != 0) {
        fn_8223C610(&r, bits, 0, 0);
    }
    w = lbl_821C11C4[param_2];
    fn_8223C478(&r, w, 0);
    fn_828E9DB8(&r, 0, w);
    fn_8233EBE0(param_1, buf);
    if (r.mem != 0) {
        fn_8265CA20(r.mem);
    }
}
