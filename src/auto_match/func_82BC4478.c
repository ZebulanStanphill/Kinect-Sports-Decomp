extern int *fn_82B7BD28(int heap, int size);
extern int *fn_82BC33B0(int *self, int a, int b);
extern unsigned int lbl_820E08A0;

int *fn_82BC4478(int param_1, int param_2)
{
    int heap;
    int *mem;
    int *obj;

    heap = *(int *)(param_2 + 0x5ac);
    mem = fn_82B7BD28(heap, 0x3c4);
    *mem = heap;
    obj = mem + 1;
    if (obj != 0) {
        obj = fn_82BC33B0(obj, param_1, param_2);
        obj[0] = (int)&lbl_820E08A0;
        {
            int *pb = &obj[5];
            *pb = 3;
        }
        {
            int *pa = &obj[4];
            *pa = 1;
        }
        return obj;
    }
    return 0;
}
