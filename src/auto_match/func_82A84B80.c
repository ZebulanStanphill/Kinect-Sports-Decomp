#include "xdk/vectorintrinsics.h"

extern int XamAvatarManifestGetBodyType();
extern void fn_828E0268();
extern float fn_82A83B00();
extern float fn_82A83B18();
extern int fn_82A84A00();
extern void fn_82A86C40();
extern int memcpy();
extern int memset();
extern unsigned int lbl_821CC0C0[];
extern float lbl_821CC0D0;
extern unsigned int lbl_8315FA84[];

double fn_82A84B80(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v12, v13, v62, v63;

    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r28 = r3;
    r27 = r4;
    r31 = r5;
    r26 = r6;
    r25 = r7;
    if (((r11) > (0))) goto L_82A84BB8;
L_82A84BB0:
    r3 = 0;
    goto L_82A84D88;
L_82A84BB8:
    if (((r27) < (20))) goto L_82A84BB0;
    r10 = r31 + (35);
    r11 = 0;
    r10 = (r10 & 0xFFFFFFF0u);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r30 = r31 + (16);
    r9 = r10 + (6931);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r9 = (r9 & 0xFFFFFFFCu);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    r8 = r9 + (35);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r9);
    r8 = (r8 & 0xFFFFFFFCu);
    r29 = r8 + (52);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r8);
    r10 = r29 - r31;
    if (((r27) < (r10))) goto L_82A84BB0;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = 1;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r9);
    if (((r10) == (0))) goto L_82A84C34;
    r9 = r10 + (16);
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
L_82A84C34:
    if (((r26) == (0))) goto L_82A84C7C;
    r3 = r26;
    r3 = (unsigned int)XamAvatarManifestGetBodyType(r3);
    r24 = r3;
    r4 = r26;
    r3 = ((unsigned int)stack) + (80);
    fn_828E0268(r3, r4);
    f1 = fn_82A83B18(r3);
    r4 = r26;
    r3 = ((unsigned int)stack) + (80);
    f31 = f1;
    fn_828E0268(r3, r4);
    f1 = fn_82A83B00(r3);
    f2 = f1;
    r4 = r24;
    f1 = f31;
    goto L_82A84C8C;
L_82A84C7C:
    r4 = 1;
    f1 = f2;
L_82A84C8C:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_82A84A00(r3, r4);
    r5 = 32;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)&lbl_8315FA84;
    r24 = 3;
    r26 = (unsigned int)&lbl_8315FA84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned short *)(((char *)(r11) + (16))) = (unsigned short)(r24);
    r11 = r25;
    if (((r25) != (0))) goto L_82A84CC8;
    r11 = r26;
L_82A84CC8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r5 = 52;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = r28;
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r29 + (3);
    r11 = (r11 & 0xFFFFFFFCu);
    *(unsigned int *)(((char *)(r10) + (44))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r5 = (r10 << 9);
    r10 = r5 - r31;
    r11 = r10 + r11;
    if (((r27) < (r11))) goto L_82A84BB0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = r25;
    if (((r25) != (0))) goto L_82A84D2C;
    r11 = r26;
L_82A84D2C:
    v0 = __lvsl((const void *)(r11), (int)(0));
    r10 = (unsigned int)&lbl_821CC0D0;
    v63 = *(const __vector4 *)(r11);
    r9 = ((unsigned int)stack) + (96);
    v7 = __vsldoi(v0, v0, 4);
    v62 = *(const __vector4 *)(((const char *)(r11) + (int)(r24)));
    r11 = (unsigned int)&lbl_821CC0C0;
    r10 = (unsigned int)&lbl_821CC0D0;
    r11 = (unsigned int)&lbl_821CC0C0;
    v63 = __vperm(v63, v62, v7);
    r8 = ((unsigned int)stack) + (96);
    r7 = 16;
    r5 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r10);
    r4 = 22;
    v12 = __vupkd3d(v63, 0x0);
    v13 = *(const __vector4 *)(r11);
    v0 = __vmaddfp(v0, v12, v13);
    __stvlx(v0, (void *)(r9), (int)(0));
    __stvrx(v0, (void *)(r8), (int)(16));
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    fn_82A86C40(r3, r4, r5);
    r3 = 1;
L_82A84D88:
    f31 = (double)(*(const double *)((stack + (-80))));
    return f1;
}
