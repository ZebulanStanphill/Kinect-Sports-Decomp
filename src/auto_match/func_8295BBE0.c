#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_828F0248();
extern int fn_828F9A60();
extern int fn_8294B7A8();
extern int fn_829548C8();
extern int fn_82954D90();
extern int fn_82955FA8();
extern int fn_8295A330();
extern int fn_8295A398();
extern int fn_8295A528();
extern int fn_8295B198();
extern int fn_82964588();
extern int fn_82964628();
extern int fn_82975B00();
extern int fn_8297F1E8();
extern int memcpy();
extern int memset();
extern unsigned int lbl_82029A34[];
extern unsigned int lbl_82038200[];

double fn_8295BBE0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    unsigned int ctr = 0;

    r23 = 0;
    *(unsigned int *)((stack + (300))) = (unsigned int)(r4);
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (264))) = (unsigned int)(r23);
    r22 = r23;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r23);
    r19 = r23;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    r26 = r23;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
    r21 = r23;
    r14 = r23;
    r20 = r23;
    r18 = r23;
    r15 = r23;
    r17 = r23;
    r16 = r23;
    r3 = (unsigned int)fn_8297F1E8(r3, r4);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)&lbl_82029A34;
    r24 = -1;
    r5 = 0x00040000u;
    r7 = 4;
    r4 = (unsigned int)&lbl_82029A34;
    r6 = r24;
    r5 = r5 | 0x311u;
    r3 = r31;
    r3 = (unsigned int)fn_82964588(r3, r4, r5, r6, r7);
    *(unsigned int *)(((char *)(r31) + (392))) = (unsigned int)(r3);
    if (((r3) == (-1))) goto L_8295C6E4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_8295CB90;
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (280))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (288))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (292))) = (unsigned int)(r23);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (436))));
    if (((r3) == (0))) goto L_8295BCBC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (436))) = (unsigned int)(r23);
L_8295BCBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r10 = (r11 & 0x00000002u);
    if (((r10) != (0))) goto L_8295BCCC;
    *(unsigned int *)(((char *)(r31) + (436))) = (unsigned int)(r23);
L_8295BCCC:
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8295BD00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 0x24810000u;
    r3 = (unsigned int)((int)r11 * (48));
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (296))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8295C6E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r31) + (300))) = (unsigned int)(r23);
    r11 = (r11 << 1);
    *(unsigned int *)(((char *)(r31) + (304))) = (unsigned int)(r11);
L_8295BD00:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r23;
    *(unsigned int *)(((char *)(r31) + (316))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (336))) = (unsigned int)(r23);
    if (((r10) <= (0))) goto L_8295BD3C;
    r10 = r23;
L_8295BD1C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = r10 + (4);
    *(unsigned int *)(((char *)(r9) + (48))) = (unsigned int)(r23);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) < (r9))) goto L_8295BD1C;
L_8295BD3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r27 = r23;
    r28 = r23;
    if (((r11) <= (0))) goto L_8295BDD0;
    r30 = r23;
L_8295BD54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (r11 << 2);
    r9 = (r9 & 0x10000000u);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r9) != (0))) goto L_8295BDBC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = (r11 & 0x00000010u);
    if (((r10) == (0))) goto L_8295BD8C;
    r10 = (r11 & 0x00000200u);
    if (((r10) == (0))) goto L_8295BD94;
L_8295BD8C:
    r11 = (r11 & 0x00000020u);
    if (((r11) == (0))) goto L_8295BDAC;
L_8295BD94:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8295BDAC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (r11 & 0x00000080u);
    if (((r11) == (0))) goto L_8295BDBC;
    r27 = r27 + (1);
L_8295BDBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r28 = r28 + (1);
    r30 = r30 + (4);
    if (((r28) < (r11))) goto L_8295BD54;
