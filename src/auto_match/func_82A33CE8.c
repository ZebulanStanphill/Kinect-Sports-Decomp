extern void fn_82A37178();
extern void fn_82A375E8();
extern void fn_82A37A70();
extern void fn_82A37F30();
extern int memset();

int fn_82A33CE8(int param_1)

{
    fn_82A37F30((void *)(param_1 + 0x50));
    fn_82A37A70((void *)(param_1 + 0x8c));
    fn_82A375E8((void *)(param_1 + 0xc4));
    fn_82A37178((void *)(param_1 + 0x10c));
    memset(param_1, 0, 0x30);
    *(unsigned int *)(param_1 + 0x30) = 0;
    memset(param_1 + 0x34, 0, 0x18);
    *(unsigned int *)(param_1 + 0x4c) = 0;
    *(unsigned int *)(param_1 + 0x168) = 0;
    *(unsigned int *)(param_1 + 0x178) = 0;
    *(unsigned int *)(param_1 + 0x1ac) = 0;
    *(unsigned int *)(param_1 + 0x1b0) = 0;
    *(unsigned int *)(param_1 + 0x1b4) = 0;
    return param_1;
}
