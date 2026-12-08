extern void fn_82473408();

void fn_82474790(int param_1)

{
    int iVar1;

    iVar1 = *(int *)(param_1 + 4);
    *(unsigned int *)(iVar1 + 0x94) = 1;
    fn_82473408((void *)(iVar1 + 0x10));
    return;
}