L_8295BDD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r27) <= (r11))) goto L_8295BE34;
    r5 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r4 = 0;
    r3 = (unsigned int)fn_828F0248(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_8295CB90;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r4 = 0;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = r31;
    if (((r8) == (0))) goto L_8295BE20;
    r5 = 4510;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
    goto L_8295CB90;
L_8295BE20:
    r5 = 4545;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
    goto L_8295CB90;
L_8295BE34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r10 = 0xFFFE0000u;
    r11 = (r11 & 0xFFFF0000u);
    if (((r11) != (r10))) goto L_8295BE6C;
    r8 = 118;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r7 = 516;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    r6 = 16;
    r3 = r31;
    r3 = (unsigned int)fn_82954D90(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
L_8295BE6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r10 = 0xFFFF0000u;
    r11 = (r11 & 0xFFFF0000u);
    if (((r11) != (r10))) goto L_8295BEA4;
    r8 = 115;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r7 = 0;
    r6 = 128;
    r4 = r24;
    r3 = r31;
    r3 = (unsigned int)fn_82954D90(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
L_8295BEA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = r23;
    if (((r11) <= (0))) goto L_8295BF7C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r8 = r23;
    r6 = (r11 & 0xFFFFFFFFu);
L_8295BEC0:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0x10000000u);
    if (((r10) != (0))) goto L_8295BF6C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    if (((r10) != (r9))) goto L_8295BEF8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r26))) goto L_8295BEF8;
    r26 = r10;
    goto L_8295BF6C;
L_8295BEF8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    if (((r10) != (r9))) goto L_8295BF1C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r22))) goto L_8295BF1C;
    r22 = r10;
    goto L_8295BF6C;
L_8295BF1C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r10) != (r9))) goto L_8295BF40;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r19))) goto L_8295BF40;
    r19 = r10;
    goto L_8295BF6C;
L_8295BF40:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = (r9 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r10 & 0x00000080u);
    if (((r10) == (0))) goto L_8295BF6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r21))) goto L_8295BF6C;
    r21 = r11;
L_8295BF6C:
    r5 = r5 + (1);
    r8 = r8 + (4);
    if (((r5) < (r6))) goto L_8295BEC0;
L_8295BF7C:
    r28 = (r22 << 2);
    r4 = 0x24810000u;
    r3 = r28;
    fn_8265C940(r3, r4);
    r20 = r3;
    if (((r20) == (0))) goto L_8295C6E4;
    r30 = (r19 << 2);
    r4 = 0x24810000u;
    r3 = r30;
    fn_8265C940(r3, r4);
    r18 = r3;
    if (((r18) == (0))) goto L_8295C6E4;
    r29 = (r21 << 2);
    r4 = 0x24810000u;
    r3 = r29;
    fn_8265C940(r3, r4);
    r27 = r3;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    if (((r27) == (0))) goto L_8295C6E4;
    r4 = 0x24810000u;
    r3 = r28;
    fn_8265C940(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8295C6E4;
    r4 = 0x24810000u;
    r3 = r30;
    fn_8265C940(r3, r4);
    r15 = r3;
    if (((r15) == (0))) goto L_8295C6E4;
    r5 = r28;
    r4 = 0;
    r3 = r20;
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = r30;
    r4 = 0;
    r3 = r18;
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = r29;
    r4 = 0;
    r3 = r27;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = r23;
    if (((r11) <= (0))) goto L_8295C0D8;
    r8 = r23;
L_8295C038:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0x10000000u);
    if (((r10) != (0))) goto L_8295C0C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r7) != (r10))) goto L_8295C078;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    if (((r10) == (-1))) goto L_8295C428;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r18))) = (unsigned int)(r11);
    goto L_8295C0C4;
L_8295C078:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    if (((r7) != (r10))) goto L_8295C0A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    if (((r10) == (-1))) goto L_8295C434;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r20))) = (unsigned int)(r11);
    goto L_8295C0C4;
L_8295C0A0:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r10 & 0x00000080u);
    if (((r10) == (0))) goto L_8295C0C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r27))) = (unsigned int)(r11);
L_8295C0C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = r9 + (1);
    r8 = r8 + (4);
    if (((r9) < (r11))) goto L_8295C038;
