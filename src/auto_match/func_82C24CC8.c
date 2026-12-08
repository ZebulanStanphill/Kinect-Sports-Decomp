#include "xdk/vectorintrinsics.h"

extern int fn_82C10AD0();
extern int fn_82C10F68();
extern int fn_82C10FD0();
extern int fn_82C11038();
extern int fn_82C24A70();
extern int fn_82C24BE8();
extern int memset();
extern unsigned int lbl_820ED1E8[];

void fn_82C24CC8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r23 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = (unsigned int)&lbl_820ED1E8;
    r28 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r23);
    r3 = r23;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    r27 = 2;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r23);
    r26 = 3;
    r29 = (unsigned int)&lbl_820ED1E8;
L_82C24D04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    if (((r11) > (3))) goto L_82C24EA4;
    ctr = r11;
    if (((r11) != (0))) goto L_82C24DA0;
L_82C24D24:
    r3 = r28;
    r3 = (unsigned int)fn_82C24A70(r3);
    if (((int)(r3) < (int)(0))) goto L_82C25260;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r11 + (50);
    r9 = (r10 & 0xFFFFFFFFu);
    *(unsigned __int64 *)(((char *)(r30) + (16))) = (unsigned __int64)(r9);
    goto L_82C24EB4;
L_82C24D50:
    r5 = ((unsigned int)stack) + (104);
    r4 = ((unsigned int)stack) + (112);
    r3 = r28;
    r3 = (unsigned int)fn_82C24BE8(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82C25260;
    r11 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r9 = r30 + (84);
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r26);
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned __int64 *)(((char *)(r30) + (104))) = (unsigned __int64)(r10);
    *(unsigned int *)(((char *)(r30) + (84))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r30) + (88))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r30) + (92))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r30) + (96))) = (unsigned int)(r5);
    goto L_82C24EB4;
L_82C24DA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (84))));
    r10 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    r8 = r30 + (84);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    r7 = r23;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (96))));
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (104))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r4 = (r4 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r30) + (112))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r5);
L_82C24DD8:
    r11 = (r7 << 2);
    r10 = ((unsigned int)stack) + (112);
    r11 = r7 + r11;
    r6 = (r11 << 2);
    r11 = r6 + r29;
    r8 = r11 + (16);
L_82C24DF0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r5 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r5;
    if (((r9) != (0))) goto L_82C24E10;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82C24DF0;
L_82C24E10:
    if (((r9) == (0))) goto L_82C24E2C;
    r11 = r7 + (1);
    r7 = (unsigned int)(short)r11;
    if (((int)(r7) < (int)(15))) goto L_82C24DD8;
    goto L_82C24E38;
L_82C24E2C:
    r11 = r29 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r11))));
    *(unsigned int *)(((char *)(r30) + (112))) = (unsigned int)(r10);
L_82C24E38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (112))));
    if (((r11) == (0))) goto L_82C24E64;
    r3 = r28;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82C25260;
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r30) + (112))) = (unsigned int)(r23);
    goto L_82C24EB4;
L_82C24E64:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = r4 + (-24);
    r4 = r31;
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82C25260;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (8))));
    r10 = (r31 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r27);
    r11 = r10 + r11;
    *(unsigned int *)(((char *)(r30) + (112))) = (unsigned int)(r23);
    *(unsigned __int64 *)(((char *)(r30) + (8))) = (unsigned __int64)(r11);
    goto L_82C24EB4;
L_82C24EA4:
    if (((r11) == (2))) goto L_82C24EB4;
    if (((r11) != (3))) goto L_82C24EC8;
L_82C24EB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((int)(r11) < (int)(3))) goto L_82C24D04;
L_82C24EC8:
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned __int64 *)(((char *)(r30) + (32))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)(((char *)(r30) + (40))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)(((char *)(r30) + (24))) = (unsigned __int64)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r9) == (0))) goto L_82C24F00;
    r9 = (r9 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = r9 + (-1);
    r6 = r9 + r10;
    *(unsigned __int64 *)(((char *)(r30) + (24))) = (unsigned __int64)(r6);
L_82C24F00:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r8 = (r9 & 0x1u);
    if (((r8) == (0))) goto L_82C24F24;
    r9 = -1;
    *(unsigned __int64 *)(((char *)(r30) + (24))) = (unsigned __int64)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = (unsigned int)(-1 - (int)r8);
    *(unsigned __int64 *)(((char *)(r30) + (24))) = (unsigned __int64)(r7);
L_82C24F24:
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (8))));
    r8 = r10 + (-50);
    if (((r8) != (0))) goto L_82C25274;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (42))));
    if (((r10) != (1))) goto L_82C25274;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (66))));
    if (((r10) != (1))) goto L_82C25274;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (44))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (36))));
    if (((r10) != (r9))) goto L_82C25274;
    r31 = 1;
    r10 = 4;
    *(unsigned int *)(((char *)(r30) + (72))) = (unsigned int)(r31);
    r9 = 0x80500000u;
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r10);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (72))));
    r7 = (unsigned int)(short)r8;
    r25 = r9 | 0x16u;
    if (((int)(r7) <= (int)(0))) goto L_82C250E4;
    r6 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    r5 = ((unsigned int)stack) + (88);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82C10F68(r3, r4, r5);
    if (((r3) == (r25))) goto L_82C250C8;
    if (((int)(r3) < (int)(0))) goto L_82C25260;
