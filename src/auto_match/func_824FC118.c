#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8234E6D8();
extern void fn_82359C18();
extern void fn_824BF8A8();
extern int fn_824D2AE8();
extern int fn_824FCAC0();
extern int fn_8250E4D0();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82529508();
extern void fn_825296E8(unsigned int, __vector4);
extern int fn_82529A38();
extern int fn_8255FD70();
extern unsigned int fn_82587AC0();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern void fn_82670C10();
extern int fn_82F51468();
extern int fn_82F51A50();
extern int fn_82F53418();
extern unsigned int fn_8250DD50[];
extern unsigned int lbl_821962E0[];
extern unsigned int lbl_821C2184[];

void fn_824FC118(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[2032];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13, v127;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_821962E0;
    v127 = v1;
    r31 = r3;
    r11 = (unsigned int)&lbl_821962E0;
    r30 = 0;
    r10 = ((unsigned int)stack) + (144);
    r3 = 8;
    r23 = r4;
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)((r31)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    r21 = r5;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r30);
    r29 = r6;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    r20 = r31 + (16);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
    *(__vector4 *)(r10) = v0;
    r25 = r30;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824FC194;
    r4 = r29;
    r3 = (unsigned int)fn_82F51A50(r3, r4);
    goto L_824FC198;
L_824FC194:
    r3 = r30;
L_824FC198:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r3);
    r4 = 0;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r30);
    r3 = r23 + (4);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r30);
    r24 = r31 + (20);
    r22 = r31 + (24);
    r19 = r31 + (28);
    r3 = (unsigned int)fn_8251F720(r3, r4);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r3);
    r3 = 60;
    fn_8265C9E0(r3);
    r26 = r3;
    if (((r26) == (0))) goto L_824FC25C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
    r25 = 1;
    r3 = (unsigned int)fn_8255FD70(r3, r4);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = r28;
    if (((r28) == (r27))) goto L_824FC234;
L_824FC208:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    fn_824BF8A8(r3, r4);
    r29 = r29 + (4);
    if (((r29) != (r27))) goto L_824FC208;
L_824FC234:
    if (((r28) == (0))) goto L_824FC244;
    r3 = r28;
    fn_8265CA20(r3);
L_824FC244:
    r6 = 0;
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = r26;
    r3 = (unsigned int)fn_8250E4D0(r3, r4, r5);
    goto L_824FC260;
L_824FC25C:
    r3 = r30;
L_824FC260:
    r11 = (r25 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r3);
    if (((r11) == (0))) goto L_824FC274;
    r3 = ((unsigned int)stack) + (96);
    fn_82670C10(r3);
L_824FC274:
    r11 = 48;
    r10 = 1;
    r3 = 128;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r31) + (48))) = v127;
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r30);
    fn_8265C9E0(r3);
    r11 = r3;
    if (((r11) == (0))) goto L_824FC4E8;
    r10 = r11 + (128);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (176);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82529508(r3, r4, r5);
    v0 = __vspltw(v127, 0x0);
    r6 = (unsigned int)(*(const unsigned int *)((r23)));
    v13 = __vspltw(v127, 0x1);
    r11 = ((unsigned int)stack) + (328);
    v12 = __vspltw(v127, 0x2);
    r10 = ((unsigned int)stack) + (328);
    r9 = 4;
    r8 = ((unsigned int)stack) + (328);
    r7 = 8;
    *(unsigned int *)((stack + (388))) = (unsigned int)(r6);
    __stvewx(v0, (void *)(r11), (int)(0));
    r4 = ((unsigned int)stack) + (144);
    r3 = ((unsigned int)stack) + (176);
    __stvewx(v13, (void *)(r10), (int)(4));
    __stvewx(v12, (void *)(r8), (int)(8));
    fn_825296E8(r3, v1);
    *(unsigned int *)((stack + (308))) = (unsigned int)(r21);
    r3 = ((unsigned int)stack) + (251);
    r3 = (unsigned int)fn_82587AC0(r3);
    r5 = 0;
    r4 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82529A38(r3, r4, r5);
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    r3 = r31;
    r3 = (unsigned int)fn_824FCAC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = r23 + (8);
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    if (((r11) == (0))) goto L_824FC3C8;
    r3 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = (unsigned int)fn_82F51468(r3, r4);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_824D2AE8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((r11) == (0))) goto L_824FC394;
    r3 = r11;
    r11 = r11 + (8);
L_824FC35C:
    r10 = r10 + (-1);
    if (((r11) != (0))) goto L_824FC35C;
    r11 = r10;
    if (((r10) != (0))) goto L_824FC394;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824FC394:
    r5 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r29;
    r3 = (unsigned int)fn_82F53418(r3, r4, r5);
    r11 = r30;
    if (((r3) == (0))) goto L_824FC3B4;
    r11 = r3;
L_824FC3B4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((r22)) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_824FC3C8;
    fn_822315A0(r3);
L_824FC3C8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)&fn_8250DD50;
    r4 = 0;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r20);
    r10 = (unsigned int)&fn_8250DD50;
    r3 = r23 + (12);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r27 = r3;
    r3 = 112;
    fn_8265C9E0(r3);
    r29 = r3;
    if (((r29) == (0))) goto L_824FC47C;
    r3 = 20;
    fn_8265C9E0(r3);
    r11 = r3;
    if (((r11) == (0))) goto L_824FC464;
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r11);
    r3 = r29;
    r9 = (unsigned int)&lbl_821C2184;
    r5 = r28;
    r9 = (unsigned int)&lbl_821C2184;
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = r27;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = ((unsigned int)stack) + (144);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r28 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_8234E6D8(r3, r4, r5);
    r28 = r3;
    goto L_824FC480;
L_824FC464:
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
L_824FC47C:
    r28 = r30;
L_824FC480:
    r29 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((r28) == (r29))) goto L_824FC4C4;
    if (((r29) == (0))) goto L_824FC4C0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    if (((r3) == (0))) goto L_824FC4A4;
    fn_8265CA20(r3);
L_824FC4A4:
    *(unsigned int *)(((char *)(r29) + (96))) = (unsigned int)(r30);
    r3 = r29;
    *(unsigned int *)(((char *)(r29) + (100))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r29) + (104))) = (unsigned int)(r30);
    fn_82359C18(r3);
    r3 = r29;
    fn_8265CA20(r3);
L_824FC4C0:
    *(unsigned int *)((r19)) = (unsigned int)(r28);
L_824FC4C4:
    if (((r27) == (0))) goto L_824FC4D4;
    r3 = r27;
    r3 = (unsigned int)fn_8251FA58(r3);
L_824FC4D4:
    r3 = r31;
    return;
L_824FC4E8:
    *(unsigned int *)((stack + (124))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (120);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
}
