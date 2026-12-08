typedef struct Obj_82886A90 {
    char pad0[0xc];
    int pos;
    char pad10[0xc];
    unsigned char bits[1];
} Obj_82886A90;

extern int fn_82887E80(void);
extern void fn_82886A20(int ctx, int idx, unsigned char v);
extern int *lbl_83212A1C;

void fn_82886A90(Obj_82886A90 **arr, int idx, int pos)
{
    Obj_82886A90 *o = arr[idx];
    int *tbl = lbl_83212A1C;
    unsigned char *bits = o->bits;
    int old = o->pos;
    unsigned int size, q, a, b;
    int sa, sb, ba, bb, i, end;
    unsigned char m;

    o->pos = pos;
    size = 1 << tbl[idx];
    q = size >> 2;
    a = q + old;
    if (a >= size)
        a -= size;
    b = q + pos;
    if (b >= size)
        b -= size;
    sa = a >> 3;
    ba = a - (a & ~7u);
    sb = b >> 3;
    bb = b - (b & ~7u);

    i = sa;
    if (sa != sb || bb < ba) {
        m = (unsigned char)((1 << (ba + 1)) + 0xff);
        fn_82886A20(fn_82887E80(), idx, (unsigned char)~(bits[sa] | m));
        bits[sa] &= m;
        i = sa + 1;
    }
    if (i > sb) {
        end = (unsigned int)((1 << lbl_83212A1C[idx]) + 7) >> 3;
        for (; i != end; i++) {
            fn_82886A20(fn_82887E80(), idx, (unsigned char)~bits[i]);
            bits[i] = 0;
        }
        i = 0;
    }
    while (i != sb) {
        fn_82886A20(fn_82887E80(), idx, (unsigned char)~bits[i]);
        bits[i] = 0;
        i++;
    }
    if (sa != sb || bb < ba) {
        m = (unsigned char)(0xff << (bb + 1));
        fn_82886A20(fn_82887E80(), idx, (unsigned char)~(bits[sb] | m));
        bits[sb] &= m;
    }
    if (sa == sb && bb > ba) {
        m = (unsigned char)(((1 << (ba + 1)) + 0xff) | (0xff << (bb + 1)));
        fn_82886A20(fn_82887E80(), idx, (unsigned char)~(bits[sb] | m));
        bits[sb] &= m;
    }
}
