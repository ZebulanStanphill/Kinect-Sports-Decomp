#include "xdk/vectorintrinsics.h"

extern int __u64tod();
extern void fn_8267BE38();
extern void fn_8267C498();
extern void fn_8267C4C8();
extern void fn_8267C4F0();
extern int fn_82693410();
extern int fn_8269CEE0();
extern int fn_826A8E58();
extern void fn_826AAA08();
extern unsigned int fn_826C6748();
extern void fn_826CC448();
extern void fn_826CD508();
extern void fn_826EA050();
extern void fn_826F5E28();
extern int fn_826F6AB0();
extern void fn_826F6B80();
extern void fn_826F7658();
extern int fn_826F97E8();
extern int fn_826FB080();
extern int fn_826FB410();
extern void fn_826FC0C8();
extern void fn_826FD288();
extern void fn_826FD340();
extern int fn_826FE548();
extern void fn_826FE918();
extern void fn_82700380();
extern int fn_82701088();
extern void fn_82703C40();
extern void fn_82705088();
extern void fn_82707688();
extern int fn_8270ED30();
extern int fn_8270F148();
extern void fn_827118D0();
extern int fn_82715F40();
extern void fn_8273D588();
extern int fn_827531E8();
extern void fn_82753B18();
extern void fn_827741E8();
extern void fn_8278C110();
extern double fn_82F6A7A0();
extern float lbl_820069B4;
extern float lbl_8200DFF4;
extern unsigned int lbl_8200DFF8[];

void fn_82707880(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r7, r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f2, f12, f13, f29, f30, f31;
    unsigned int ctr;

    *(double *)((stack + (-176))) = (double)(f29);
    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2816))));
    r31 = r3;
    f31 = f1;
    r22 = r5;
    *(unsigned int *)((stack + (532))) = (unsigned int)(r5);
    r11 = ((r11 >> 20) & 0x00000001u);
    if (((r11) == (0))) goto L_827078C0;
    goto L_82708B80;
L_827078C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    if (((r11) != (0))) goto L_82707904;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    if (((r3) == (0))) goto L_827078F8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f1 = (double)(float)(f0 / f1);
    goto L_82708B80;
L_827078F8:
    goto L_82708B80;
L_82707904:
    r3 = (unsigned int)fn_82693410();
    r21 = r3;
    *(unsigned __int64 *)((stack + (312))) = (unsigned __int64)(r3);
    if (((f31) >= (f29))) goto L_82707924;
    f31 = f29;
L_82707924:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r24 = 0;
    r10 = (unsigned int)&lbl_8200DFF8;
    r11 = r11 | 0x200u;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r24);
    r6 = 10;
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r5 = (unsigned int)&lbl_8200DFF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r3 = r11 + (8);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r24);
    r4 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (268))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    if (((r3) == (0))) goto L_82707998;
    fn_8267C4F0(r3);
L_82707998:
    *(unsigned int *)(((char *)(r31) + (268))) = (unsigned int)(r30);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    if (((r3) == (0))) goto L_827079B0;
    fn_8267C4F0(r3);
L_827079B0:
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r30);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r3) == (0))) goto L_827079C8;
    fn_8267C4F0(r3);
L_827079C8:
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r30);
    r23 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r23);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    if (((r3) == (0))) goto L_827079E8;
    fn_8267C4F0(r3);
L_827079E8:
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r30);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    r30 = r7;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    r29 = r6;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r28 = r5;
    r27 = r4;
    r3 = (unsigned int)fn_827531E8(r3, r4, r5, r6, r7);
    r26 = r3;
    if (((r30) == (0))) goto L_82707A28;
    r3 = r30;
    fn_8267C4F0(r3);
L_82707A28:
    if (((r29) == (0))) goto L_82707A38;
    r3 = r29;
    fn_8267C4F0(r3);
L_82707A38:
    if (((r28) == (0))) goto L_82707A48;
    r3 = r28;
    fn_8267C4F0(r3);
L_82707A48:
    if (((r27) == (0))) goto L_82707A58;
    r3 = r27;
    fn_8267C4F0(r3);
