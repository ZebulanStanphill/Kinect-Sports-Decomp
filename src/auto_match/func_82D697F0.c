typedef void (*Func_82D697F0)(void);

typedef struct {
    Func_82D697F0 f[12];
    unsigned char flag;
    unsigned char b31;
    unsigned char b32;
    unsigned char pad[0xd];
} Desc_82D697F0;

extern int fn_82D59328(void *self, Desc_82D697F0 *desc, int a, int b);
extern void fn_82D68C88(void);
extern void fn_82D68F28(void);
extern void fn_82D698D0(void);
extern void fn_82D69910(void);
extern void fn_82D69958(void);
extern void fn_82D699A8(void);
extern void fn_82D69A20(void);
extern void fn_82D69B10(void);

void fn_82D697F0(void *self)
{
    Desc_82D697F0 d;

    d.b32 = 0;
    d.f[6] = 0;
    d.f[7] = 0;
    d.f[8] = 0;
    d.f[0] = fn_82D68C88;
    d.f[11] = fn_82D68F28;
    d.f[9] = 0;
    d.f[10] = fn_82D69B10;
    d.f[2] = fn_82D699A8;
    d.f[3] = fn_82D698D0;
    d.f[4] = fn_82D69910;
    d.f[5] = fn_82D69958;
    d.f[1] = fn_82D69A20;
    d.flag = 1;
    d.b31 = 1;
    fn_82D59328(self, &d, 2, 0x12);
    d.b32 = 1;
    fn_82D59328(self, &d, 0x12, 2);
}
