#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_82A1E6A0();
extern int fn_82FA4EB8();
extern unsigned int fn_82FA5060();
extern int fn_82FEBDE8();
extern int fn_82FEEDD8();
extern int fn_82FEF128();
extern int fn_83013530();
extern int fn_8301EB08();
extern int fn_83023360();
extern int fn_830239C0();
extern int fn_83023AB0();
extern void fn_83025478();
extern unsigned int lbl_831BC770[];
extern unsigned int lbl_831BC774[];
extern unsigned int lbl_831BC794[];
extern unsigned int lbl_832643AC[];
extern unsigned int lbl_832643B0[];
extern unsigned int lbl_832643B4[];
extern unsigned int lbl_832643D4[];
extern unsigned int lbl_832643DC[];
extern unsigned int lbl_83264400[];
extern unsigned int lbl_83264428[];
extern unsigned int lbl_83265044[];

unsigned int fn_82FECC48(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r3 = (unsigned int)fn_82FA4EB8();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82FECC70;
L_82FECC64:
    r3 = 2;
    return r3;
L_82FECC70:
    r11 = (unsigned int)&lbl_83265044;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265044)));
    if (((r11) == (0))) goto L_82FECC64;
    r3 = (unsigned int)fn_82FEBDE8();
    if (((r3) != (1))) goto L_82FECE34;
    r10 = (unsigned int)&lbl_832643DC;
    r28 = (unsigned int)&lbl_832643B0;
    r11 = 0;
    *(unsigned int *)((&lbl_832643DC)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832643B0)));
    if (((r11) != (0))) goto L_82FECCC0;
    r11 = (unsigned int)&lbl_832643B4;
    r3 = (unsigned int)&lbl_832643B4;
    r3 = (unsigned int)fn_830239C0(r3);
    if (((r3) == (0))) goto L_82FECC64;
L_82FECCC0:
    r3 = (unsigned int)fn_8301EB08(r3);
    if (((r3) != (1))) goto L_82FECE34;
    r3 = (unsigned int)fn_83013530();
    if (((r3) != (1))) goto L_82FECE34;
    r30 = (unsigned int)&lbl_831BC770;
    r11 = (unsigned int)&lbl_831BC794;
    r5 = 1000;
    r3 = (unsigned int)&lbl_831BC794;
    r4 = 1000;
    r6 = (unsigned int)(*(const unsigned int *)((&lbl_831BC770)));
    r3 = (unsigned int)fn_82FEEDD8(r3, r4, r5, r6);
    if (((r3) != (1))) goto L_82FECE34;
    r7 = (unsigned int)&lbl_83264400;
    r6 = (unsigned int)&lbl_831BC774;
    r5 = (unsigned int)&lbl_83264400;
    r9 = 0;
    r4 = (unsigned int)&lbl_831BC774;
    r11 = 0;
    r10 = 0;
    *(unsigned int *)(((char *)(r5) + (8))) = (unsigned int)(r9);
    r9 = -1;
    *(unsigned int *)((&lbl_83264400)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r4) + (28))) = (unsigned int)(r8);
    r8 = 0;
    *(unsigned int *)(((char *)(r4) + (16))) = (unsigned int)(r9);
    r9 = 0;
    *(unsigned int *)(((char *)(r5) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r4) + (20))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r4) + (12))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r4) + (24))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    *(unsigned int *)((&lbl_831BC774)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r9);
    fn_83025478();
    r4 = 352;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    r31 = r3;
    if (((r3) == (0))) goto L_82FECE3C;
    r3 = (unsigned int)fn_82FEF128(r3);
    r10 = (unsigned int)&lbl_832643D4;
    r3 = r31;
    *(unsigned int *)((&lbl_832643D4)) = (unsigned int)(r31);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r4 = r29;
    r3 = (unsigned int)fn_83023AB0(r3, r4, r5);
    if (((r3) != (1))) goto L_82FECE34;
    r11 = r29;
    r10 = 0;
    if (((r29) == (0))) goto L_82FECDBC;
L_82FECDA8:
    r9 = r11 + (-1);
    r10 = r10 + (1);
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_82FECDA8;
L_82FECDBC:
    r30 = (r10 << 12);
    r4 = r30;
    r3 = (unsigned int)fn_82FA5060(r3, r4);
    r31 = r3;
    if (((r3) == (0))) goto L_82FECE3C;
    r5 = r30;
    r4 = 0;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r8 = (unsigned int)&lbl_83264428;
    r11 = 43;
    r7 = (unsigned int)&lbl_83264428;
    r10 = 1024;
    r9 = 0;
    *(unsigned int *)((&lbl_83264428)) = (unsigned int)(r31);
    r6 = 0;
    r5 = 1;
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r11);
    r4 = 0;
    *(unsigned short *)(((char *)(r7) + (12))) = (unsigned short)(r10);
    r3 = 0;
    *(unsigned short *)(((char *)(r7) + (14))) = (unsigned short)(r9);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r29);
    r3 = (unsigned int)fn_82A1E6A0(r3, r4, r5);
    r6 = (unsigned int)&lbl_832643AC;
    r4 = r3;
    *(unsigned int *)((&lbl_832643AC)) = (unsigned int)(r4);
    r3 = (unsigned int)fn_83023360(r3, r4, r5);
L_82FECE34:
    return r3;
L_82FECE3C:
    r3 = 52;
    return r3;
}