L_82707A58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r11 = r11 | 0x2u;
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    if (((r23) == (0))) goto L_82707B04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r11 = (r11 & 0x1u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    if (((r11) == (0))) goto L_82707A84;
    r11 = r11 | 0x4u;
    goto L_82707A88;
L_82707A84:
    r11 = ((r11) & 0xFFFFFFFBu);
L_82707A88:
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r11 = ((r11 >> 1) & 0x00000001u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    if (((r11) == (0))) goto L_82707AA4;
    r11 = r11 | 0x40u;
    goto L_82707AA8;
L_82707AA4:
    r11 = ((r11) & 0xFFFFFFBFu);
L_82707AA8:
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r11 = ((r11 >> 2) & 0x00000001u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    if (((r11) == (0))) goto L_82707AC4;
    r11 = r11 | 0x8u;
    goto L_82707AC8;
L_82707AC4:
    r11 = ((r11) & 0xFFFFFFF7u);
L_82707AC8:
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r11 = ((r11 >> 4) & 0x00000001u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    if (((r11) == (0))) goto L_82707AE4;
    r11 = r11 | 0x20u;
    goto L_82707AE8;
L_82707AE4:
    r11 = ((r11) & 0xFFFFFFDFu);
L_82707AE8:
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r11 = ((r11 >> 3) & 0x00000001u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    if (((r11) == (0))) goto L_82707B38;
    r11 = r11 | 0x10u;
    goto L_82707B3C;
L_82707B04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r11 = ((r11) & 0xFFFFFFFBu);
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r11 = (r11 & 0xFFFFFFFFu);
    r11 = ((r11) & 0xFFFFFFBFu);
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r11 = (r11 & 0xFFFFFFFFu);
    r11 = ((r11) & 0xFFFFFFF7u);
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r11 = (r11 & 0xFFFFFFFFu);
    r11 = ((r11) & 0xFFFFFFDFu);
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r11 = (r11 & 0xFFFFFFFFu);
L_82707B38:
    r11 = ((r11) & 0xFFFFFFEFu);
L_82707B3C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r11 = r31 + (288);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (288))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82707B78;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (292))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82707B78;
    fn_8267C4C8(r3);
L_82707B78:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r25 = r31 + (292);
    r29 = r31 + (112);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r25);
    if (((r30) == (r29))) goto L_82707BE0;
    r28 = (r26 & 0xFFu);
L_82707B94:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (24))));
    if (((r11) != (0))) goto L_82707BC4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (136))));
    *(unsigned int *)(((char *)(r30) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r3);
L_82707BC4:
    if (((r28) == (0))) goto L_82707BD4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    fn_82753B18(r3);
L_82707BD4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r30) != (r29))) goto L_82707B94;
L_82707BE0:
    r11 = (r26 & 0xFFu);
    if (((r11) == (0))) goto L_82707C30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r29 = r24;
    if (((r11) <= (0))) goto L_82707C30;
    r30 = r24;
L_82707BFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r4 = r26;
    r11 = r11 + r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r29 = r29 + (1);
    r30 = r30 + (8);
    if (((r29) < (r11))) goto L_82707BFC;
L_82707C30:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r3 = (unsigned int)fn_826C6748(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    if (((r3) != (0))) goto L_82707C80;
    r11 = ((r11) & 0xFFFFFFFDu);
    r3 = ((unsigned int)stack) + (132);
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    fn_826F6B80(r3);
    r3 = ((unsigned int)stack) + (128);
    fn_826F6B80(r3);
    if (((r23) == (0))) goto L_82707C6C;
    r3 = r23;
    fn_8267C4F0(r3);
L_82707C6C:
    r3 = (unsigned int)fn_82693410();
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (2864))));
    r10 = r3 - r21;
    f1 = f29;
    goto L_82708B78;
L_82707C80:
    r11 = ((r11 >> 8) & 0x00000001u);
    if (((r11) == (0))) goto L_82707CE8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r3 = (unsigned int)fn_826C6748(r3);
    if (((r3) == (0))) goto L_82707CE8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r11 = ((r11) & 0xFFFFFEFFu);
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    if (((r30) == (0))) goto L_82707CD0;
    r29 = (r30 << 3);
