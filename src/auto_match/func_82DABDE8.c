typedef struct { int a; int b; int c; int d; } Quad_82DABDE8;

extern void fn_82DAC678(int obj, short idx);
extern int fn_82DC7748(int obj, int n, char *flag);
extern void fn_82D8E878(int a, int b, Quad_82DABDE8 *q);
extern void fn_82DBBA90(int a, int b, int c, unsigned short d);

int fn_82DABDE8(int p, int a2, unsigned short slot)
{
    int obj;
    int off;
    int n1;
    int n2;
    Quad_82DABDE8 q;
    char flag;
    short idx;
    int type;
    int old;
    int r;
    int e;
    int i;
    unsigned char *f;

    obj = *(int *)(p + 0x28);
    off = 0;
    n1 = 0;
    n2 = 0;
    q.a = 0;
    idx = *(unsigned char *)(*(int *)(p + 0xc) + slot);
    *(unsigned char *)(*(int *)(p + 0xc) + slot) = 0xff;
    flag = 0;
    type = *(unsigned short *)(obj + 4);
    old = *(int *)(p + 0x28);
    if (type == 2) {
        off = 0x20;
        n1 = 1;
        n2 = 1;
    }
    q.c = n1 + 1;
    q.b = off + 0x30;
    if ((type & 1) == 0) {
        q.b = off + 0x40;
    }
    q.d = n2 + 1;
    fn_82DAC678(obj, idx);
    e = *(unsigned char *)(obj + 10) * idx + *(unsigned short *)(obj + 6) * 0x20 + obj;
    f = (unsigned char *)(e + 0x3f);
    *f &= ~2;
    r = fn_82DC7748(*(int *)(p + 0x28), 1, &flag);
    *(int *)(p + 0x28) = r;
    for (i = *(int *)(p + 0x10) - 1; i >= 0; i--) {
        unsigned char v = *(unsigned char *)(*(int *)(p + 0xc) + i);
        if (v != 0xff && v > idx) {
            *(unsigned char *)(*(int *)(p + 0xc) + i) = v - 1;
        }
    }
    fn_82D8E878(a2, *(int *)(p + 0x24), &q);
    if (flag != 0) {
        fn_82DBBA90(*(int *)(p + 0x24), old, *(int *)(p + 0x28),
                    *(unsigned short *)(*(int *)(p + 0x28) + 2));
        *(int *)(p + 0x2c) = *(unsigned short *)(*(int *)(p + 0x28) + 2);
    }
    *(unsigned short *)(r + 0x10) |= 5;
    return type - 1;
}
