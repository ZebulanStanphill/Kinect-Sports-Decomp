extern void fn_822315A0();
extern unsigned int *fn_82365BD8();
extern void fn_823748D0();

void fn_8238E840(int param_1, void *param_2)

{
    int iVar1;
    void *pvVar2;
    unsigned char auStack_20[8];

    iVar1 = *(int *)(param_1 + 8);
    pvVar2 = fn_82365BD8(auStack_20, param_2);
    fn_823748D0(iVar1, pvVar2);
    if (*(void **)((int)param_2 + 4) != (void *)0x0) {
        fn_822315A0(*(void **)((int)param_2 + 4));
    }
    return;
}