L_8295C0D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r11 = (r11 & 0x80000000u);
    if (((r11) == (0))) goto L_8295C180;
    r7 = r23;
    r6 = r23;
    if (((r22) == (0))) goto L_8295C17C;
    r8 = r20;
    r5 = r20;
L_8295C0FC:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((r11) == (0))) goto L_8295C16C;
    if (((r6) == (r7))) goto L_8295C164;
    *(unsigned int *)((r8)) = (unsigned int)(r11);
    r9 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) <= (0))) goto L_8295C164;
    r10 = r23;
L_8295C128:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r3) != (r4))) goto L_8295C150;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r4) != (r6))) goto L_8295C150;
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r7);
L_8295C150:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((r9) < (r11))) goto L_8295C128;
L_8295C164:
    r8 = r8 + (4);
    r7 = r7 + (1);
L_8295C16C:
    r6 = r6 + (1);
    r5 = r5 + (4);
    if (((r6) < (r22))) goto L_8295C0FC;
L_8295C17C:
    r22 = r7;
L_8295C180:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r23;
    if (((r11) <= (0))) goto L_8295C200;
    r7 = r23;
L_8295C194:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r10) != (r11))) goto L_8295C1EC;
    r9 = r23;
    if (((r22) == (0))) goto L_8295C1EC;
    r10 = r20;
    ctr = r22;
L_8295C1C0:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_8295C1E0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (108))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    if (((r5) != (r11))) goto L_8295C1E0;
    *(unsigned int *)(((char *)(r8) + (12))) = (unsigned int)(r9);
L_8295C1E0:
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_8295C1C0;
L_8295C1EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r6 + (1);
    r7 = r7 + (4);
    if (((r6) < (r11))) goto L_8295C194;
L_8295C200:
    r5 = (r22 << 2);
    r4 = 0;
    r3 = r20;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = r23;
    if (((r11) <= (0))) goto L_8295C274;
    r10 = r23;
L_8295C224:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r7 = (r9 & 0x00000010u);
    if (((r7) == (0))) goto L_8295C260;
    r9 = r9 & 0x204u;
    if (((r9) != (0))) goto L_8295C260;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (r9 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r20))) = (unsigned int)(r11);
L_8295C260:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = r8 + (1);
    r10 = r10 + (4);
    if (((r8) < (r11))) goto L_8295C224;
L_8295C274:
    r25 = r23;
    if (((r22) == (0))) goto L_8295C2AC;
    r11 = r20;
    ctr = r22;
L_8295C288:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_8295C2A4;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (r10 & 0x10000000u);
    if (((r10) != (0))) goto L_8295C2A4;
    r25 = r25 + (1);
L_8295C2A4:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_8295C288;
L_8295C2AC:
    r3 = r31;
    r3 = (unsigned int)fn_82955FA8(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_8295C2F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r11 = (r11 & 0x00000200u);
    if (((r11) == (0))) goto L_8295C31C;
L_8295C2F0:
    r3 = r31;
    r3 = (unsigned int)fn_8294B7A8(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
L_8295C31C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (400))));
    if (((r11) == (0))) goto L_8295C398;
    r7 = 4;
    r6 = r24;
    r5 = 849;
    r3 = r31;
    r3 = (unsigned int)fn_82964588(r3, r4, r5, r6, r7);
    r27 = r3;
    if (((r3) == (-1))) goto L_8295C6E4;
    r11 = (unsigned int)&lbl_82038200;
    r30 = r23;
    r28 = (unsigned int)&lbl_82038200;
    r29 = r31 + (404);
L_8295C360:
    r6 = (r30 & 0x3u);
    f1 = (double)(*(const double *)((r28)));
    r5 = (r30 >> 2);
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    *(unsigned int *)((r29)) = (unsigned int)(r3);
    if (((r3) == (-1))) goto L_8295C6E4;
    r30 = r30 + (1);
    r29 = r29 + (4);
    r28 = r28 + (8);
    if (((r30) < (8))) goto L_8295C360;
