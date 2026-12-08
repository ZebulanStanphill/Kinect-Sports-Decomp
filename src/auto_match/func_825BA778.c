#include "xdk/vectorintrinsics.h"

extern int fn_825354B8();
extern int fn_82535780();
extern int fn_82552DA0();
extern int fn_8255BFC0();
extern int fn_825BAB48();
extern void fn_825BAD30();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];

void fn_825BA778(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13, v67, v77;

    r11 = r3 + (20);
    v12 = v67;
    r10 = 12;
    v13 = v77;
    r9 = ((unsigned int)stack) + (112);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (8))));
    r30 = r3;
    r28 = r4;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v11 = __lvrx((const void *)(r10), (int)(r11));
    v11 = __vsldoi(v11, v11, 4);
    v0 = __vor(v0, v11);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r9) = v12;
    if (((r8) != (0))) goto L_825BA81C;
    r11 = r3 + (52);
    if (((r11) == (0))) goto L_825BA7DC;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10 + (-1);
    goto L_825BA7E0;
L_825BA7DC:
    r10 = 0;
L_825BA7E0:
    if (((r10) == (0))) goto L_825BA814;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)&lbl_83296BD0;
    r9 = (unsigned int)&lbl_83296BC0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (2124))));
    r8 = (unsigned int)&lbl_83296BD0;
    r7 = (unsigned int)&lbl_83296BC0;
    r5 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
L_825BA814:
    return;
L_825BA81C:
    r26 = r30 + (52);
    r27 = 0;
    if (((r26) == (0))) goto L_825BA838;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = r11 + (-1);
    goto L_825BA83C;
L_825BA838:
    r11 = r27;
L_825BA83C:
    if (((r11) != (0))) goto L_825BA86C;
    r11 = r27;
    r10 = r30 + (56);
L_825BA84C:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    if (((r9) == (0))) goto L_825BA864;
    r11 = r11 + (1);
    if (((int)(r11) < (int)(64))) goto L_825BA84C;
L_825BA864:
    if (((r11) == (0))) goto L_825BA814;
L_825BA86C:
    *(unsigned int *)((stack + (136))) = (unsigned int)(r27);
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_825BAB2C;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r3);
    r10 = 1;
    *(unsigned int *)((r3)) = (unsigned int)(r3);
    r29 = r30 + (6);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r4 = ((unsigned int)stack) + (128);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r11);
    r5 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    *(unsigned char *)(((char *)(r11) + (14))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    *(unsigned char *)(((char *)(r11) + (15))) = (unsigned char)(r10);
    r3 = (unsigned int)fn_825BAB48(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (8))));
    goto L_825BA954;
L_825BA8C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = r31 + (6);
    r9 = r11;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (15))));
    if (((r8) != (0))) goto L_825BA90C;
    r8 = (unsigned int)(*(const unsigned short *)((r5)));
L_825BA8E4:
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (12))));
    if (((r7) >= (r8))) goto L_825BA8F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_825BA900;
L_825BA8F8:
    r9 = r10;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
L_825BA900:
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (15))));
    if (((r7) == (0))) goto L_825BA8E4;
L_825BA90C:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    if (((r9) == (r11))) goto L_825BA930;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (12))));
    r9 = (unsigned int)(*(const unsigned short *)((r5)));
    if (((r9) < (r10))) goto L_825BA930;
    r10 = ((unsigned int)stack) + (80);
    goto L_825BA938;
L_825BA930:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r10 = ((unsigned int)stack) + (88);
L_825BA938:
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) != (r11))) goto L_825BA968;
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_825BAB48(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8))));
L_825BA954:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (764))));
    r3 = (unsigned int)fn_8255BFC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r31 = r3;
    if (((r31) != (0))) goto L_825BA8C8;
L_825BA968:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (15))));
    if (((r10) != (0))) goto L_825BA9A0;
L_825BA978:
    r3 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_825BAD30(r3, r4);
    r3 = r31;
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_8265CA20(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (15))));
    if (((r11) == (0))) goto L_825BA978;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
L_825BA9A0:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r11);
    r5 = r30 + (56);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r3 = r28;
    *(unsigned int *)((r11)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r27);
    r4 = (unsigned int)(*(const unsigned short *)((r29)));
    r3 = (unsigned int)fn_82552DA0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_825BAB04;
    r5 = r29;
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_825BAB48(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (8))));
    goto L_825BAA74;
L_825BA9E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r5 = r31 + (6);
    r10 = r6;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (15))));
    if (((r9) != (0))) goto L_825BAA2C;
    r9 = (unsigned int)(*(const unsigned short *)((r5)));
L_825BAA04:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (12))));
    if (((r8) >= (r9))) goto L_825BAA18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_825BAA20;
L_825BAA18:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_825BAA20:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (15))));
    if (((r8) == (0))) goto L_825BAA04;
L_825BAA2C:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    if (((r10) == (r6))) goto L_825BAA50;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (12))));
    r10 = (unsigned int)(*(const unsigned short *)((r5)));
    if (((r10) < (r11))) goto L_825BAA50;
    r11 = ((unsigned int)stack) + (88);
    goto L_825BAA58;
L_825BAA50:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r6);
    r11 = ((unsigned int)stack) + (80);
L_825BAA58:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (r6))) goto L_825BAA88;
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_825BAB48(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8))));
L_825BAA74:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (764))));
    r3 = (unsigned int)fn_8255BFC0(r3, r4, r5);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r31 = r3;
    if (((r31) != (0))) goto L_825BA9E8;
L_825BAA88:
    if (((r26) == (0))) goto L_825BAAA0;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = r11 + (-1);
    goto L_825BAAA4;
L_825BAAA0:
    r11 = r27;
L_825BAAA4:
    if (((r11) == (0))) goto L_825BAB08;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (2128))));
    r10 = r28 + (2124);
    r9 = (unsigned int)(*(const unsigned short *)((r29)));
    r11 = r10 + (4);
    if (((r8) != (0))) goto L_825BAAD8;
    goto L_825BAAD4;
L_825BAAC8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r8) == (r9))) goto L_825BAB24;
L_825BAAD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_825BAAD8:
    if (((r11) != (0))) goto L_825BAAC8;
    r31 = r27;
L_825BAAE4:
    if (((r31) == (0))) goto L_825BAB08;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82535780(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
L_825BAB04:
    r6 = (unsigned int)(*(const unsigned int *)((stack + (132))));
L_825BAB08:
    r4 = ((unsigned int)stack) + (128);
    r5 = (unsigned int)(*(const unsigned int *)((r6)));
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    fn_8265CA20(r3);
    goto L_825BA814;
L_825BAB24:
    r31 = r11;
    goto L_825BAAE4;
L_825BAB2C:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
}