L_82707CB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r11 + r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    fn_826CC448(r3);
    r30 = r30 + (-1);
    r29 = r29 + (-8);
    if (((r30) != (0))) goto L_82707CB4;
L_82707CD0:
    r3 = r31;
    fn_82703C40(r3);
    r3 = r31;
    fn_826F5E28(r3);
    r3 = r31;
    fn_82707688(r3);
L_82707CE8:
    r10 = (unsigned int)&lbl_8200DFF4;
    f0 = (double)(*(const float *)(((char *)(r31) + (312))));
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r31) + (312))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (304))));
    f0 = (double)(*(const float *)((&lbl_8200DFF4)));
    f0 = (double)(float)(f31 * f0);
    f0 = (double)(int)(f0);
    *(double *)((stack + (80))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r11 = r10 + r11;
    *(unsigned __int64 *)(((char *)(r31) + (304))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_82693410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2748))));
    f31 = (double)(*(const float *)(((char *)(r31) + (316))));
    *(unsigned __int64 *)((stack + (296))) = (unsigned __int64)(r3);
    if (((r11) == (0))) goto L_82707E34;
    r26 = r24;
    if (((r11) == (0))) goto L_82707E34;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2744))));
    r27 = r31 + (2744);
    r30 = r24;
    r28 = r11;
L_82707D4C:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r30))));
    if (((r11) == (0))) goto L_82707DA8;
    r3 = (r11 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (56))));
    if (((r11) == (0))) goto L_82707DA8;
    r4 = r31;
    f1 = (double)(*(const float *)(((char *)(r31) + (316))));
    r3 = (unsigned int)fn_8270F148(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (304))));
    r11 = 1000;
    r29 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r30))));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r9) + (40))));
    r10 = r9 - r10;
    r3 = (unsigned int)__u64tod(r3, r4, r5);
    f0 = ((double)(float)(f1));
    if (((f0) >= (f31))) goto L_82707DAC;
    f31 = f0;
    goto L_82707DAC;
L_82707DA8:
    r26 = r26 + (1);
L_82707DAC:
    r28 = r28 + (-1);
    r30 = r30 + (4);
    if (((r28) != (0))) goto L_82707D4C;
    if (((r26) == (0))) goto L_82707E34;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2748))));
    r28 = r24;
    if (((r11) == (0))) goto L_82707E34;
    r30 = r24;
    r26 = r11;
L_82707DD8:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r10) == (0))) goto L_82707E04;
    r10 = (r10 & 0xFFFFFFFFu);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (56))));
    if (((r10) == (0))) goto L_82707E04;
    r28 = r28 + (1);
    r30 = r30 + (4);
    goto L_82707E2C;
L_82707E04:
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r29) == (0))) goto L_82707E20;
    r3 = r29;
    fn_82700380(r3);
    r3 = r29;
    fn_8267BE38(r3);
L_82707E20:
    r4 = r28;
    r3 = r27;
    fn_826FE918(r3, r4);
L_82707E2C:
    r26 = r26 + (-1);
    if (((r26) != (0))) goto L_82707DD8;
L_82707E34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r4 = r31 + (260);
    if (((r11) == (0))) goto L_82707F90;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82707F90;
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r24);
    r28 = r24;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    r30 = r24;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r24);
    fn_8278C110(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82707F64;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
L_82707E90:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)((int)r10 * (12));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82707EBC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
L_82707EBC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82707F28;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((f1) >= (f31))) goto L_82707F38;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f31 = f1;
    goto L_82707F38;
L_82707F28:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    fn_8273D588(r3, r4);
L_82707F38:
    r3 = r30;
    fn_8267C498(r3);
    r3 = ((unsigned int)stack) + (88);
    fn_827741E8(r3);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82707E90;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_82707F64:
    if (((r30) == (0))) goto L_82707F88;
    r29 = r28;
L_82707F70:
    r3 = r31 + (260);
    r4 = r29;
    r3 = (unsigned int)fn_826FB410(r3, r4, r5);
    r30 = r30 + (-1);
    r29 = r29 + (4);
    if (((r30) != (0))) goto L_82707F70;
L_82707F88:
    r3 = r28;
    fn_8267BE38(r3);
