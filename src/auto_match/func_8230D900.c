#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern float fn_822FC0E0();
extern int fn_8230C220();
extern int fn_8230DEC8();
extern int fn_8230E570();
extern int fn_8230E960();
extern int fn_8230F100();
extern int fn_8230F388();
extern void fn_82310E28();
extern int fn_82356F98();
extern int fn_82368750();
extern int fn_823695C0();
extern int fn_8236C288();
extern void fn_823DB6B8(unsigned int, unsigned int, unsigned int, __vector4, __vector4, double, double);
extern float fn_82539560();
extern int fn_8288B760();
extern float lbl_821917A8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_8230D900(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v75, v77, v126, v127;

    *(double *)((stack + (-72))) = (double)(f29);
    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (336))));
    r31 = r3;
    f30 = f1;
    r3 = 0;
    if (((r11) == (0))) goto L_8230D948;
    r4 = 5;
    goto L_8230D96C;
L_8230D948:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    if (((r11) == (0))) goto L_8230D95C;
    r4 = 4;
    goto L_8230D96C;
L_8230D95C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    if (((r11) == (0))) goto L_8230D974;
    r4 = 16;
L_8230D96C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_8236C288(r3, r4);
L_8230D974:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    if (((r10) == (17))) goto L_8230D9F0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    if (((r10) == (17))) goto L_8230D9F0;
    if (((r3) == (0))) goto L_8230D9C0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r11 = r11 + (2552);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r4 = ((unsigned int)stack) + (96);
    r3 = r11 + (64);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_8230C220(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_8230DEA0;
L_8230D9C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (2552);
    r3 = r11 + (48);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8230C220(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_8230DEA0;
L_8230D9F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r28 = 1;
    r27 = 0;
    if (((r11) != (0))) goto L_8230DA44;
    r3 = r31;
    r3 = (unsigned int)fn_8230F100(r3, r4);
    if (((r3) == (0))) goto L_8230DA24;
    r4 = 1;
    r3 = r31;
    fn_82310E28(r3, r4);
    goto L_8230DA9C;
L_8230DA24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    if (((r11) == (0))) goto L_8230DA9C;
    r3 = r31;
    f1 = f30;
    r3 = (unsigned int)fn_8230DEC8(r3, r4);
    r27 = r28;
    goto L_8230DA9C;
L_8230DA44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r3) == (0))) goto L_8230DA60;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_8230DA64;
L_8230DA60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_8230DA64:
    f1 = f30;
    if (((r11) == (0))) goto L_8230DA90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r3 = r31;
    if (((r11) != (1))) goto L_8230DA88;
    r3 = (unsigned int)fn_8230E960(r3, r4);
    goto L_8230DA9C;
L_8230DA88:
    r3 = (unsigned int)fn_8230E570(r3, r4);
    goto L_8230DA9C;
L_8230DA90:
    r5 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_8230F388(r3, r4, r5);
L_8230DA9C:
    r10 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r11 = (unsigned int)&lbl_821917A8;
    r6 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)&lbl_8329EA20;
    r7 = (unsigned int)&lbl_821917A8;
    f29 = (double)(*(const float *)(((char *)(r6) + (4))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r29 = (unsigned int)&lbl_8329EA20;
    if (((r8) == (2))) goto L_8230DBD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1156))));
    if (((r11) == (0))) goto L_8230DBD8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1089))));
    if (((r11) != (0))) goto L_8230DBD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4004))));
    if (((r10) == (0))) goto L_8230DBD8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4000))));
    if (((r10) != (0))) goto L_8230DBD8;
    r10 = 352;
    v11 = __lvlx((const void *)(r8), (int)(0));
    r9 = 1024;
    v13 = v77;
    r6 = 360;
    v12 = *(const __vector4 *)(r29);
    v10 = __vspltisw(0x1);
    r5 = ((unsigned int)stack) + (96);
    v7 = __vspltisw(0x0);
    f13 = (double)(*(const float *)(((char *)(r7) + (9032))));
    v9 = __lvlx((const void *)(r31), (int)(352));
    v9 = __vrlimi(v9, v11, 0x4, 3);
    v0 = *(const __vector4 *)(((const char *)(r31) + (1024)));
    v6 = __lvlx((const void *)(r31), (int)(360));
    v12 = __vsel(v0, v13, v12);
    v6 = __vrlimi(v6, v11, 0x4, 3);
    v8 = __vcfsx(v10, 0x1);
    v13 = v9;
    v13 = __vrlimi(v13, v6, 0x3, 2);
    v9 = __vsubfp(v12, v13);
    v6 = __vmsum3fp(v9, v9);
    v0 = __vrsqrtefp(v6);
    v12 = __vmulfp(v6, v8);
    v7 = __vcmpeqfp(v6, v7);
    v11 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v12, v11, v8);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v6, v0);
    v12 = __vsel(v0, v6, v7);
    *(__vector4 *)(r5) = v12;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) < (f13))) goto L_8230DBD8;
    r10 = ((unsigned int)stack) + (96);
    f0 = (double)(float)(f29 / f0);
    *(float *)((stack + (96))) = (float)(f0);
    r9 = 1104;
    r6 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r7) + (9544))));
    r5 = ((unsigned int)stack) + (96);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v9, v0);
    v12 = *(const __vector4 *)(((const char *)(r31) + (1104)));
    v12 = __vmsum3fp(v12, v0);
    v0 = __vmsum3fp(v0, v13);
    *(__vector4 *)(r6) = v12;
    f13 = (double)(*(const float *)((stack + (96))));
    *(__vector4 *)(r5) = v0;
    f12 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(float)(f12 - f0);
    if (((f13) >= (f0))) goto L_8230DBD8;
    *(unsigned int *)(((char *)(r11) + (4000))) = (unsigned int)(r28);
