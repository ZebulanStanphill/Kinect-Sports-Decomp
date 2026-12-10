typedef struct Flags_82BB8248 {
    unsigned int pad : 25;
    unsigned int active : 1;
    unsigned int tail : 6;
} Flags_82BB8248;

extern int fn_82AB15D0();
extern int fn_82BB5C08();
extern int fn_82BB7F78();
extern int fn_82BC0088();
extern int fn_82BD31A8();

void fn_82BB8248(int scheduler, int issued)

{
    int iVar1;
    unsigned int uVar2;
    unsigned int uVar3;
    int iVar4;
    unsigned int uVar5;
    unsigned int *puVar6;
    int *piVar7;
    int lVar8;
    int iVar9;
    int iVar10;
    unsigned int uVar11;
    int iVar12;

    iVar1 = *(int *)(*(int *)(issued + 0x34) + 4);
    uVar11 = 0;
    if (0 < iVar1) {
        iVar10 = 0;
        do {
            iVar12 = *(int *)(issued + 0x34);
            if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar12 + 4)) {
                piVar7 = (int *)(*(int *)(iVar12 + 8) + iVar10);
            } else {
                piVar7 = (int *)fn_82BC0088(iVar12, uVar11);
            }
            if (*(int *)(*piVar7 + 8) == 0) {
                iVar12 = *(int *)(issued + 0x34);
                if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar12 + 4)) {
                    puVar6 = (unsigned int *)(*(int *)(iVar12 + 8) + iVar10);
                } else {
                    puVar6 = (unsigned int *)fn_82BC0088(iVar12, uVar11);
                }
                iVar12 = *(int *)*puVar6;
                lVar8 = *(unsigned int *)(iVar12 + 0x3c) - 1;
                *(int *)(iVar12 + 0x3c) = (int)lVar8;
                if (lVar8 == 0) {
                    if ((unsigned char)((Flags_82BB8248 *)(*(int *)(iVar12 + 0x28) + 0xe4))->active != 0) {
                        unsigned int *activeRegisters;
                        uVar2 = *(unsigned int *)(*(int *)(iVar12 + 0x28) + 0x38);
                        uVar5 = uVar2 & 31;
                        activeRegisters = *(unsigned int **)(scheduler + 0x74);
                        if ((activeRegisters[(uVar2 >> 5) + 2] >> uVar5 & 1) == 0) {
                            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "active_regs->get(src_reg)",
                                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"
                                        "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
                                        0x72d);
                        }
                        activeRegisters = *(unsigned int **)(scheduler + 0x74);
                        activeRegisters[(uVar2 >> 5) + 2] &= ~(1u << uVar5);
                    }
                }
            }
            uVar11 = uVar11 + 1;
            iVar10 = iVar10 + 4;
        } while ((int)uVar11 < iVar1);
    }
    iVar1 = *(int *)(scheduler + 0x78);
    while (1) {
        piVar7 = (int *)(iVar1 + 0x40);
        if ((void *)*piVar7 == 0)
            break;
        iVar1 = *piVar7;
    }
    *piVar7 = issued;
    fn_82BD31A8(*(unsigned int *)(scheduler + 8), *(unsigned int *)(issued + 0x28));
    uVar3 = *(unsigned int *)(*(int *)(scheduler + 0x78) + 0x1c);
    *(unsigned int *)(issued + 0x20) = uVar3;
    *(unsigned int *)(issued + 0x1c) = uVar3;
    iVar1 = *(int *)(*(int *)(issued + 0x28) + 0xac);
    if ((void *)iVar1 == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "adr_proj",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics"
                    "\\xgraphics\\ucode\\compiler\\opt\\sched.cpp",
                    0x73e);
    }
    iVar10 = *(int *)(*(int *)(*(int *)(scheduler + 0x78) + 0x28) + 0xac);
    uVar2 = *(unsigned int *)(iVar10 + 0x38);
    uVar3 = *(unsigned int *)(iVar10 + 0x50);
    *(unsigned int *)(iVar1 + 0x38) = uVar2;
    *(unsigned int *)(iVar1 + 0x50) = uVar3;
    if ((unsigned char)((Flags_82BB8248 *)(iVar10 + 0xe4))->active != 0) {
        unsigned int *bitset = *(unsigned int **)(scheduler + 0x74);
        int index = (uVar2 >> 5) + 2;
        unsigned int bit = 1u << (uVar2 & 31);
        unsigned int *p = &bitset[index];
        *p = *p | bit;
        *(unsigned int *)(iVar1 + 0xe4) = *(unsigned int *)(iVar1 + 0xe4) | 0x40;
    }
    uVar11 = 0;
    iVar10 = *(int *)(*(int *)(issued + 0x30) + 4);
    if (0 < iVar10) {
        iVar12 = 0;
        do {
            iVar4 = *(int *)(issued + 0x30);
            if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar4 + 4)) {
                piVar7 = (int *)(*(int *)(iVar4 + 8) + iVar12);
            } else {
                piVar7 = (int *)fn_82BC0088(iVar4, uVar11);
            }
            iVar4 = *(int *)(*piVar7 + 4);
            *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + -1;
            iVar9 = *(int *)(issued + 0x30);
            if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar9 + 4)) {
                piVar7 = (int *)(*(int *)(iVar9 + 8) + iVar12);
            } else {
                piVar7 = (int *)fn_82BC0088(iVar9, uVar11);
            }
            iVar9 = *(int *)(iVar4 + 0x20);
            if (iVar9 < *(int *)(*piVar7 + 0xc) + *(int *)(issued + 0x1c)) {
                iVar9 = *(int *)(issued + 0x30);
                if ((uVar11 & 0xffffffff) < *(unsigned int *)(iVar9 + 4)) {
                    piVar7 = (int *)(*(int *)(iVar9 + 8) + iVar12);
                } else {
                    piVar7 = (int *)fn_82BC0088(iVar9, uVar11);
                }
                iVar9 = *(int *)(*piVar7 + 0xc) + *(int *)(issued + 0x1c);
            }
            *(int *)(iVar4 + 0x20) = iVar9;
            if (*(int *)(iVar4 + 0x24) == 0) {
                if ((unsigned)*(int *)(iVar4 + 0x28) != (unsigned)iVar1) {
                    fn_82BB5C08(scheduler, iVar4);
                } else {
                    *(int *)(issued + 0x3c) = *(int *)(issued + 0x3c) + -1;
                    fn_82BD31A8(*(unsigned int *)(scheduler + 8), *(unsigned int *)(iVar4 + 0x28));
                    iVar9 = *(int *)(*(int *)(scheduler + 0x78) + 0x1c) + 1;
                    *(int *)(iVar4 + 0x20) = iVar9;
                    *(int *)(iVar4 + 0x1c) = iVar9;
                    fn_82BB7F78(scheduler, iVar4);
                }
            }
            uVar11 = uVar11 + 1;
            iVar12 = iVar12 + 4;
        } while ((int)uVar11 < iVar10);
    }
    return;
}
