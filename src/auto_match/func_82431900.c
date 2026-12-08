#include "xdk/vectorintrinsics.h"

extern int fn_82359558();
extern int fn_82366B40(__vector4, __vector4);
extern int fn_82430E58();
extern int fn_82430F70();
extern void fn_8255A868();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D3488[];
extern float ltcg_pool_0_0f;

__vector4 fn_82431900(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v77, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r11 = ((unsigned int)stack) + (112);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (580))));
    r31 = r3;
    v127 = v77;
    r23 = r4;
    *(__vector4 *)(r11) = v77;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)&lbl_831D3488;
    r25 = (unsigned int)&lbl_831D3488;
    if (((r27) != (4))) goto L_82431958;
    f30 = (double)(*(const float *)(((char *)(r25) + (76))));
    goto L_8243195C;
L_82431958:
    f30 = (double)(*(const float *)(((char *)(r25) + (72))));
L_8243195C:
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (96))));
    r11 = (unsigned int)&lbl_82192730;
    r10 = (unsigned int)&lbl_821CA45C;
    r24 = (unsigned int)&lbl_82192730;
    f1 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((r9) == (0))) goto L_82431984;
    f31 = f1;
    goto L_82431988;
L_82431984:
    f31 = (double)(*(const float *)(((char *)(r24) + (4))));
L_82431988:
    r11 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)((r23)));
    f13 = (double)(*(const float *)(((char *)(r23) + (4))));
    r10 = (r5 & 0xFFu);
    f12 = (double)(*(const float *)(((char *)(r23) + (8))));
    r26 = 0;
    *(float *)((stack + (112))) = (float)(f0);
    *(float *)((stack + (116))) = (float)(f13);
    *(float *)((stack + (120))) = (float)(f12);
    v126 = *(const __vector4 *)(r11);
    if (((r10) == (0))) goto L_82431AD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    if (((r11) == (0))) goto L_82431C78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (104))));
    if (((r11) != (6))) goto L_824319D8;
    r11 = 64;
    v127 = *(const __vector4 *)(((const char *)(r30) + (64)));
    goto L_82431BA4;
L_824319D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r29 = 80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_824319F8;
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    goto L_824319FC;
L_824319F8:
    v0 = v77;
L_824319FC:
    r11 = 64;
    f1 = (double)(*(const float *)(((char *)(r24) + (-3932))));
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    *(__vector4 *)(((const char *)(r30) + (64))) = v0;
    r3 = (unsigned int)fn_82430F70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r10 = r3;
    r9 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    v127 = *(const __vector4 *)(r10);
    *(__vector4 *)(r9) = v127;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) >= (f0))) goto L_82431A64;
    f13 = (double)(*(const float *)((stack + (116))));
    r26 = 1;
    if (((f13) < (f30))) goto L_82431A68;
L_82431A64:
    r26 = 0;
L_82431A68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) == (0))) goto L_82431A90;
    r9 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r29)));
    *(__vector4 *)(r9) = v0;
    goto L_82431A98;
L_82431A90:
    r10 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r10) = v77;
L_82431A98:
    f12 = (double)(*(const float *)(((char *)(r11) + (212))));
    r10 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)((stack + (116))));
    f11 = (double)(float)(f12 - f13);
    r10 = (unsigned int)&lbl_821954B0;
    r10 = r10 + (40);
    r8 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r9 = (r8 | r9);
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f0 = (f0 >= 0.0) ? f12 : f13;
    *(float *)(((char *)(r11) + (212))) = (float)(f0);
    goto L_82431BA8;
L_82431AD4:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r4 = r29;
    r3 = r28;
    r3 = (unsigned int)fn_82359558(r3, r4);
    if (((r3) == (0))) goto L_82431BA8;
    if (((r27) != (3))) goto L_82431B04;
    r11 = 80;
    v127 = *(const __vector4 *)(((const char *)(r30) + (80)));
    goto L_82431B90;
L_82431B04:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82431B7C;
    r4 = r29;
    r3 = r28;
    r3 = (unsigned int)fn_82359558(r3, r4);
    r11 = 128;
    r4 = r31;
    v127 = *(const __vector4 *)(((const char *)(r3) + (128)));
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82430E58(r3, r4);
    v2 = v127;
    v1 = v126;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82366B40(v1, v2);
    r11 = ((unsigned int)stack) + (80);
    v1 = v126;
    r3 = ((unsigned int)stack) + (112);
    v2 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_82366B40(v1, v2);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (80);
    fn_8255A868(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r31) + (508))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)(((char *)(r31) + (512))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (516))) = (unsigned int)(r9);
L_82431B7C:
    r4 = r31;
    f1 = (double)(*(const float *)(((char *)(r24) + (-1896))));
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82430E58(r3, r4, r5);
    v127 = *(const __vector4 *)(r3);
L_82431B90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    f0 = (double)(*(const float *)(((char *)(r25) + (112))));
    f13 = (double)(*(const float *)(((char *)(r11) + (108))));
    if (((f13) <= (f0))) goto L_82431BA8;
L_82431BA4:
    r26 = 1;
L_82431BA8:
    v2 = v127;
    r3 = ((unsigned int)stack) + (112);
    v1 = v126;
    r3 = (unsigned int)fn_82366B40(v1, v2);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    f12 = (double)(*(const float *)(((char *)(r23) + (20))));
    f11 = (double)(*(const float *)(((char *)(r23) + (24))));
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    f10 = (double)(*(const float *)((stack + (80))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    f9 = (double)(*(const float *)((stack + (84))));
    f12 = (double)(float)(f12 * f31 + f9);
    f11 = (double)(float)(f11 + f10);
    f0 = (double)(*(const float *)(((char *)(r10) + (224))));
    f12 = (double)(float)(f12 * f0);
    f13 = (double)(*(const double *)(((char *)(r10) + (240))));
    f0 = (double)(float)(f11 * f0);
    f11 = ((double)(float)(f11));
    f10 = ((double)(float)(f10));
    f12 = (f12 - f11);
    f0 = (f0 - f10);
    f12 = (f12 * f13);
    f0 = (f0 * f13);
    f13 = ((double)(float)(f12));
    *(float *)((stack + (84))) = (float)(f13);
    f0 = ((double)(float)(f0));
    *(float *)((stack + (80))) = (float)(f0);
    if (((r26) == (0))) goto L_82431C54;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) != (0))) goto L_82431C54;
    f0 = (double)(*(const float *)(((char *)(r23) + (16))));
    goto L_82431C58;
L_82431C54:
    f0 = (double)(*(const float *)(((char *)(r23) + (12))));
L_82431C58:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = 416;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(float *)(((char *)(r31) + (552))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (540))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (532))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r31) + (416))) = v126;
    *(unsigned int *)(((char *)(r31) + (536))) = (unsigned int)(r8);
L_82431C78:
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return v1;
}
