typedef void *undefined4;
extern void fn_8288B668(void **);
extern void fn_8289D6D0(void **, int);
extern void fn_8289D7E8(void **, int);
extern char lbl_82196AE4;
extern char lbl_82196B30;
extern char lbl_82196B78, final_vtable_82232728;
extern char lbl_82196D38;
extern char lbl_82197080;
extern char lbl_82197100;

undefined4 *fn_82232728(undefined4 *param_1)

{
    int lVar1;
    undefined4 *puVar2;

    fn_8288B668(param_1);
    *param_1 = &lbl_82196AE4;
    fn_8289D7E8(param_1 + 0x12, 5);
    param_1[0x12] = &lbl_82196B30;
    fn_8289D7E8(param_1 + 0x27, 3);
    param_1[0x27] = &lbl_82196B78;
    puVar2 = param_1 + 0x3c;
    lVar1 = 0x13;
    do {
        fn_8289D7E8(puVar2, 4);
        *puVar2 = &lbl_82196D38;
        puVar2 += 0x15;
    } while (--lVar1 >= 0);
    fn_8289D6D0(param_1 + 0x1e0, 0);
    param_1[0x1e0] = &lbl_82197080;
    fn_8289D6D0(param_1 + 0x1f5, 0);
    param_1[0x1f5] = &lbl_82197080;
    fn_8289D6D0(param_1 + 0x20a, 4);
    param_1[0x20a] = &lbl_82197100;
    fn_8289D6D0(param_1 + 0x21f, 4);
    param_1[0x21f] = &lbl_82197100;
    fn_8289D7E8(param_1 + 0x234, 3);
    param_1[0x234] = &final_vtable_82232728;
    return param_1;
}