L_82707F90:
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r3) == (0))) goto L_82707FB8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((f1) >= (f31))) goto L_82707FB8;
    f31 = f1;
L_82707FB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r14 = 1;
    if (((r11) == (0))) goto L_82708838;
    r3 = (unsigned int)fn_82693410();
    r15 = r31 + (2776);
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r3);
    r11 = -1;
    r4 = r15;
    *(float *)((stack + (248))) = (float)(f29);
    r3 = ((unsigned int)stack) + (96);
    *(float *)((stack + (252))) = (float)(f29);
    *(float *)((stack + (256))) = (float)(f29);
    *(unsigned int *)((stack + (240))) = (unsigned int)(r24);
    *(float *)((stack + (260))) = (float)(f29);
    *(unsigned int *)((stack + (244))) = (unsigned int)(r11);
    *(unsigned short *)((stack + (264))) = (unsigned short)(r24);
    *(unsigned char *)((stack + (266))) = (unsigned char)(r24);
    *(unsigned char *)((stack + (267))) = (unsigned char)(r24);
    *(unsigned char *)((stack + (268))) = (unsigned char)(r24);
    r3 = (unsigned int)fn_8269CEE0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_82708028;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    fn_8267C498(r3);
L_82708028:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2516))));
    r20 = r3;
    r17 = r31 + (324);
    r11 = (r14 << (r11 & 31));
    r19 = r3 + (120);
    r18 = r24;
    r16 = r11 + (-1);
L_82708058:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (2004))));
    if (((r11) != (0))) goto L_8270807C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (2040))));
    if (((r11) != (0))) goto L_8270807C;
    r11 = r14;
    r24 = 0;
    goto L_82708084;
L_8270807C:
    r24 = 0;
    r11 = r24;
L_82708084:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82708704;
    r3 = r17;
    r3 = (unsigned int)fn_826F6AB0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r26 = r3;
    if (((r11) != (1))) goto L_827081C4;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (8))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    if (((r11) == (0))) goto L_82708198;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (12))));
    if (((r10) == (0))) goto L_827080CC;
    r10 = 64;
    r28 = 5;
    goto L_827080D4;
L_827080CC:
    r10 = 128;
    r28 = 6;
L_827080D4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = (r10 & 0xFFu);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (10))));
    *(unsigned short *)((stack + (152))) = (unsigned short)(r11);
    *(unsigned char *)((stack + (157))) = (unsigned char)(r24);
    *(unsigned char *)((stack + (155))) = (unsigned char)(r24);
    *(unsigned char *)((stack + (156))) = (unsigned char)(r24);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r9);
    *(unsigned char *)((stack + (154))) = (unsigned char)(r8);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (11))));
    r11 = r11 | 0x80u;
    *(unsigned char *)((stack + (157))) = (unsigned char)(r11);
    if (((r30) == (0))) goto L_82708148;
    r29 = (r30 << 3);
L_82708118:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r5 = ((unsigned int)stack) + (88);
    r4 = ((unsigned int)stack) + (144);
    r11 = r11 + r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (144))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r30 + (-1);
    r29 = r29 + (-8);
    if (((r30) != (0))) goto L_82708118;
L_82708148:
    r8 = r28;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r4 = r19;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (10))));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2528))));
    r3 = (unsigned int)fn_8270ED30(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r11 = (r11 >> 30);
    if (((r11) == (3))) goto L_8270817C;
    if (((r11) == (1))) goto L_82708058;
L_8270817C:
    r7 = ((unsigned int)stack) + (240);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (8))));
    r6 = ((unsigned int)stack) + (157);
    r5 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_82701088(r3, r4, r5);
    goto L_82708058;
L_82708198:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r4) == (0))) goto L_82708058;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_82708058;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82708058;
L_827081C4:
    if (((r11) != (0))) goto L_82708058;
    r23 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (16))));
    r4 = r26;
    r11 = (unsigned int)((int)r23 * (36));
    r25 = r11 + r31;
    r11 = (r14 << (r23 & 31));
    r21 = r25 + (2372);
    r18 = (r11 | r18);
    r3 = r21;
    r3 = (unsigned int)fn_826FB080(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r26) + (8))));
    f13 = (double)(*(const float *)(((char *)(r26) + (4))));
    r6 = 0;
    *(float *)((stack + (288))) = (float)(f13);
    r5 = 0;
    *(float *)((stack + (292))) = (float)(f0);
    r4 = ((unsigned int)stack) + (288);
    r3 = r31;
    r22 = r26 + (4);
    r3 = (unsigned int)fn_826F97E8(r3, r4, r5);
    r24 = r3;
    if (((r24) == (0))) goto L_8270822C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r11);
