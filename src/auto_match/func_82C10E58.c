extern long fn_82C10AD0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82C10E58(int param_1, unsigned int param_2, unsigned int *param_3)

{
    int iVar1;

    *param_3 = 0;
    iVar1 =
        fn_82C10AD0(*(void **)(param_1 + 0x1fc), (void *)0x2, *(unsigned int *)(param_1 + 0x204), param_3);
    if (iVar1 >= 0) {
        memset(*param_3, 0, *(unsigned int *)(param_1 + 0x204));
        *(unsigned int *)((param_2 & 0xff) * 4 + param_1) = *param_3;
    }
    return iVar1;
}
