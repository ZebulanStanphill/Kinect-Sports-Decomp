#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82922700();
extern int fn_829229F8();
extern int memset();

void fn_82922A88(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-176))) = (double)(f29);
    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r14 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r25 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (~(r11 | r11));
    r7 = (~(r11 | r11));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r14);
    r11 = (~(r11 | r11));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r14);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    r28 = r14;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (104))));
    r20 = r14;
    r18 = r14;
    r22 = r14;
    r3 = (unsigned int)fn_82922700(r3, r4);
    r17 = r3;
    if (((r17) == (0))) goto L_829231F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r5 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (108))));
    r3 = (unsigned int)fn_82922700(r3, r4, r5);
    r20 = r3;
    if (((r20) == (0))) goto L_829231F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r5 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (112))));
    r3 = (unsigned int)fn_82922700(r3, r4, r5);
    r18 = r3;
    if (((r18) == (0))) goto L_829231F4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = 0x15550000u;
    r11 = (unsigned int)(*(const unsigned int *)((r17)));
    r3 = -1;
    r7 = r9 | 0x5555u;
    r10 = (unsigned int)(*(const unsigned int *)((r20)));
    r9 = (unsigned int)(*(const unsigned int *)((r18)));
    r16 = r11 + r17;
    r15 = r10 + r20;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (112))));
    r19 = r9 + r18;
    r11 = (unsigned int)((int)r31 * (12));
    if (((r31) <= (r7))) goto L_82922B74;
    r11 = r3;
L_82922B74:
    r10 = -5;
    if (((r11) > (r10))) goto L_82922B84;
    r3 = r11 + (4);
L_82922B84:
    r4 = 0x24810000u;
    fn_8265C940(r3, r4);
    if (((r3) == (0))) goto L_82922BC8;
    r11 = r31 + (-1);
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    r9 = r3 + (4);
    if (((int)(r11) < (int)(0))) goto L_82922BC0;
    r10 = r11 + (1);
    r11 = r9 + (-4);
    ctr = r10;
L_82922BB0:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r14);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r14);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r14);
    r11 = (unsigned int)(((char *)(r11) + (12)));
    if (--ctr != 0) goto L_82922BB0;
L_82922BC0:
    r22 = r9;
    goto L_82922BCC;
L_82922BC8:
    r22 = r14;
L_82922BCC:
    if (((r22) == (0))) goto L_829231E8;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = 0x24810000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r3 = (r11 << 4);
    fn_8265C940(r3, r4);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_829231E8;
    r7 = r18 + (4);
    r10 = r7;
    if (((r7) >= (r19))) goto L_82922C5C;
L_82922C04:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r10 + (4);
    r8 = r9 + r10;
    if (((r11) >= (r8))) goto L_82922C50;
    r9 = r8 - r11;
    r10 = r11 + (-8);
    r11 = r9 + (-1);
    r11 = (r11 >> 3);
    r11 = r11 + (1);
    ctr = r11;
L_82922C30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(((char *)(r10) + (8)));
    r11 = (unsigned int)((int)r11 * (12));
    r11 = r11 + r22;
    r9 = r11 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_82922C30;
L_82922C50:
    r10 = r8;
    if (((r8) < (r19))) goto L_82922C04;
L_82922C5C:
    r21 = r14;
    r11 = r7;
    if (((r7) >= (r19))) goto L_829231E0;
L_82922C84:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r24 = r11 + (4);
    r23 = r10 + r11;
    r30 = r24;
    if (((r24) >= (r23))) goto L_82922D28;
L_82922C9C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = (unsigned int)((int)r11 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r22))));
    if (((r11) != (0))) goto L_82922D1C;
    if (((r28) == (0))) goto L_82922CD4;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)(((const char *)(r31) + (int)(r22))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    *(unsigned int *)((r28)) = (unsigned int)(r14);
    r28 = (r11 & 0xFFFFFFFFu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    goto L_82922CFC;
L_82922CD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r4 = 0x24810000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r11 = (unsigned int)((int)r10 * (int)r11);
    r3 = (r11 << 4);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((const char *)(r31) + (int)(r22))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_829231E8;
L_82922CFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r22))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r11 = (unsigned int)((int)r10 * (int)r11);
    r5 = (r11 << 4);
    r3 = (unsigned int)memset(r3, r4, r5);
L_82922D1C:
    r30 = r30 + (8);
    if (((r30) < (r23))) goto L_82922C9C;