L_8270822C:
    r4 = r24;
    r3 = r21;
    fn_826FC0C8(r3, r4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (12))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2384))));
    if (((r11) == (0))) goto L_827082D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r31 + (8);
    r4 = 27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((r30) == (0))) goto L_827082D4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r31;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_827082CC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r22) + (11))));
    r11 = (r11 & 0xFFFFFFC0u);
    if (((r11) != (0))) goto L_827082A4;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (8))));
    r11 = r14;
    if (((r11) != (0))) goto L_827082A8;
L_827082A4:
    r11 = 0;
L_827082A8:
    r11 = (r11 & 0xFFu);
    r6 = r24;
    r5 = r29;
    r4 = r31;
    r3 = r30;
    if (((r11) == (0))) goto L_827082C8;
    fn_827118D0(r3, r4, r5, r6);
    goto L_827082CC;
L_827082C8:
    fn_826EA050();
L_827082CC:
    r3 = r30;
    fn_8267C4F0(r3);
L_827082D4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (12))));
    r29 = 0;
    if (((r11) == (0))) goto L_82708320;
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82708320;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r22) + (11))));
    r11 = (r11 & 0xFFFFFFC0u);
    if (((r11) != (0))) goto L_82708308;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (8))));
    r11 = r14;
    if (((r11) != (0))) goto L_8270830C;
L_82708308:
    r11 = 0;
L_8270830C:
    r11 = (r11 & 0xFFu);
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & 0xFFFFFFF0u);
    r29 = r11 + (32);
L_82708320:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    if (((r27) == (0))) goto L_827083D0;
    r28 = (r27 << 3);
L_82708330:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r28 + r11;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    if (((r29) == (0))) goto L_8270837C;
    r11 = 0;
    *(unsigned char *)((stack + (219))) = (unsigned char)(r23);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (208);
    *(unsigned short *)((stack + (216))) = (unsigned short)(r11);
    r3 = r30;
    *(unsigned char *)((stack + (220))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (218))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (221))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8270837C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (2404))));
    r11 = ((r11) & 0x00000010u);
    if (((r11) == (0))) goto L_827083C4;
    r11 = 0;
    *(unsigned char *)((stack + (235))) = (unsigned char)(r23);
    r9 = 8;
    *(unsigned int *)((stack + (228))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (224);
    *(unsigned short *)((stack + (232))) = (unsigned short)(r11);
    r3 = r30;
    *(unsigned char *)((stack + (234))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (237))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (236))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (224))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_827083C4:
    r27 = r27 + (-1);
    r28 = r28 + (-8);
    if (((r27) != (0))) goto L_82708330;
L_827083D0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (2404))));
    r11 = ((r11) & 0x00000010u);
    if (((r11) == (0))) goto L_827083FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r11 = ((r11 >> 22) & 0x00000003u);
    if (((r11) == (3))) goto L_827083F4;
    if (((r11) == (1))) goto L_827083FC;
L_827083F4:
    r3 = r31;
    fn_826FD288(r3);
L_827083FC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (15))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) == (0))) goto L_8270842C;
    if (((r24) == (0))) goto L_8270842C;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r24;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (14))));
    r4 = (unsigned int)(signed char)r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (136))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8270842C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2524))));
    if (((r3) == (0))) goto L_827085D0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_827085D0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (2404))));
    r11 = ((r11 >> 4) & 0x00000001u);
    if (((r11) != (0))) goto L_82708474;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (12))));
    if (((r10) != (0))) goto L_82708474;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (15))));
    r10 = ((r10) & 0x00000020u);
    if (((r10) == (0))) goto L_827085D0;
