typedef void (*Func_82D5F030)(void);

typedef struct {
    Func_82D5F030 f[12];
    unsigned char flag;
    unsigned char b81;
    unsigned char b82;
    unsigned char pad[0xd];
} Desc_82D5F030;

extern int fn_82D59328(void *self, Desc_82D5F030 *desc, int a, int b);
extern void fn_82D743F0(void);
extern void fn_82D741B8(void);
extern void fn_82D5D898(void);
extern void fn_82D5D920(void);
extern void fn_82D5D980(void);
extern void fn_82D5D990(void);
extern void fn_82D5E360(void);
extern unsigned char lbl_8323C851;

void fn_82D5F030(unsigned char *self)
{
    Desc_82D5F030 d;

    d.f[0] = fn_82D743F0;
    d.b81 = 0;
    d.b82 = 0;
    d.f[11] = fn_82D5E360;
    d.f[10] = 0;
    d.f[2] = 0;
    d.f[3] = 0;
    d.f[4] = 0;
    d.f[6] = fn_82D5D898;
    d.f[7] = fn_82D5D920;
    d.f[5] = 0;
    d.f[8] = fn_82D5D980;
    d.f[9] = fn_82D5D990;
    d.f[1] = fn_82D741B8;
    d.flag = 1;
    fn_82D59328(self, &d, 8, 8);
    d.b81 = 1;
    d.b82 = 1;
    fn_82D59328(self, &d, 7, 8);
    fn_82D59328(self, &d, 8, 7);
    fn_82D59328(self, &d, 7, 7);
    self[0x1e22] = 1;
    lbl_8323C851 = 1;
}