L_82922D28:
    r30 = r20 + (4);
    r27 = r14;
    if (((r30) >= (r15))) goto L_82922EB0;
    r26 = r17 + (4);
L_82922D3C:
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    r5 = r21;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r27;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = r11 + r30;
    r6 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r26;
    if (((r26) >= (r16))) goto L_82922E9C;
    r8 = r28 + (8);
L_82922D78:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r24;
    r3 = r11 + r31;
    if (((r24) >= (r23))) goto L_82922E8C;
    r28 = r30 + (4);
L_82922D90:
    r6 = r28;
    if (((r28) >= (r29))) goto L_82922E80;
    r4 = r31 + (4);
L_82922DA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    r10 = (unsigned int)((int)r10 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r22))));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = (r11 << 4);
    r10 = r10 + r11;
    if (((r4) >= (r3))) goto L_82922E74;
    r9 = r3 - r4;
    r11 = r4 + (-8);
    r9 = r9 + (-1);
    r9 = (r9 >> 3);
    r9 = r9 + (1);
    ctr = r9;
L_82922DE4:
    f13 = (double)(*(const float *)(((char *)(r5) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f0 = (double)(*(const float *)(((char *)(r6) + (4))));
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(*(const float *)(((char *)(r11) + (12))));
    r9 = (r9 << 4);
    f12 = (double)(*(const float *)(((char *)(r8) + (-8))));
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(float)(f0 * f12 + f11);
    *(float *)(((const char *)(r9) + (int)(r10))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r8) + (-4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (4);
    f12 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(float)(f0 * f13 + f12);
    *(float *)(((char *)(r9) + (4))) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f13 = (double)(*(const float *)((r8)));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (8);
    f12 = (double)(*(const float *)(((char *)(r9) + (8))));
    f13 = (double)(float)(f0 * f13 + f12);
    *(float *)(((char *)(r9) + (8))) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(((char *)(r11) + (8)));
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    r9 = (r9 << 4);
    r9 = r9 + r10;
    r7 = r9 + (12);
    f12 = (double)(*(const float *)(((char *)(r9) + (12))));
    f0 = (double)(float)(f0 * f13 + f12);
    *(float *)(((char *)(r9) + (12))) = (float)(f0);
    if (--ctr != 0) goto L_82922DE4;
L_82922E74:
    r6 = r6 + (8);
    if (((r6) < (r29))) goto L_82922DA0;
L_82922E80:
    r5 = r5 + (8);
    if (((r5) < (r23))) goto L_82922D90;
L_82922E8C:
    r8 = r8 + (16);
    r31 = r3;
    if (((r3) < (r16))) goto L_82922D78;
L_82922E9C:
    r27 = r27 + (1);
    r30 = r29;
    if (((r29) < (r15))) goto L_82922D3C;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82922EB0:
    r29 = r24;
    if (((r24) >= (r23))) goto L_829231D0;
L_82922EBC:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)((int)r11 * (12));
    r30 = r11 + r22;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_829231C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r31 = r14;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    if (((r10) <= (0))) goto L_829231B8;
L_82922EEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r8 = (unsigned int)((int)r31 * (int)r11);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r8 = (r8 << 4);
    r9 = r8 + r9;
    if (((r10) == (1))) goto L_829230B0;
    if (((r10) == (2))) goto L_82922FE8;
    if (((r10) != (3))) goto L_82923174;
    r10 = r14;
    if (((r11) == (0))) goto L_82923174;
    r11 = r9 + (-4);
L_82922F30:
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f13) >= (f30))) goto L_82922F44;
    f13 = f30;
    goto L_82922F50;
L_82922F44:
    if (((f13) < (f31))) goto L_82922F50;
    f13 = f31;
L_82922F50:
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
    if (((f0) >= (f30))) goto L_82922F68;
    f13 = f30;
    goto L_82922F7C;
L_82922F68:
    if (((f0) >= (f31))) goto L_82922F78;
    f13 = f0;
    goto L_82922F7C;
L_82922F78:
    f13 = f31;
L_82922F7C:
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    if (((f0) >= (f30))) goto L_82922F94;
    f13 = f30;
    goto L_82922FA8;
L_82922F94:
    if (((f0) >= (f31))) goto L_82922FA4;
    f13 = f0;
    goto L_82922FA8;
L_82922FA4:
    f13 = f31;