L_82C24FA8:
    if (((int)(r3) < (int)(0))) goto L_82C25260;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r10) == (0))) goto L_82C250AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    if (((r11) != (0))) goto L_82C250AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r3 = (unsigned int)fn_82C10F68(r3, r4, r5);
    if (((r3) == (r25))) goto L_82C2508C;
    if (((int)(r3) < (int)(0))) goto L_82C25260;
L_82C24FF4:
    if (((int)(r3) < (int)(0))) goto L_82C25260;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r7 = (unsigned int)((int)r8 >> 5);
    r11 = (r8 >> 5);
    r6 = r7;
    r5 = r11 + (21);
    r4 = (r6 << 5);
    r3 = (r5 << 2);
    r11 = r8 - r4;
    r8 = (r31 << (r11 & 31));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r9))));
    r6 = (r7 & r8);
    if (((r6) == (r8))) goto L_82C2505C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r3 = (unsigned int)fn_82C10FD0(r3, r4, r5);
    if (((r3) != (r25))) goto L_82C24FF4;
    goto L_82C2508C;
L_82C2505C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r9) + (48))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    *(unsigned int *)(((char *)(r10) + (64))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r7) + (16))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned __int64 *)(((char *)(r5) + (56))) = (unsigned __int64)(r6);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)(((char *)(r4) + (68))) = (unsigned int)(r31);
L_82C2508C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r3 = (unsigned int)fn_82C11038(r3);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (68))));
    if (((r9) == (0))) goto L_82C25268;
L_82C250AC:
    r6 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    r5 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)fn_82C10FD0(r3, r4, r5);
    if (((r3) != (r25))) goto L_82C24FA8;
L_82C250C8:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    r3 = (unsigned int)fn_82C11038(r3);
    r11 = r3 - r25;
    r10 = (unsigned int)(0 - (int)r11);
    r3 = (r8 & r3);
L_82C250E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    if (((r10) == (0))) goto L_82C25260;
    r6 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)fn_82C10F68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r24 = (unsigned int)(*(const unsigned short *)((r10)));
    if (((r3) == (r25))) goto L_82C25240;
    if (((int)(r3) < (int)(0))) goto L_82C25260;
L_82C25128:
    if (((int)(r3) < (int)(0))) goto L_82C25260;
    r27 = (r24 & 0xFFFFu);
    if (((int)(r27) <= (int)(0))) goto L_82C25220;
    r28 = r23;
L_82C25140:
    r11 = (r28 << 2);
    r8 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r9 = r28 + r11;
    r11 = (r9 << 2);
    r29 = r11 + r26;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (2))));
    if (((r11) == (r8))) goto L_82C25168;
    if (((r11) != (0))) goto L_82C25210;
L_82C25168:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = r11 + (28);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r10) != (0))) goto L_82C251E8;
    r5 = 8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r4 = 11;
    r3 = (unsigned int)fn_82C10AD0(r3, r4, r5, r6);
    if (((int)(r3) < (int)(0))) goto L_82C25260;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = (r27 << 2);
    r4 = 11;
    r5 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    *(unsigned int *)((r10)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r23);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r6 = r11 + (4);
    r3 = (unsigned int)fn_82C10AD0(r3, r4, r5, r6);
    if (((int)(r3) < (int)(0))) goto L_82C25260;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = r31;
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82C251E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((const char *)(r8) + (int)(r9))) = (unsigned int)(r29);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (28))));
    r11 = (unsigned int)(*(const unsigned short *)((r6)));
    r5 = r11 + (1);
    *(unsigned short *)((r6)) = (unsigned short)(r5);
L_82C25210:
    r11 = r28 + (1);
    r28 = (unsigned int)(short)r11;
    if (((int)(r28) < (int)(r27))) goto L_82C25140;
L_82C25220:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r3 = (unsigned int)fn_82C10FD0(r3, r4, r5);
    if (((r3) != (r25))) goto L_82C25128;
L_82C25240:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r3 = (unsigned int)fn_82C11038(r3);
    r10 = r3 - r25;
    r9 = (unsigned int)(0 - (int)r10);
    r3 = (r7 & r3);
L_82C25260:
    return;
L_82C25268:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    r3 = (unsigned int)fn_82C11038(r3);
L_82C25274:
    r3 = 0x80500000u;
    r3 = r3 | 0xCu;
    return;
}