L_8295C398:
    r7 = 0x00040000u;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r8 = 99;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r7 = r7 | 0x2080u;
    r6 = 512;
    r3 = r31;
    r3 = (unsigned int)fn_82954D90(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r8 = 98;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r7 = 128;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r6 = 8704;
    r3 = r31;
    r3 = (unsigned int)fn_82954D90(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r6 = 0x00040000u;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r8 = 105;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    r7 = 128;
    r6 = r6 | 0x200u;
    r3 = r31;
    r3 = (unsigned int)fn_82954D90(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r23);
    if (((r11) <= (0))) goto L_8295C448;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_8295C44C;
L_8295C428:
    goto L_8295C43C;
L_8295C434:
L_8295C43C:
    r5 = 0;
    r4 = 0;
    goto L_8295CBAC;
L_8295C448:
    r11 = r23;
L_8295C44C:
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = r23;
    r26 = r23;
    r5 = r23;
    if (((r11) <= (0))) goto L_8295C4E8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r23;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
L_8295C498:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r4 = (r9 & 0x00000100u);
    if (((r4) == (0))) goto L_8295C4D8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r10) != (-1))) goto L_8295C4D8;
    r10 = (r9 & 0x00000800u);
    if (((r10) == (0))) goto L_8295C4D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (348))));
    if (((r10) == (0))) goto L_8295C4D8;
L_8295C4D4:
    r30 = r30 + (1);
L_8295C4D8:
    r5 = r5 + (1);
    r11 = r11 + (4);
    if (((r5) < (r6))) goto L_8295C498;
L_8295C4E8:
    r29 = (r30 << 4);
    r4 = 0x24810000u;
    r3 = r29;
    fn_8265C940(r3, r4);
    r17 = r3;
    if (((r17) == (0))) goto L_8295C6E4;
    r30 = (r30 << 2);
    r4 = 0x24810000u;
    r3 = r30;
    fn_8265C940(r3, r4);
    r28 = r3;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    if (((r28) == (0))) goto L_8295CB90;
    r5 = r29;
    r4 = 0;
    r3 = r17;
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = r30;
    r4 = 0;
    r3 = r28;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r23;
    if (((r11) <= (0))) goto L_8295C620;
    r7 = r23;
L_8295C550:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (r11 & 0x00000100u);
    if (((r9) == (0))) goto L_8295C60C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r9) != (-1))) goto L_8295C60C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r9) != (-1))) goto L_8295C60C;
    r9 = (r11 & 0x00040000u);
    if (((r9) != (0))) goto L_8295C60C;
    r11 = (r11 & 0x00000800u);
    if (((r11) == (0))) goto L_8295C5A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (348))));
    if (((r11) == (0))) goto L_8295C60C;
L_8295C5A8:
    r11 = r23;
    if (((r26) == (0))) goto L_8295C5D8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r9 = r28;
L_8295C5BC:
    r5 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r5) == (r8))) goto L_8295C5D8;
    r11 = r11 + (1);
    r9 = r9 + (4);
    if (((r11) < (r26))) goto L_8295C5BC;
L_8295C5D8:
    if (((r11) != (r26))) goto L_8295C5F0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r8 = (r11 << 2);
    r26 = r26 + (1);
    *(unsigned int *)(((const char *)(r8) + (int)(r28))) = (unsigned int)(r9);
L_8295C5F0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r11 = (r11 << 2);
    f0 = (double)(*(const double *)(((char *)(r10) + (32))));
    r11 = r11 + r9;
    f0 = ((double)(float)(f0));
    r11 = (r11 << 2);
    *(float *)(((const char *)(r11) + (int)(r17))) = (float)(f0);
L_8295C60C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r6 + (1);
    r7 = r7 + (4);
    if (((r6) < (r11))) goto L_8295C550;
L_8295C620:
    r27 = r23;
    if (((r26) == (0))) goto L_8295C668;
    r29 = r17;
L_8295C630:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r29;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r27 = r27 + (1);
    r29 = r29 + (16);
    r28 = r28 + (4);
    if (((r27) < (r26))) goto L_8295C630;
L_8295C668:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = r23;
    r26 = r23;
    r6 = r23;
    if (((r11) <= (0))) goto L_8295C6CC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r23;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