L_82922FA8:
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r11) + (12))) = (float)(f13);
    if (((f0) >= (f30))) goto L_82922FC0;
    f0 = f30;
    goto L_82922FCC;
L_82922FC0:
    if (((f0) < (f31))) goto L_82922FCC;
    f0 = f31;
L_82922FCC:
    *(float *)(((char *)(r11) + (16))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    if (((r10) < (r9))) goto L_82922F30;
    goto L_82923174;
L_82922FE8:
    r10 = r14;
    if (((r11) == (0))) goto L_82923174;
    r11 = r9 + (-4);
L_82922FF8:
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f13) >= (f30))) goto L_8292300C;
    f13 = f30;
    goto L_82923018;
L_8292300C:
    if (((f13) < (f31))) goto L_82923018;
    f13 = f31;
L_82923018:
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
    if (((f0) >= (f30))) goto L_82923030;
    f13 = f30;
    goto L_82923044;
L_82923030:
    if (((f0) >= (f31))) goto L_82923040;
    f13 = f0;
    goto L_82923044;
L_82923040:
    f13 = f31;
L_82923044:
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    if (((f0) >= (f30))) goto L_8292305C;
    f13 = f30;
    goto L_82923070;
L_8292305C:
    if (((f0) >= (f31))) goto L_8292306C;
    f13 = f0;
    goto L_82923070;
L_8292306C:
    f13 = f31;
L_82923070:
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r11) + (12))) = (float)(f13);
    if (((f0) >= (f29))) goto L_82923088;
    f0 = f29;
    goto L_82923094;
L_82923088:
    if (((f0) < (f31))) goto L_82923094;
    f0 = f31;
L_82923094:
    *(float *)(((char *)(r11) + (16))) = (float)(f0);
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    if (((r10) < (r9))) goto L_82922FF8;
    goto L_82923174;
L_829230B0:
    r10 = r14;
    if (((r11) == (0))) goto L_82923174;
    r11 = r9 + (-4);
L_829230C0:
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f13) >= (f29))) goto L_829230D4;
    f13 = f29;
    goto L_829230E0;
L_829230D4:
    if (((f13) < (f31))) goto L_829230E0;
    f13 = f31;
L_829230E0:
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
    if (((f0) >= (f29))) goto L_829230F8;
    f13 = f29;
    goto L_8292310C;
L_829230F8:
    if (((f0) >= (f31))) goto L_82923108;
    f13 = f0;
    goto L_8292310C;
L_82923108:
    f13 = f31;
L_8292310C:
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    if (((f0) >= (f29))) goto L_82923124;
    f13 = f29;
    goto L_82923138;
L_82923124:
    if (((f0) >= (f31))) goto L_82923134;
    f13 = f0;
    goto L_82923138;
L_82923134:
    f13 = f31;
L_82923138:
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(float *)(((char *)(r11) + (12))) = (float)(f13);
    if (((f0) >= (f29))) goto L_82923150;
    f0 = f29;
    goto L_8292315C;
L_82923150:
    if (((f0) < (f31))) goto L_8292315C;
    f0 = f31;
L_8292315C:
    *(float *)(((char *)(r11) + (16))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    if (((r10) < (r9))) goto L_829230C0;
L_82923174:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r4 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    r9 = (unsigned int)((int)r9 * (int)r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r11 = (r9 << 4);
    r6 = r11 + r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r31 = r31 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    if (((r31) < (r10))) goto L_82922EEC;
L_829231B8:
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r28);
    r28 = (r30 & 0xFFFFFFFFu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
L_829231C4:
    r29 = r29 + (8);
    if (((r29) < (r23))) goto L_82922EBC;
L_829231D0:
    r21 = r21 + (1);
    r11 = r23;
    if (((r23) < (r19))) goto L_82922C84;
L_829231E0:
    r31 = r14;
    goto L_829231FC;
L_829231E8:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_829231FC;
L_829231F4:
    r31 = 0x80000000u;
    r31 = r31 | 0x4005u;
L_829231FC:
    if (((r22) == (0))) goto L_82923210;
    r4 = 3;
    r3 = r22;
    r3 = (unsigned int)fn_829229F8(r3, r4, r5);
L_82923210:
    r4 = 0x24810000u;
    r3 = r18;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r20;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = r17;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = 0;
    fn_8265C990(r3, r4);
    r3 = r31;
    f29 = (double)(*(const double *)((stack + (-176))));
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
