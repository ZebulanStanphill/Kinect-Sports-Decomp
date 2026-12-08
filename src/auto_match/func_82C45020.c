extern int fn_82C44FC0(int p);
extern void fn_82C507A8(int p, int a, int b, int *out);

int fn_82C45020(int param_1, int param_2)
{
    int buf[8];
    int shift;
    unsigned int mode;
    int v;
    int cc;

    shift = *(int *)(param_2 + 0x50c8);
    if ((*(int *)(param_2 + 0xcc) >> shift) > *(int *)(param_1 + 0x499c)) {
        return 1;
    }
    if ((*(int *)(param_2 + 0xd0) >> shift) > *(int *)(param_1 + 0x49a4)) {
        return 1;
    }
    fn_82C507A8(param_2, *(int *)(param_2 + 0xb0bc), *(int *)(param_2 + 0xb0c0), buf);
    v = buf[4] * 2 + buf[0];
    mode = *(unsigned int *)(param_2 + 0x567c);
    switch (mode) {
    default:
        return 1;
    case 1:
        cc = *(int *)(param_2 + 0xcc);
        if (cc > v * 2) {
            return 1;
        }
        if (*(int *)(param_2 + 0xdc) != ((cc >> 1) + 1) * *(int *)(param_2 + 0x4fb0)) {
            return 1;
        }
        break;
    case 0:
    case 2:
        cc = *(int *)(param_2 + 0xcc);
        if (cc > v) {
            return 1;
        }
        if (*(int *)(param_2 + 0xdc) != *(int *)(param_2 + 0x4fb0) * (cc + 1)) {
            return 1;
        }
        break;
    }
    return fn_82C44FC0(param_2);
}