L_8230DBD8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1225))));
    if (((r11) != (0))) goto L_8230DC48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4004))));
    if (((r11) == (0))) goto L_8230DC48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r11) + (512))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    if (((r11) != (0))) goto L_8230DC44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = ((((r11 << 29) | (r11 >> 3))) & 0x00000004u);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (512))) = (unsigned int)(r28);
L_8230DC44:
    *(unsigned char *)(((char *)(r31) + (1225))) = (unsigned char)(r28);
L_8230DC48:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1088))));
    if (((r11) == (0))) goto L_8230DC78;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r31 + (1104);
    r9 = 80;
    r6 = 1120;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (3600))));
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(((const char *)(r10) + (80)));
    *(__vector4 *)(((const char *)(r31) + (1120))) = v0;
    *(__vector4 *)(r11) = v13;
L_8230DC78:
    f31 = (double)(*(const float *)((r8)));
    f0 = (double)(*(const float *)(((char *)(r31) + (1228))));
    if (((f0) <= (f31))) goto L_8230DCBC;
    if (((f0) > (f30))) goto L_8230DCB4;
    r8 = 0;
    f2 = (double)(*(const float *)(((char *)(r7) + (8))));
    r5 = 6;
    f1 = (double)(*(const float *)(((char *)(r7) + (3676))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_823695C0(r3, r4, r5, f1, f2, r6);
    *(float *)(((char *)(r31) + (1228))) = (float)(f31);
    goto L_8230DCBC;
L_8230DCB4:
    f0 = (double)(float)(f0 - f30);
    *(float *)(((char *)(r31) + (1228))) = (float)(f0);
L_8230DCBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1164))));
    r11 = r31 + (48);
    if (((r11) == (0))) goto L_8230DCD0;
    r11 = r31 + (104);
L_8230DCD0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1188))));
    if (((r10) == (r11))) goto L_8230DCE4;
    *(float *)(((char *)(r31) + (1152))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (1188))) = (unsigned int)(r11);
L_8230DCE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    if (((r11) != (1))) goto L_8230DE3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r3) == (0))) goto L_8230DD0C;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_8230DD10;
L_8230DD0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_8230DD10:
    if (((r11) == (0))) goto L_8230DE3C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (3996))));
    if (((r11) == (0))) goto L_8230DDD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4004))));
    f30 = (double)(*(const float *)(((char *)(r4) + (4016))));
    if (((r11) != (0))) goto L_8230DD3C;
    f30 = f31;
L_8230DD3C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1089))));
    if (((r11) != (0))) goto L_8230DDD8;
    if (((f30) >= (f29))) goto L_8230DDD8;
    f3 = (double)(*(const float *)(((char *)(r31) + (40))));
    f5 = f31;
    f2 = (double)(*(const float *)(((char *)(r31) + (36))));
    f4 = f29;
    f1 = f30;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f29 = f1;
    if (((f1) <= (f31))) goto L_8230DDD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 1072;
    r3 = ((unsigned int)stack) + (96);
    v127 = v75;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    v126 = *(const __vector4 *)(((const char *)(r31) + (1072)));
    r3 = (unsigned int)fn_82368750(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1200))));
    if (((r3) == (0))) goto L_8230DDC0;
    v2 = v127;
    r5 = 1;
    v1 = v126;
    r4 = r30;
    f2 = f29;
    f1 = f30;
    fn_823DB6B8(r3, r4, r5, v1, v2, f1, f2);
L_8230DDC0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_8230DDD0;
    fn_822315A0(r3);
L_8230DDD0:
    *(unsigned int *)(((char *)(r31) + (1168))) = (unsigned int)(r28);
    goto L_8230DE3C;
L_8230DDD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1168))));
    if (((r11) == (0))) goto L_8230DE3C;
    r3 = ((unsigned int)stack) + (96);
    v127 = v75;
    v126 = v77;
    r3 = (unsigned int)fn_82356F98(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1200))));
    if (((r3) == (0))) goto L_8230DE24;
    v2 = v127;
    r5 = 0;
    v1 = v126;
    r4 = r30;
    f2 = f31;
    f1 = f31;
    fn_823DB6B8(r3, r4, r5, v1, v2, f1, f2);
L_8230DE24:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_8230DE34;
    fn_822315A0(r3);
L_8230DE34:
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (1168))) = (unsigned int)(r11);
L_8230DE3C:
    if (((r27) != (0))) goto L_8230DEA0;
    r3 = 11;
    f1 = fn_822FC0E0(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = 128;
    r6 = 2;
    v13 = v77;
    r5 = 11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (40))));
    r10 = (unsigned int)((int)r10 * (7));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1220))));
    r11 = r10 + r11;
    r11 = (r11 << 6);
    r11 = r11 + r9;
    *(float *)(((char *)(r11) + (56))) = (float)(f1);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r6);
    v12 = *(const __vector4 *)(r29);
    v0 = *(const __vector4 *)(((const char *)(r8) + (128)));
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r11) = v12;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r5);
L_8230DEA0:
    f29 = (double)(*(const double *)((stack + (-72))));
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return v1;
}
