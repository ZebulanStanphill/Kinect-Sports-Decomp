extern int fn_822B7900(int, int);
extern int fn_8235A170();
extern unsigned int fn_8251F720(int, int);
extern int fn_8251FA58(unsigned int);
extern int fn_8251FBA8(unsigned int);
extern int fn_82536690(int, void *);
extern unsigned int *fn_8265C9E0(int);
extern int fn_8265CA60();
extern int fn_8265CAA0(int);
extern int XMemCpy(int, unsigned int, int);

typedef struct Msg_8235B8A0 {
    char pad[0x24];
    unsigned int id;
    unsigned int *node;
    int owner;
} Msg_8235B8A0;

int fn_8235B8A0(int param_1, int param_2, int param_3)
{
    unsigned int *slot;
    unsigned int *node;
    unsigned int uVar1;
    int iVar3;
    int r;

    node = fn_8265C9E0(0x10);
    if (node != 0) {
        slot = node;
        node[0] = 0;
        node[1] = 0;
        node[2] = 0;
    } else {
        slot = 0;
    }
    fn_82536690(param_1 + 0x20, &slot);
    iVar3 = 0;
    uVar1 = fn_8251F720(param_2, 0);
    if (uVar1 != 0) {
        int n = fn_8251FBA8(uVar1);
        iVar3 = fn_8265CA60();
        XMemCpy(iVar3, uVar1, n);
    }
    {
        unsigned int *sv = slot;
        Msg_8235B8A0 *msg = (Msg_8235B8A0 *)iVar3;
        unsigned int *idDst = &msg->id;

        *idDst = *(unsigned int *)(**(int **)(param_1 + 8) + param_3 * 4);
        msg->node = sv;
        {
            int *ownerDst = &msg->owner;

            *ownerDst = param_1;
        }
    }
    r = fn_8235A170();
    r = fn_822B7900(r, iVar3);
    fn_8265CAA0(iVar3);
    if (uVar1 != 0) {
        fn_8251FA58(uVar1);
    }
    return r;
}
