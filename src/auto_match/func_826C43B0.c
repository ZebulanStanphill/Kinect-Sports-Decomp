typedef unsigned char byte;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef int code();
extern int fn_8267B890();
extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_82694700();
extern int fn_826957D0();
extern int fn_826959C8();
extern int fn_82695FA0();
extern int fn_826961B0();
extern void fn_82696330();
extern void fn_82696480();
extern void fn_82696BC8();
extern void fn_82696CB8();
extern void fn_826A1F38();
extern unsigned int *fn_826A2AB8();
extern int fn_826A2CB0();
extern int fn_826A9878();
extern void fn_826AA220();
extern int fn_826AB790();
extern void fn_826B0B48();
extern int fn_826B1CC8();
extern void fn_826B2BE8();
extern int fn_826B44A0();
extern int fn_826BD868();
extern int fn_826BD8C8();
extern int fn_826BDED8();
extern void fn_826C32D8();

/* Each page contains 32 slots. The top slot is included in the current page. */
typedef struct {
    uint *top, *first, *end, spare, **pages, count;
} ValueStack;

static __forceinline uint depth(ValueStack *values)
{
    return (values->count - 1) * 32 + (values->top - values->first);
}

static __forceinline uint *previous(ValueStack *values)
{
    uint index = depth(values);
    uint *result = 0;
    if (1 <= index) {
        index--;
        result = &values->pages[index / 32][index % 32];
    }
    return result;
}