L_8295C690:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r5 = (r5 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r5 = (r5 & 0x00000100u);
    if (((r5) == (0))) goto L_8295C6BC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r10) != (-1))) goto L_8295C6BC;
    r30 = r30 + (1);
L_8295C6BC:
    r6 = r6 + (1);
    r11 = r11 + (4);
    if (((r6) < (r7))) goto L_8295C690;
L_8295C6CC:
    r29 = (r30 << 4);
    r4 = 0x24810000u;
    r3 = r29;
    fn_8265C940(r3, r4);
    r16 = r3;
    if (((r16) != (0))) goto L_8295C6F0;
L_8295C6E4:
    r30 = 0x80070000u;
    r30 = r30 | 0xEu;
    goto L_8295CCCC;
L_8295C6F0:
    r30 = (r30 << 2);
    r4 = 0x24810000u;
    r3 = r30;
    fn_8265C940(r3, r4);
    r14 = r3;
    if (((r14) == (0))) goto L_8295CB90;
    r5 = r29;
    r4 = 0;
    r3 = r16;
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = r30;
    r4 = 0;
    r3 = r14;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r23;
    if (((r11) <= (0))) goto L_8295C7F8;
    r7 = r23;
L_8295C73C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (r11 & 0x00000100u);
    if (((r9) == (0))) goto L_8295C7E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r9) != (-1))) goto L_8295C7E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r9) != (-1))) goto L_8295C7E4;
    r11 = (r11 & 0x00040000u);
    if (((r11) == (0))) goto L_8295C7E4;
    r11 = r23;
    if (((r26) == (0))) goto L_8295C7B0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r9 = r14;
L_8295C794:
    r5 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r5) == (r8))) goto L_8295C7B0;
    r11 = r11 + (1);
    r9 = r9 + (4);
    if (((r11) < (r26))) goto L_8295C794;
L_8295C7B0:
    if (((r11) != (r26))) goto L_8295C7C8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r8 = (r11 << 2);
    r26 = r26 + (1);
    *(unsigned int *)(((const char *)(r8) + (int)(r14))) = (unsigned int)(r9);
L_8295C7C8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r11 = (r11 << 2);
    f0 = (double)(*(const double *)(((char *)(r10) + (32))));
    r11 = r11 + r9;
    r11 = (r11 << 2);
L_8295C7E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r6 + (1);
    r7 = r7 + (4);
    if (((r6) < (r11))) goto L_8295C73C;
L_8295C7F8:
    r27 = r23;
    if (((r26) == (0))) goto L_8295C844;
    r28 = r14;
    r29 = r16;
L_8295C80C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r29;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r27 = r27 + (1);
    r29 = r29 + (16);
    r28 = r28 + (4);
    if (((r27) < (r26))) goto L_8295C80C;
L_8295C844:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r3 = r31;
    if (((r25) <= (r11))) goto L_8295C868;
    r5 = 4506;
    r4 = 0;
    goto L_8295CBB0;
L_8295C868:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_8295CB90;
    if (((r22) == (0))) goto L_8295C8AC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r20;
    r4 = r22;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_8295CB90;
L_8295C8AC:
    r27 = r23;
    if (((r22) == (0))) goto L_8295C910;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = r20;
    r29 = r22;
    r28 = r11 - r20;
L_8295C8C8:
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r4) == (0))) goto L_8295C904;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (r11 & 0x10000000u);
    if (((r11) != (0))) goto L_8295C904;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r28 + r30;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) >= (int)(0))) goto L_8295C904;
    r27 = 1;
L_8295C904:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_8295C8C8;
L_8295C910:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    if (((r21) == (0))) goto L_8295C974;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = r21;
L_8295C93C:
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r4) == (0))) goto L_8295C968;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) >= (int)(0))) goto L_8295C968;
    r27 = 1;
L_8295C968:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_8295C93C;
L_8295C974:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r11 = (r11 & 0x00800000u);
    if (((r19) == (0))) goto L_8295CA18;
    r30 = r18;
    r28 = r15 - r18;
    r29 = r19;
    if (((r11) == (0))) goto L_8295C9D4;
