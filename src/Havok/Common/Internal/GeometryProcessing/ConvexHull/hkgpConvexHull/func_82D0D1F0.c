#include "xdk/vectorintrinsics.h"

extern int fn_82CEDCF0();
extern int fn_82CEE578();
extern void fn_82D0B8E8(unsigned int, unsigned int, __vector4);
extern float fn_82D0D150();
extern unsigned int lbl_82132D00[];
extern unsigned int lbl_821C24F0[];
extern unsigned int lbl_8323B464[];

double fn_82D0D1F0(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[1008];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r31 = r3;
    r29 = r4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (436))));
    if (((r11) != (0))) goto L_82D0D294;
    r5 = 512;
    r4 = ((unsigned int)stack) + (208);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (128);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (432))));
    r4 = r30;
    r3 = (unsigned int)fn_82CEDCF0(r3, r4, r5);
    r10 = (unsigned int)&lbl_821C24F0;
    r4 = (unsigned int)&lbl_821C24F0;
    r9 = (unsigned int)&lbl_8323B464;
    r5 = 0x79F90000u;
    r8 = 332;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (208);
    r5 = r5 | 0xD887u;
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D0D28C;
L_82D0D28C:
    r3 = ((unsigned int)stack) + (128);
L_82D0D294:
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (144);
    r3 = r31;
    fn_82D0B8E8(r3, r4, v1);
    r11 = 1;
    r10 = 2;
    r9 = 0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r3 = r31;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    f1 = fn_82D0D150(r3, r4);
    r4 = ((unsigned int)stack) + (160);
    r3 = r31;
    *(float *)((stack + (112))) = (float)(f1);
    f1 = fn_82D0D150(r3, r4);
    r4 = ((unsigned int)stack) + (176);
    r3 = r31;
    *(float *)((stack + (116))) = (float)(f1);
    f1 = fn_82D0D150(r3, r4);
    *(float *)((stack + (120))) = (float)(f1);
    r6 = 0;
L_82D0D2F0:
    r11 = (r6 << 2);
    r10 = ((unsigned int)stack) + (112);
    r9 = ((unsigned int)stack) + (116);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    if (((f0) >= (f13))) goto L_82D0D330;
    r8 = ((unsigned int)stack) + (92);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f13);
    r7 = ((unsigned int)stack) + (88);
    *(float *)(((const char *)(r11) + (int)(r9))) = (float)(f0);
    r6 = -1;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    *(unsigned int *)(((const char *)(r11) + (int)(r7))) = (unsigned int)(r10);
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r9);
L_82D0D330:
    r6 = r6 + (1);
    if (((int)(r6) < (int)(2))) goto L_82D0D2F0;
    r7 = 3;
    r6 = ((unsigned int)stack) + (192);
    r11 = r29;
    ctr = r7;
    r7 = (unsigned int)&lbl_82132D00;
    v13 = *(const __vector4 *)(r6);
    r10 = ((unsigned int)stack) + (88);
    r9 = ((unsigned int)stack) + (144);
    r8 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)&lbl_82132D00;
L_82D0D374:
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r5 = (r6 << 4);
    v0 = *(const __vector4 *)(((const char *)(r5) + (int)(r9)));
    v12 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r11) = v0;
    __stvewx(v12, (void *)(r8), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) == (f13))) goto L_82D0D3B8;
    r9 = ((unsigned int)stack) + (100);
    f11 = (double)(float)(f12 / f0);
    *(float *)((stack + (100))) = (float)(f11);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v11 = __vspltw(v12, 0x0);
    v10 = __vmulfp(v0, v11);
    *(__vector4 *)(r11) = v10;
L_82D0D3B8:
    v0 = *(const __vector4 *)(r11);
    r6 = ((unsigned int)stack) + (84);
    v12 = __vmsum3fp(v0, v13);
    v0 = *(const __vector4 *)(r7);
    r10 = r10 + (4);
    r9 = ((unsigned int)stack) + (144);
    r8 = ((unsigned int)stack) + (80);
    v11 = __vsubfp(v0, v12);
    __stvewx(v11, (void *)(r6), (int)(0));
    f0 = (double)(*(const float *)((stack + (84))));
    *(float *)(((char *)(r11) + (12))) = (float)(f0);
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82D0D374;
    return f1;
}