void fn_826C43B0(int *frame)
{
    int bVar1;
    int iVar4;
    byte cVar12;
    int iVar5;
    int iVar6;
    uint uVar2;
    int iVar7;
    void *pvVar8;
    void *arguments;
    int *object;
    byte *puVar9;
    void *pvVar10;
    void *pvVar11;
    uint uVar3;

    uint argIndex;
    uint closure;
    uint result;
    uint uVar15;
    int *receiver;
    int entryOffset;
    int limit;
    int *entry;
    int lVar18;
    int *receiverSlot;
    uint *stackTop;
    int lVar20;
    byte tag;
    byte nextTag;
    int nameRef;

    struct {
        uint first, second;
        byte flags;
    } binding;

    uint empty;
    byte thisValue[16];
    byte globalValue[16];
    byte callerValue[16];
    byte superValue[16];
    byte receiverValue[16];
    byte previousValue[16];
    byte topValue[16];
    byte missingRegister[16];
    byte calleeValue[16];
    byte missingArgument[16];
    byte argumentsValue[16];

    iVar4 = *frame;
    iVar7 = frame[1];
    if ((uint)iVar4 != 0) {
        *(uint *)(iVar4 + 8) = (*(int *)(iVar4 + 8) + 1U) & 0x8fffffff;
    }
    stackTop = (uint *)(iVar7 + 0x80);
    uVar15 = *stackTop + 4;
    *stackTop = uVar15;
    if (uVar15 >= stackTop[2]) {
        fn_826C32D8(stackTop);
    }
    receiverSlot = (int *)*stackTop;
    if (receiverSlot != (int *)0x0) {
        if ((uint)iVar4 != 0) {
            *(uint *)(iVar4 + 8) = (*(int *)(iVar4 + 8) + 1U) & 0x8fffffff;
        }
        *receiverSlot = iVar4;
    }
    if ((uint)iVar4 != 0) {
        fn_826824B0(iVar4);
    }
    iVar4 = frame[1];
    receiver = *(int **)(frame[2] + 8);
    pvVar10 = *(void **)(*(int *)(iVar4 + 0x78) + 0x288);
    frame[10] = *(int *)(iVar4 + 0xcc);
    if ((*(byte *)(*frame + 0x66) == '\x02') || (*(byte *)(*frame + 0x66) == '\x01')) {
        int *activationSlot;
        iVar4 = fn_826B1CC8(iVar4);
        if ((uint)iVar4 != 0) {
            *(uint *)(iVar4 + 8) = (*(int *)(iVar4 + 8) + 1U) & 0x8fffffff;
        }
        activationSlot = &frame[9];
        if ((uint)*activationSlot != 0) {
            fn_826824B0((*activationSlot));
        }
        (*activationSlot) = iVar4;
        iVar4 = frame[3];
        cVar12 = ((uint)iVar4 != 0);
        iVar7 = (*activationSlot);
        if (cVar12) {
            *(uint *)(iVar4 + 8) = (*(int *)(iVar4 + 8) + 1U) & 0x8fffffff;
        }
        if (*(uint *)(iVar7 + 0x14) != 0) {
            fn_826824B0(*(int *)(iVar7 + 0x14));
        }
        *(int *)(iVar7 + 0x14) = iVar4;
    } else {
        empty = 0;
        fn_826B0B48((void *)(iVar4 + 200), &empty);
    }
    receiverSlot = receiver;
    if (receiver != (int *)0x0) {
        iVar4 = fn_826BD868(receiver);
        if ((uint)iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        if ((void *)frame[7] != (void *)0x0) {
            fn_8267C498((void *)frame[7]);
        }
        frame[7] = iVar4;
        iVar4 = fn_826BD8C8(receiver);
        if ((uint)iVar4 != 0) {
            *(uint *)(iVar4 + 8) = (*(int *)(iVar4 + 8) + 1U) & 0x8fffffff;
        }
        if ((uint)frame[8] != 0) {
            fn_826824B0(frame[8]);
        }
        frame[8] = iVar4;
        cVar12 = (**(code **)(*receiver + 0x3c))(receiver);
        if (cVar12 != '\0') {
            receiver = (int *)receiver[10];
        }
    }
    if (*(byte *)(*frame + 0x66) != 2) {
        iVar4 = frame[1];
        bVar1 = *(byte *)(iVar4 + 0x7c);
        if (receiver != (int *)0x0) {
            receiverValue[0] = 0;
            fn_82696CB8(receiverValue, receiver);
            fn_826B2BE8((void *)frame[1], *(int *)(frame[1] + 0x78) + 0xf4, (int)receiverValue);
            fn_82696330(receiverValue);
        }
        if ((bVar1 >= 6) && (frame[9] != 0)) {
            *(int **)(frame[9] + 0x18) = receiverSlot;
        }
        if (((frame[9] != 0) && (iVar4 = *(int *)(frame[2] + 0x18), (uint)iVar4 != 0)) && (bVar1 >= 5)) {
            if ((uint)frame[1] != (uint)iVar4) {
                iVar4 = *(int *)(iVar4 + 0x74);
                if ((uint)iVar4 != 0) {
                    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                }
                if ((void *)frame[6] != (void *)0x0) {
                    fn_8267C498((void *)frame[6]);
                }
                frame[6] = iVar4;
            }
            *(uint *)(frame[9] + 0x1c) = *(uint *)(frame[2] + 0x18);
            *(uint *)(frame[9] + 0x20) = *(uint *)(frame[2] + 0x1c);
            *(uint *)(frame[9] + 0x24) = *(uint *)(frame[2] + 0x20);
            iVar4 = frame[1];
            uVar15 = depth((ValueStack *)(iVar4 + 0x80));
            fn_826961B0(topValue, ((ValueStack *)(iVar4 + 0x80))->pages[uVar15 / 32][uVar15 % 32]);
            fn_82695FA0((uint)frame[9] + 0x28, topValue);
            fn_82696330(topValue);
            iVar4 = frame[1];
            if (depth((ValueStack *)(iVar4 + 0x80)) < 1u) {
                previousValue[0] = 1;
            } else {
                fn_826961B0(previousValue, *previous((ValueStack *)(iVar4 + 0x80)));
            }
            fn_82695FA0((uint)frame[9] + 0x38, previousValue);
            fn_82696330(previousValue);
        }
        iVar5 = *(int *)(*frame + 0x54);
        iVar6 = *(int *)(frame[2] + 0x1c);
        limit = iVar6 < iVar5 ? iVar6 : iVar5;
        argIndex = 0;
        if (0 < limit) {
            iVar7 = 0;
            do {
                entry = (int *)(*(int *)(*frame + 0x50) + iVar7);
                iVar5 = fn_826957D0(frame[2], argIndex);
                fn_826B2BE8((void *)frame[1], entry + 1, iVar5);
                argIndex = argIndex + 1;
                iVar7 = iVar7 + 8;
            } while ((int)argIndex < limit);
        }
        if ((int)argIndex < (int)*(uint *)(*frame + 0x54)) {
            lVar18 = (argIndex & 0x1fffffff) << 3;
            lVar20 = *(uint *)(*frame + 0x54) - argIndex;
            do {
                missingArgument[0] = 0;
                fn_826B2BE8((void *)frame[1], *(int *)(*frame + 0x50) + (int)lVar18 + 4,
                            (int)missingArgument);
                fn_82696330(missingArgument);
                lVar20 = lVar20 + -1;
                lVar18 = lVar18 + 8;
            } while (lVar20 != 0);
        }
    } else {
        iVar4 = frame[1];
        fn_826AA220((void *)(iVar4 + 0x68), (uint) * (byte *)(*frame + 0x67) + *(int *)(iVar4 + 0x6c));
        iVar5 = *(int *)(*frame + 0x54);
        iVar6 = *(int *)(frame[2] + 0x1c);
        iVar4 = iVar6 < iVar5 ? iVar6 : iVar5;
        iVar7 = 0;
        if (0 < iVar4) {
            entryOffset = 0;
            do {
                entry = (int *)(*(int *)(*frame + 0x50) + entryOffset);
                iVar6 = *entry;
                if (iVar6 == 0) {
                    iVar6 = fn_826957D0(frame[2], iVar7);
                    fn_826B2BE8((void *)frame[1], entry + 1, iVar6);
                    iVar7 = iVar7 + 1;
                    entryOffset = entryOffset + 8;
                } else {
                    uVar3 = fn_826957D0(frame[2], iVar7);
                    uVar2 = fn_826A9878(frame[1], iVar6);
                    fn_82695FA0(uVar2, uVar3);
                    iVar7 = iVar7 + 1;
                    entryOffset = entryOffset + 8;
                }
            } while (iVar7 < iVar4);
        }
        if (iVar7 < *(int *)(*frame + 0x54)) {
            iVar4 = iVar7 << 3;
            iVar7 = *(int *)(*frame + 0x54) - iVar7;
            do {
                if (*(int *)(iVar4 + *(int *)(*frame + 0x50)) == 0) {
                    missingRegister[0] = 0;
                    fn_826B2BE8((void *)frame[1], iVar4 + *(int *)(*frame + 0x50) + 4, (int)missingRegister);
                    fn_82696330(missingRegister);
                }
                iVar7 = iVar7 + -1;
                iVar4 = iVar4 + 8;
            } while ((uint)iVar7 != 0);
        }
        closure = 0;
        if ((((*(ushort *)(*frame + 100) & 0x10) != 0) || ((*(ushort *)(*frame + 100) & 0x20) == 0)) &&
            (iVar4 = receiverSlot[1], (uint)iVar4 != 0)) {
            *(uint *)(iVar4 + 8) = (*(int *)(iVar4 + 8) + 1U) & 0x8fffffff;
            if ((uint)frame[4] != 0) {
                nameRef = fn_82694700(*(uint *)(frame[1] + 0x78) + 0x254, frame[4]);
                *(int *)(nameRef + 8) = *(int *)(nameRef + 8) + 1;
                iVar7 = fn_826BDED8(iVar4 + 0x10, (uint)frame[1] + 0x78, &nameRef);
                if ((uint)iVar7 != 0) {
                    *(uint *)(iVar7 + 8) = (*(int *)(iVar7 + 8) + 1U) & 0x8fffffff;
                }
                iVar5 = nameRef;
                if (--*(uint *)(iVar5 + 8) == 0) {
                    fn_826944C8(iVar5);
                }
                if ((uint)iVar7 != 0) {
                    *(uint *)(iVar7 + 8) = (*(int *)(iVar7 + 8) + 1U) & 0x8fffffff;
                    fn_826824B0(iVar4);
                    iVar4 = iVar7;
                    fn_826824B0(iVar7);
                }
            }
            (**(code **)(*(int *)(iVar4 + 0x10) + 0x38))(&binding, iVar4 + 0x10, (uint)frame[1] + 0x78);
            iVar7 = fn_8267B890(pvVar10, 0x48, 0);
            result = (uint)iVar7 ? fn_826AB790(iVar7, *(uint *)(iVar4 + 0x14), receiver, &binding) : 0;
            closure = result;
            if (((binding.flags & 2) == 0) && (binding.first != 0)) {
                fn_826824B0(binding.first);
            }
            binding.first = 0;
            if (((binding.flags & 1) == 0) && (binding.second != 0)) {
                fn_826824B0(binding.second);
            }
            binding.second = 0;
            fn_826824B0(iVar4);
        }
        lVar18 = 1;
        if ((*(ushort *)(*frame + 100) & 1) != 0) {
            if (receiver != (int *)0x0) {
                pvVar8 = (void *)fn_826A9878(frame[1], 1);
                fn_82696CB8(pvVar8, receiver);
            } else {
                puVar9 = (byte *)fn_826A9878(frame[1], 1);
                fn_826959C8(puVar9);
                *puVar9 = 0;
            }
            lVar18 = 2;
        }
        if ((*(ushort *)(*frame + 100) & 2) == 0) {
            thisValue[0] = 0;
            if (receiver != (int *)0x0) {
                fn_82696CB8(thisValue, receiver);
            }
            fn_826B2BE8((void *)frame[1], *(int *)(frame[1] + 0x78) + 0xf4, (int)thisValue);
            fn_82696330(thisValue);
        }
        arguments = (void *)0x0;
        if (((*(ushort *)(*frame + 100) & 4) != 0) || ((*(ushort *)(*frame + 100) & 8) == 0)) {
            pvVar10 = (void *)fn_8267B890(pvVar10, 0x48, 0);
            if (pvVar10 != (void *)0x0) {
                arguments = fn_826A2AB8(pvVar10, frame[1]);
            } else {
                arguments = (void *)0x0;
            }
            fn_826A2CB0(arguments, *(uint *)(frame[2] + 0x1c));
            for (lVar20 = 0; lVar20 < *(int *)(frame[2] + 0x1c); ++lVar20) {
                iVar4 = fn_826957D0(frame[2], lVar20);
                fn_826A1F38((int)arguments, (int)lVar20, iVar4);
            }
        }
        if ((*(ushort *)(*frame + 100) & 4) != 0) {
            pvVar10 = (void *)fn_826A9878(frame[1], lVar18);
            fn_82696BC8(pvVar10, arguments);
            lVar18 = lVar18 + 1;
        }
        if ((*(ushort *)(*frame + 100) & 8) == 0) {
            iVar4 = *(int *)(frame[1] + 0x78);
            iVar7 = fn_826961B0(argumentsValue, arguments);
            fn_826B2BE8((void *)frame[1], iVar4 + 0x110, iVar7);
            fn_82696330(argumentsValue);
            tag = 7;
            iVar4 = frame[1];
            object = (int *)((int)arguments + 0x10);
            uVar15 = depth((ValueStack *)(iVar4 + 0x80));
            fn_826961B0(calleeValue, ((ValueStack *)(iVar4 + 0x80))->pages[uVar15 / 32][uVar15 % 32]);
            (**(code **)(*(int *)((int)arguments + 0x10) + 0x28))(
                object, frame[1] + 0x78, *(uint *)(frame[1] + 0x78) + 0x114, calleeValue, &tag);
            fn_82696330(calleeValue);
            iVar4 = frame[1];
            nextTag = 7;
            if (depth((ValueStack *)(iVar4 + 0x80)) < 1u) {
                callerValue[0] = 1;
            } else {
                fn_826961B0(callerValue, *previous((ValueStack *)(iVar4 + 0x80)));
            }
            (**(code **)(*object + 0x28))(object, frame[1] + 0x78, *(uint *)(frame[1] + 0x78) + 0x118,
                                          callerValue, &nextTag);
            fn_82696330(callerValue);
        }
        if ((*(ushort *)(*frame + 100) & 0x10) != 0) {
            pvVar10 = (void *)fn_826A9878(frame[1], lVar18);
            fn_82696BC8(pvVar10, (void *)closure);
            lVar18 = lVar18 + 1;
        }
        if ((*(ushort *)(*frame + 100) & 0x20) == 0) {
            superValue[0] = 0;
            fn_82696BC8(superValue, (void *)closure);
            fn_826B2BE8((void *)frame[1], *(int *)(frame[1] + 0x78) + 0xf8, (int)superValue);
            fn_82696330(superValue);
        }
        if ((*(ushort *)(*frame + 100) & 0x40) != 0) {
            pvVar10 =
                (void *)(**(code **)(**(int **)(frame[1] + 0x74) + 0x54))(*(int **)(frame[1] + 0x74), 0);
            pvVar11 = (void *)fn_826A9878(frame[1], lVar18);
            fn_82696480(pvVar11, pvVar10);
            lVar18 = lVar18 + 1;
        }
        if ((*(ushort *)(*frame + 100) & 0x80) != 0) {
            globalValue[0] = 0;
            fn_826B44A0(frame[1], *(uint *)(frame[1] + 0x78) + 0x104, globalValue, 0, 0, 0, 0);
            uVar3 = fn_826A9878(frame[1], lVar18);
            fn_82695FA0(uVar3, globalValue);
            lVar18 = lVar18 + 1;
            fn_82696330(globalValue);
        }
        if ((*(ushort *)(*frame + 100) & 0x100) != 0) {
            pvVar10 = *(void **)(*(int *)(frame[1] + 0x78) + 0x2a0);
            pvVar11 = (void *)fn_826A9878(frame[1], lVar18);
            fn_82696BC8(pvVar11, pvVar10);
        }
        if (arguments != (void *)0x0) {
            fn_826824B0(arguments);
        }
        if (closure) {
            fn_826824B0(closure);
        }
    }
    return;
}
