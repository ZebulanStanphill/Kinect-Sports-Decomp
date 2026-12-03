extern unsigned char fn_82AE5600(int *p, int a, int b);
extern void fn_82AE5778(int *p, int a, int b);
extern void fn_82AA66A8(int a, int b, int c);

void fn_82AE5AC8(int *self, int a, int b)
{
    int *p = self + 2;
    int s = a * 4;
    int e = b * 4 + s - 1;
    if (!fn_82AE5600(p, s, e)) {
        fn_82AE5778(p, s, e);
        return;
    }
    fn_82AA66A8(*self, 0xdc6, a);
    fn_82AE5778(p, s, e);
}
