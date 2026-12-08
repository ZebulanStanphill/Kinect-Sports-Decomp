extern int KeTlsAlloc(void);
extern void RtlInitializeCriticalSection(void *cs);
typedef struct {
    int seed;
    int pad4[0xfd];
    unsigned char locked;
} Random_8306BF60;
extern void fn_8306BEB8(int seed, Random_8306BF60 *r);
extern int lbl_831BCA64;
extern struct {
    char cs[0x20];
    Random_8306BF60 random;
} lbl_83265098;

void fn_8306BF60(void)
{
    if (lbl_831BCA64 == -1) {
        lbl_831BCA64 = KeTlsAlloc();
        RtlInitializeCriticalSection(lbl_83265098.cs);
        lbl_83265098.random.locked = 1;
        fn_8306BEB8(1, &lbl_83265098.random);
        lbl_83265098.random.seed = 1;
    }
}