L_8295C994:
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r4) == (0))) goto L_8295C9C4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r28 + r30;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) >= (int)(0))) goto L_8295C9C4;
    r27 = 1;
L_8295C9C4:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_8295C994;
    goto L_8295CA18;
L_8295C9D4:
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r4) == (0))) goto L_8295CA0C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = 0;
    r6 = 0;
    r5 = r30 + r28;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (320))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) >= (int)(0))) goto L_8295CA0C;
    r27 = 1;
L_8295CA0C:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_8295C9D4;
L_8295CA18:
    if (((r27) != (0))) goto L_8295CB90;
    if (((r22) == (0))) goto L_8295CA44;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
L_8295CA44:
    r10 = r23;
    if (((r19) == (0))) goto L_8295CAB0;
    r8 = r23;
L_8295CA54:
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r18))));
    if (((r6) == (0))) goto L_8295CAA0;
    r9 = r23;
    if (((r10) == (0))) goto L_8295CAA0;
    r11 = r15;
    r7 = r18 - r15;
L_8295CA74:
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    if (((r5) == (0))) goto L_8295CA90;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r15))));
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r5) == (r4))) goto L_8295CB9C;
L_8295CA90:
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (((r9) < (r10))) goto L_8295CA74;
L_8295CAA0:
    r10 = r10 + (1);
    r8 = r8 + (4);
    if (((r10) < (r19))) goto L_8295CA54;
L_8295CAB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r11 = (r11 & 0x00000100u);
    if (((r11) != (0))) goto L_8295CACC;
    r3 = r31;
    r3 = (unsigned int)fn_8294B7A8(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
L_8295CACC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_8295CB90;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r11 = (r11 & 0x00800000u);
    if (((r11) == (0))) goto L_8295CB74;
    if (((r19) == (0))) goto L_8295CB74;
    r30 = r18;
    r28 = r15 - r18;
    r29 = r19;
L_8295CB40:
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r4) == (0))) goto L_8295CB68;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = 0;
    r5 = r30 + r28;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8295CB68:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_8295CB40;
L_8295CB74:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) >= (int)(0))) goto L_8295CBB8;
L_8295CB90:
    r30 = 0x80000000u;
    r30 = r30 | 0x4005u;
    goto L_8295CCCC;
L_8295CB9C:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (104))));
    r5 = 4504;
L_8295CBAC:
    r3 = r31;
L_8295CBB0:
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
    goto L_8295CB90;
L_8295CBB8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    if (((r11) == (0))) goto L_8295CBF0;
    r3 = r31;
    r3 = (unsigned int)fn_8295A398(r3);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
L_8295CBF0:
    r3 = r31;
    r3 = (unsigned int)fn_8295A528(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8295CC1C;
    r3 = r31;
    r3 = (unsigned int)fn_8295B198(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
L_8295CC1C:
    r4 = 0x00000000u;
    r3 = r31;
    r4 = r4 | 0xFFFFu;
    r3 = (unsigned int)fn_8295A330(r3, r4);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r3 = r31;
    r3 = (unsigned int)fn_829548C8(r3);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (436))));
    if (((r3) == (0))) goto L_8295CC74;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    if (((r11) != (0))) goto L_8295CC74;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
L_8295CC74:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    if (((r29) == (0))) goto L_8295CCC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r4 = ((unsigned int)stack) + (88);
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_828F9A60(r3, r4);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_8295CCCC;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r28;
    r5 = (r30 << 2);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
L_8295CCC8:
    r30 = r23;
L_8295CCCC:
    r4 = 0x24810000u;
    r3 = r20;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r18;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r15;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = 0;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r17;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r16;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r14;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    fn_8265C990(r3, r4);
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r23);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    fn_8265C990(r3, r4);
    *(unsigned int *)(((char *)(r31) + (296))) = (unsigned int)(r23);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (436))));
    if (((r3) == (0))) goto L_8295CD84;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (436))) = (unsigned int)(r23);
L_8295CD84:
    r3 = r30;
    return f1;
}
