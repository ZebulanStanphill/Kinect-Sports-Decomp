#include "xdk/vectorintrinsics.h"

extern void fn_82E2D9C0();
extern void fn_82E58A90();
extern int fn_82E58AC8();
extern int fn_82E58BE8();
extern int fn_82E58CA8();
extern int fn_82F37718();
extern int fn_82F377E8();
extern int fn_82F37AA8();
extern int fn_82F37D40();
extern int fn_82F384C0();
extern int fn_82F40450();

void fn_82F39000(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[448];
    unsigned int r4, r5, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r28 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (112))));
    r23 = r3;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r28);
    r5 = 0;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    r3 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r28);
    r22 = r28;
    *(unsigned int *)((stack + (344))) = (unsigned int)(r28);
    r24 = r28;
    *(unsigned int *)((stack + (340))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (336))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (332))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_82E58CA8(r3, r4, r5);
    r26 = r3;
    if (((int)(r26) < (int)(0))) goto L_82F39288;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (112))));
    r29 = r11 + (-1);
    if (((int)(r29) < (int)(0))) goto L_82F39198;
    r27 = r23 + (8);
    r25 = r29 + (1);
L_82F39064:
    r5 = ((unsigned int)stack) + (84);
    r4 = r29;
    r3 = r27;
    r3 = (unsigned int)fn_82F377E8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = ((unsigned int)stack) + (80);
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82F39158;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r28);
    r5 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
    if (((int)(r26) < (int)(0))) goto L_82F39198;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r10 = (r24 & 0xFFFFFFFFu);
    r9 = -1;
    r11 = r10 + r11;
    r10 = (r9 & 0xFFFFFFFFu);
    if (((int)(r11) > (int)(0))) goto L_82F39168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (104))));
    if (((r25) > (r11))) goto L_82F39170;
    r30 = r28;
L_82F390F8:
    r4 = r29;
    r3 = r27;
    r3 = (unsigned int)fn_82F37AA8(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_82F39124;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (104))));
    r30 = r30 + (1);
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r27) + (104))) = (unsigned int)(r11);
    if (((r30) < (1))) goto L_82F390F8;
L_82F39124:
    r11 = (r3 >> 31);
    r11 = r11 ^ 0x1u;
    if (((r11) == (0))) goto L_82F39170;
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82E58AC8(r3, r4, r5);
    if (((r3) == (0))) goto L_82F3917C;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r22 = r22 + (1);
    r11 = (r11 & 0xFFFFFFFFu);
    r24 = r11 + r24;
L_82F39158:
    r29 = r29 + (-1);
    r25 = r25 + (-1);
    if (((int)(r29) >= (int)(0))) goto L_82F39064;
    goto L_82F39198;
L_82F39168:
    r26 = 1;
    goto L_82F39240;
L_82F39170:
    r26 = 0x80000000u;
    r26 = r26 | 0xFFFFu;
    goto L_82F39240;
L_82F3917C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r26 = 0x80070000u;
    r3 = r31;
    r26 = r26 | 0xEu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82F39198:
    if (((r26) != (0))) goto L_82F39240;
    if (((r22) != (0))) goto L_82F391B0;
    r26 = r28;
    goto L_82F39288;
L_82F391B0:
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r3 = r23;
    r3 = (unsigned int)fn_82F384C0(r3, r4, r5);
    r26 = r3;
    if (((int)(r26) < (int)(0))) goto L_82F39240;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = r23 + (8);
    r5 = ((unsigned int)stack) + (84);
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82F377E8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = r24;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82F40450(r3, r4);
    r26 = r3;
    if (((int)(r26) < (int)(0))) goto L_82F39240;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    goto L_82F3921C;
L_82F39200:
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = r30;
    r3 = (unsigned int)fn_82F37D40(r3, r4);
    if (((r3) == (0))) goto L_82F39238;
    r22 = r22 + (-1);
L_82F3921C:
    r4 = ((unsigned int)stack) + (92);
    r3 = ((unsigned int)stack) + (112);
    r31 = r31 + (1);
    r3 = (unsigned int)fn_82E58BE8(r3, r4);
    if (((r3) != (0))) goto L_82F39200;
    goto L_82F39240;
L_82F39238:
    r26 = 0x80070000u;
    r26 = r26 | 0xEu;
L_82F39240:
    if (((r22) == (0))) goto L_82F39288;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r28);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82E58BE8(r3, r4);
    if (((r3) == (0))) goto L_82F39288;
    r31 = r23 + (8);
L_82F39264:
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = r31;
    r3 = (unsigned int)fn_82F37718(r3, r4, r5);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82E58BE8(r3, r4);
    if (((r3) != (0))) goto L_82F39264;
L_82F39288:
    r3 = ((unsigned int)stack) + (112);
    fn_82E58A90(r3);
    r3 = ((unsigned int)stack) + (112);
    fn_82E2D9C0(r3);
    r3 = r26;
    return;
}
