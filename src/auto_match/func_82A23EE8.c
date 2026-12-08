#include "xdk/vectorintrinsics.h"

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82A1DDC0();
extern int fn_82A1E658();
extern int fn_82A1F648();
extern void fn_82A20618();
extern int fn_82A21110();
extern int fn_82A212D8();
extern void fn_82A214B0();
extern int fn_82A22D48();
extern int fn_82A234F0();
extern unsigned int fn_82A23980();
extern int fn_82A23C40();
extern int fn_82A2A438();
extern int fn_82A35B80();
extern int fn_82F664B0();
extern unsigned int lbl_8315D2EC[];
extern unsigned int lbl_83219B90[];

void fn_82A23EE8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[1280];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (r3 & 0x00000004u);
    r8 = (unsigned int)(*(const unsigned char *)((r4)));
    r9 = -1;
    r11 = (unsigned int)(0 - (int)r11);
    r3 = ((unsigned int)stack) + (104);
    r31 = r4;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    r10 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(signed char)r8;
    r10 = (r10 & 0xFFFFFFF7u);
    r8 = r9;
    r23 = r10 + (20);
    r24 = 0;
    r10 = 0;
    if (((r11) == (0))) goto L_82A23F84;
L_82A23F34:
    if (((r11) != (58))) goto L_82A23F4C;
    if (((r8) != (-1))) goto L_82A23F58;
    r8 = r10;
    goto L_82A23F58;
L_82A23F4C:
    if (((r11) != (92))) goto L_82A23F58;
    r9 = r10;
L_82A23F58:
    r10 = r10 + (1);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r31))));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) != (0))) goto L_82A23F34;
    if (((r9) == (-1))) goto L_82A23F78;
    r11 = r9 + (1);
    goto L_82A23F88;
L_82A23F78:
    r11 = r8 + (1);
    if (((r8) != (-1))) goto L_82A23F88;
L_82A23F84:
    r11 = 0;
L_82A23F88:
    r25 = (unsigned int)&lbl_8315D2EC;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    if (((r11) <= (256))) goto L_82A23FCC;
    r3 = r11 + (257);
    r4 = (unsigned int)(*(const unsigned int *)((&lbl_8315D2EC)));
    fn_8265C940(r3, r4);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82A23FCC;
    r11 = ((unsigned int)stack) + (104);
    if (((r11) == (0))) goto L_82A23FC4;
    fn_8265C990(r3, r4);
L_82A23FC4:
    r3 = 8;
    goto L_82A2418C;
L_82A23FCC:
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r11 = r31;
L_82A23FE0:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_82A23FE0;
    r11 = r11 - r31;
    r3 = ((unsigned int)stack) + (80);
    r11 = r11 + (-1);
    r11 = (r11 & 0xFFFFu);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r11);
    *(unsigned short *)((stack + (82))) = (unsigned short)(r11);
    r3 = (unsigned int)fn_82A1F648(r3);
    if (((r3) != (0))) goto L_82A2401C;
    r3 = 3;
    goto L_82A2418C;
L_82A2401C:
    r3 = (unsigned int)fn_82A23980();
    r27 = (r3 & 0xFFu);
    r4 = ((unsigned int)stack) + (624);
    r3 = r31;
    r3 = (unsigned int)fn_82A2A438(r3, r4);
    r26 = r3;
    if (((r3) == (-1))) goto L_82A24170;
    r11 = 260;
    *(unsigned short *)((stack + (82))) = (unsigned short)(r11);
    r11 = (unsigned int)&lbl_83219B90;
    r30 = (unsigned int)&lbl_83219B90;
L_82A2404C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = ((unsigned int)stack) + (668);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r4 = 256;
    r3 = r11 + r10;
    r3 = (unsigned int)fn_82F664B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r28 = r11;
    r10 = r11;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
L_82A24074:
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = r10 + (1);
    if (((r9) != (0))) goto L_82A24074;
    r11 = r10 - r11;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (624))));
    r11 = r11 + (-1);
    r10 = r10 & 0x16u;
    r29 = (r11 & 0xFFFFu);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r29);
    if (((r10) != (0))) goto L_82A24138;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82A22D48(r3, r4, r5);
    if (((r3) == (0))) goto L_82A24138;
    r3 = r30 + (16);
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4, r5);
    r5 = ((unsigned int)stack) + (80);
    r4 = r27;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_82A23C40(r3, r4, r5);
    r31 = r3;
    if (((r31) != (0))) goto L_82A240EC;
    r6 = (r29 & 0xFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r5 = r28;
    r4 = r27;
    r3 = (unsigned int)fn_82A234F0(r3, r4, r5);
    r31 = r3;
L_82A240EC:
    r3 = r30 + (16);
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    if (((r31) == (0))) goto L_82A24138;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_82A212D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r4 = r31;
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned char *)(((char *)(r31) + (24))) = (unsigned char)(r23);
    r10 = (r10 & 0x7FFFFFFFu);
    r11 = (r11 & 0xFFFFFFF7u);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    fn_82A214B0(r3, r4);
    r24 = 1;
L_82A24138:
    r4 = ((unsigned int)stack) + (624);
    r3 = r26;
    r3 = (unsigned int)fn_82A35B80(r3, r4);
    if (((r3) != (0))) goto L_82A2404C;
    r3 = r26;
    r3 = (unsigned int)fn_82A1E658();
    if (((r24) == (0))) goto L_82A24170;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (152))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_82A21110(r3, r4, r5);
    r3 = 2;
    fn_82A20618(r3);
L_82A24170:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = ((unsigned int)stack) + (104);
    if (((r3) == (r11))) goto L_82A24188;
    fn_8265C990(r3, r4);
L_82A24188:
    r3 = 0;
L_82A2418C:
    return;
}