L_82708474:
    r10 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (676))));
    r11 = r11 + (-1);
    r27 = ((r11 >> 5) & 0x00000001u);
    if (((r11) == (0))) goto L_827084AC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2524))));
    r5 = r23;
    r4 = r20;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_827084AC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (15))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) != (0))) goto L_827084C4;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (12))));
    if (((r11) == (0))) goto L_827085D0;
L_827084C4:
    f0 = (double)(*(const float *)(((char *)(r22) + (4))));
    r6 = 0;
    f13 = (double)(*(const float *)((r22)));
    r5 = 1;
    *(float *)((stack + (280))) = (float)(f13);
    r4 = ((unsigned int)stack) + (280);
    *(float *)((stack + (284))) = (float)(f0);
    r3 = r31;
    r3 = (unsigned int)fn_826F97E8(r3, r4, r5);
    r29 = r3;
    if (((r29) == (0))) goto L_827084FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
L_827084FC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (15))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) == (0))) goto L_82708530;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2524))));
    r7 = r29;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (14))));
    r5 = r23;
    r4 = r20;
    r6 = (unsigned int)(signed char)r11;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82708530:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (12))));
    if (((r11) == (0))) goto L_827085C0;
    r28 = r14;
    r30 = r14;
    r27 = (r27 & 0xFFu);
L_82708548:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (12))));
    r11 = (r11 & r28);
    if (((r11) == (0))) goto L_827085A8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r22) + (11))));
    r11 = (r11 & 0xFFFFFFC0u);
    if (((r11) != (0))) goto L_82708570;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (8))));
    r11 = r14;
    if (((r11) != (0))) goto L_82708574;
L_82708570:
    r11 = 0;
L_82708574:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2524))));
    r11 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = r29;
    r6 = r30;
    r5 = r23;
    r4 = r20;
    if (((r11) == (0))) goto L_8270859C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_827085A0;
L_8270859C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_827085A0:
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_827085A8:
    if (((r27) == (0))) goto L_827085C0;
    r28 = (r28 << 1);
    r30 = r30 + (1);
    r11 = (r28 & 0xFFFFu);
    if (((r11) != (0))) goto L_82708548;
L_827085C0:
    if (((r29) == (0))) goto L_827085D0;
    r3 = r29;
    fn_8267C498(r3);
L_827085D0:
    r5 = r24;
    r4 = r23;
    r3 = r31;
    fn_82705088(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r22) + (11))));
    r11 = (r11 & 0xFFFFFFC0u);
    if (((r11) != (0))) goto L_827085FC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (8))));
    r11 = r14;
    if (((r11) != (0))) goto L_82708600;
L_827085FC:
    r11 = 0;
L_82708600:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_827086E4;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (12))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827086E4;
    r4 = r15;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8269CEE0(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r30) == (0))) goto L_82708640;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = r30;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    fn_8267C498(r3);
L_82708640:
    if (((r24) == (r30))) goto L_827086D4;
    if (((r30) == (0))) goto L_8270869C;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (192))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8270869C;
    if (((r24) == (0))) goto L_82708690;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (192))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_827086C0;
L_82708690:
    r5 = r24;
    r4 = 0;
    goto L_827086C8;
L_8270869C:
    if (((r24) == (0))) goto L_827086D4;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (192))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_827086D4;
L_827086C0:
    r5 = r24;
    r4 = r24;
L_827086C8:
    r6 = 1;
    r3 = r31;
    fn_826FD340(r3, r4, r5, r6);
L_827086D4:
    if (((r30) == (0))) goto L_827086E4;
    r3 = r30;
    fn_8267C498(r3);
L_827086E4:
    r4 = r21;
    r3 = r23;
    r3 = (unsigned int)fn_82715F40(r3, r4, r5);
    if (((r24) == (0))) goto L_82708058;
    r3 = r24;
    fn_8267C498(r3);
    goto L_82708058;
L_82708704:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r11 = ((r11 >> 7) & 0x00000001u);
    if (((r11) == (0))) goto L_827087DC;
    r11 = (r16 & r18);
    if (((r11) == (r16))) goto L_827087DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2516))));
    r28 = r24;
    r26 = r14;
    if (((r11) <= (0))) goto L_827087DC;
    r29 = r31 + (2388);
