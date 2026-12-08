extern void *fn_8265C9E0(unsigned int size);
extern int fn_82279768(void *obj, int a2, int a3, int a4, int a5, int a6,
                       int a7, int a8, int a9, int a10);
extern int fn_82280798(int self, int *pair, int a3, int a4);
extern int fn_822C5B18(void *buf, int src);
extern void fn_82359C18(int obj);

struct Pair_822806F0 {
    int first;
    int second;
};

void fn_822806F0(int param_1, int param_2, int param_3, int param_4, int param_5)
{
    void *mem;
    int v7c;
    int tmp;
    struct Pair_822806F0 pair;
    unsigned char buf[32];

    mem = fn_8265C9E0(0x130);
    if (mem != 0) {
        v7c = *(int *)(param_1 + 0x7c);
        tmp = fn_822C5B18(buf, param_4);
        pair.first = fn_82279768(mem, param_2, param_1, 1, 1, tmp, v7c, 1, 0, 0);
    } else {
        pair.first = 0;
    }
    pair.second = param_3;
    fn_82280798(param_1, &pair.first, param_5, 1);
    fn_82359C18(param_4);
}
