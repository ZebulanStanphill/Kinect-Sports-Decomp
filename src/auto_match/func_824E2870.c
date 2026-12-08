extern int fn_822750C8(void);
extern int fn_823AB478(void *p);
extern int fn_82A1C0E8(int a, int b, int c, int d, int e, int f, int g);

int fn_824E2870(void *p, int a, int b, int c, int d, int e)
{
    int h = 0;
    if (p != 0) {
        h = fn_823AB478(p);
    }
    return fn_82A1C0E8(fn_822750C8(), h, a, b, c, d, e) != 5;
}