L_82708734:
    r11 = (r26 & r18);
    if (((r11) != (0))) goto L_827087C4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (16))));
    r11 = ((r11) & 0x00000008u);
    if (((r11) == (0))) goto L_827087C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-4))));
    r6 = 0;
    r5 = 0;
    r4 = ((unsigned int)stack) + (272);
    r3 = r31;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    f13 = (double)(*(const float *)(((char *)(r29) + (4))));
    *(float *)((stack + (272))) = (float)(f13);
    f0 = (double)(*(const float *)(((char *)(r29) + (8))));
    *(float *)((stack + (276))) = (float)(f0);
    r3 = (unsigned int)fn_826F97E8(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_82708788;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
L_82708788:
    r27 = r29 + (-16);
    r4 = r30;
    r3 = r27;
    fn_826FC0C8(r3, r4);
    r5 = r30;
    r4 = r28;
    r3 = r31;
    fn_82705088(r3, r4, r5);
    r4 = r27;
    r3 = r28;
    r3 = (unsigned int)fn_82715F40(r3, r4, r5);
    if (((r30) == (0))) goto L_827087C4;
    r3 = r30;
    fn_8267C498(r3);
L_827087C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2516))));
    r28 = r28 + (1);
    r29 = r29 + (36);
    r26 = (r26 << 1);
    if (((r28) < (r11))) goto L_82708734;
L_827087DC:
    r4 = ((unsigned int)stack) + (240);
    r3 = r31;
    r3 = (unsigned int)fn_826FE548(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = ((r11) & 0xFFFFFF7Fu);
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_82708804;
    fn_8267C498(r3);
L_82708804:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    if (((r3) == (0))) goto L_82708814;
    fn_8267C498(r3);
L_82708814:
    r3 = (unsigned int)fn_82693410();
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (120))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (2896))));
    r11 = r3 - r11;
    r21 = (unsigned int)(*(const unsigned __int64 *)((stack + (312))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = r10 + r11;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    *(unsigned __int64 *)(((char *)(r31) + (2896))) = (unsigned __int64)(r11);
L_82708838:
    f0 = (double)(*(const float *)(((char *)(r31) + (312))));
    r3 = r31;
    f13 = (double)(*(const float *)(((char *)(r31) + (316))));
    if (((f0) < (f13))) goto L_82708A9C;
    fn_82703C40(r3);
    if (((r22) != (0))) goto L_82708868;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r11 = r24;
    if (((r11) <= (0))) goto L_8270886C;
L_82708868:
    r11 = r14;
L_8270886C:
    r27 = (r11 & 0xFFu);
L_82708870:
    if (((r27) == (0))) goto L_82708888;
    f0 = (double)(*(const float *)(((char *)(r31) + (312))));
    f13 = (double)(*(const float *)(((char *)(r31) + (316))));
    f0 = (double)(float)(f0 - f13);
    goto L_82708898;
L_82708888:
    f2 = (double)(*(const float *)(((char *)(r31) + (316))));
    f1 = (double)(*(const float *)(((char *)(r31) + (312))));
    f1 = fn_82F6A7A0(f1, f2);
    f0 = ((double)(float)(f1));
L_82708898:
    f13 = (double)(*(const float *)(((char *)(r31) + (316))));
    *(float *)(((char *)(r31) + (312))) = (float)(f0);
    if (((f0) < (f13))) goto L_827088B0;
    f30 = f29;
    goto L_827088B4;
L_827088B0:
    f30 = (double)(float)(f0 / f13);
L_827088B4:
    r3 = (unsigned int)fn_82693410();
    r28 = r3;
    r4 = 1;
    f1 = f30;
    r3 = r31;
    fn_826F7658(r3, r4, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r4 = r31 + (260);
    if (((r11) == (0))) goto L_82708A1C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82708A1C;
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    fn_8278C110(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82708A14;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
L_82708920:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)((int)r10 * (12));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_8270894C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
L_8270894C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_827089B8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((f1) >= (f31))) goto L_827089C8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f31 = f1;
    goto L_827089C8;
L_827089B8:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (100);
    r3 = ((unsigned int)stack) + (112);
    fn_8273D588(r3, r4);
L_827089C8:
    r3 = r30;
    fn_8267C498(r3);
    r3 = ((unsigned int)stack) + (88);
    fn_827741E8(r3);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82708920;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r30) == (0))) goto L_82708A14;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_827089FC:
    r3 = r31 + (260);
    r4 = r29;
    r3 = (unsigned int)fn_826FB410(r3, r4, r5);
    r30 = r30 + (-1);
    r29 = r29 + (4);
    if (((r30) != (0))) goto L_827089FC;
L_82708A14:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    fn_8267BE38(r3);
L_82708A1C:
    r3 = (unsigned int)fn_82693410();
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (2888))));
    r11 = r3 - r28;
    r3 = r31;
    r11 = r10 + r11;
    *(unsigned __int64 *)(((char *)(r31) + (2888))) = (unsigned __int64)(r11);
    fn_82703C40(r3);
    r3 = r31;
    fn_826F5E28(r3);
    r3 = r31;
    fn_82707688(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    if (((r11) == (0))) goto L_82708A5C;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (320))) = (unsigned int)(r11);
L_82708A5C:
    r22 = r22 + (-1);
    if (((r22) == (0))) goto L_82708A78;
    f0 = (double)(*(const float *)(((char *)(r31) + (312))));
    f13 = (double)(*(const float *)(((char *)(r31) + (316))));
    if (((f0) >= (f13))) goto L_82708870;
L_82708A78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    if (((r11) > (0))) goto L_82708870;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r3 = r31 + (24);
    r11 = r11 | 0x80u;
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    fn_826AAA08(r3);
    goto L_82708AD4;
L_82708A9C:
    r4 = 0;
    f1 = (double)(float)(f0 / f13);
    fn_826F7658(r3, r4, f1);
    f2 = (double)(*(const float *)(((char *)(r31) + (316))));
    f1 = (double)(*(const float *)(((char *)(r31) + (312))));
    f1 = fn_82F6A7A0(f1, f2);
    f0 = ((double)(float)(f1));
    *(float *)(((char *)(r31) + (312))) = (float)(f0);
    r3 = r31;
    fn_82703C40(r3);
    r3 = r31;
    fn_826F5E28(r3);
    r3 = r31;
    fn_82707688(r3);
L_82708AD4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (2760))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82708AF0;
    r4 = 0;
    r3 = r31 + (2764);
    fn_826CD508(r3, r4);
    *(unsigned char *)(((char *)(r31) + (2760))) = (unsigned char)(r24);
L_82708AF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2816))));
    r11 = ((r11) & 0xFFFFFFFDu);
    *(unsigned int *)(((char *)(r31) + (2816))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82693410();
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (296))));
    r3 = r3 - r11;
    r3 = (unsigned int)__u64tod(r3, r4, r5);
    f13 = ((double)(float)(f1));
    r11 = (unsigned int)&lbl_820069B4;
    f0 = (double)(*(const float *)((&lbl_820069B4)));
    f0 = (double)(float)(-(f13 * f0 - f31));
    if (((f0) >= (f29))) goto L_82708B28;
    f0 = f29;
L_82708B28:
    f13 = (double)(*(const float *)(((char *)(r31) + (316))));
    f12 = (double)(*(const float *)(((char *)(r31) + (312))));
    f13 = (double)(float)(f13 - f12);
    if (((f0) >= (f13))) goto L_82708B44;
    f31 = f0;
    goto L_82708B48;
L_82708B44:
    f31 = f13;
L_82708B48:
    r3 = ((unsigned int)stack) + (132);
    fn_826F6B80(r3);
    r3 = ((unsigned int)stack) + (128);
    fn_826F6B80(r3);
    if (((r23) == (0))) goto L_82708B68;
    r3 = r23;
    fn_8267C4F0(r3);
L_82708B68:
    r3 = (unsigned int)fn_82693410();
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (2864))));
    r11 = r3 - r21;
    f1 = f31;
L_82708B78:
    r11 = r10 + r11;
    *(unsigned __int64 *)(((char *)(r31) + (2864))) = (unsigned __int64)(r11);
L_82708B80:
    f29 = (double)(*(const double *)((stack + (-176))));
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
