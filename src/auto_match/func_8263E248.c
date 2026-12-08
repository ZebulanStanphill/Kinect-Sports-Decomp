#include "xdk/vectorintrinsics.h"

extern __vector4 fn_8263E058(__vector4);
extern int fn_82F65148();
extern unsigned int jumptable_82194C18[];
extern unsigned int lbl_8217D960[];
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_821CC120[];
extern unsigned int lbl_821CC124[];
extern unsigned int lbl_821CC130[];
extern float lbl_821CC140;
extern unsigned int lbl_821CC150[];
extern unsigned int lbl_821CE9B0[];
extern float lbl_821CE9C0;
extern float ltcg_pool_0_0f;

double fn_8263E248(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, __vector4 v1)
{
    unsigned int r0;
    __declspec(align(16)) unsigned char stack_buf[336];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r12, r27, r28, r29, r30, r31;
    double f0, f1, f12, f13, f31;
    __vector4 v0, v9, v10, v11, v12, v13, v127;
    unsigned int ctr;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = ((unsigned int)stack) + (240);
    v127 = v1;
    r31 = r3;
    r10 = 0;
    r28 = r5;
    r27 = r6;
    r30 = 1;
    *(__vector4 *)(r11) = v127;
    r29 = 32;
    if (((r4) == (0))) goto L_8263E338;
    r9 = ((((r4 << 29) | (r4 >> 3))) & 0x00000004u);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r7 = ((unsigned int)stack) + (80);
    r11 = 4;
    r6 = -64;
    r8 = r10;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r6);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r6 = (r9 | r4);
    ctr = r11;
L_8263E2B4:
    r11 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v127;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r11 = ((r7 >> 23) & 0x000000FFu);
    if (((int)(r11) <= (int)(0))) goto L_8263E328;
    if (((int)(r11) >= (int)(255))) goto L_8263E328;
    r11 = r11 + r6;
    r9 = r11;
    if (((int)(r11) > (int)(1))) goto L_8263E2E8;
    r9 = r30;
L_8263E2E8:
    if (((int)(r9) >= (int)(254))) goto L_8263E300;
    if (((int)(r11) > (int)(1))) goto L_8263E304;
    r11 = r30;
    goto L_8263E304;
L_8263E300:
    r11 = 254;
L_8263E304:
    r9 = ((unsigned int)stack) + (96);
    r11 = (r11 << 23);
    r7 = ((r7) & 0x807FFFFFu);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (96);
    r11 = (r11 | r7);
    *(__vector4 *)(r9) = v127;
    *(unsigned int *)(((const char *)(r8) + (int)(r5))) = (unsigned int)(r11);
    v127 = *(const __vector4 *)(r4);
L_8263E328:
    r8 = r8 + (4);
    if (--ctr != 0) goto L_8263E2B4;
    r11 = ((unsigned int)stack) + (240);
    *(__vector4 *)(r11) = v127;
L_8263E338:
    if (((r31) > (15))) goto L_8263E690;
    r12 = (unsigned int)&jumptable_82194C18;
    r0 = (unsigned int)(*(const unsigned char *)(((const char *)(r12) + (int)(r31))));
    r0 = (0 << 2);
    r12 = r12 + 0;
    ctr = r12;
L_8263E368:
    v1 = v127;
    v1 = fn_8263E058(v1);
    v127 = v1;
L_8263E374:
    r11 = 2;
    if (((r31) == (10))) goto L_8263E384;
    r11 = r31;
L_8263E384:
    r10 = (unsigned int)&lbl_821CC124;
    v13 = __vspltisw(0x0);
    r9 = (unsigned int)&lbl_821CC120;
    r10 = (unsigned int)&lbl_821CC124;
    r8 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&lbl_821CC120;
    r8 = (unsigned int)&lbl_821CA45C;
    r7 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    r6 = ((unsigned int)stack) + (96);
    r10 = (r30 << (r10 & 31));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    r10 = r10;
    r8 = (r30 << (r11 & 31));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r10 = r8;
    f12 = (double)(*(const double *)((stack + (96))));
    f12 = (double)(__int64)(f12);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = (double)(__int64)(f13);
    r9 = ((unsigned int)stack) + (96);
    f13 = ((double)(float)(f13));
    r8 = 16;
    f12 = ((double)(float)(f12));
    r10 = (unsigned int)((int)r11 * (3));
    f13 = (double)(float)(f13 - f0);
    *(float *)((stack + (96))) = (float)(f13);
    f0 = (double)(float)(f12 - f0);
    *(float *)((stack + (100))) = (float)(f13);
    *(float *)((stack + (104))) = (float)(f13);
    *(float *)((stack + (108))) = (float)(f0);
    v0 = *(const __vector4 *)(r7);
    v12 = __vmulfp(v127, v0);
    v13 = __vmaxfp(v13, v12);
    v0 = __vminfp(v0, v13);
    v0 = __vrfin(v0);
    v0 = __vctsxs(v0, 0x0);
    __stvlx(v0, (void *)(r6), (int)(0));
    __stvrx(v0, (void *)(r9), (int)(16));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r10 = (r9 << (r10 & 31));
    r6 = (r6 << (r5 & 31));
    r10 = (r10 | r6);
    r11 = (r8 << (r11 & 31));
    r11 = (r10 | r11);
    r10 = (r11 | r7);
L_8263E454:
    r11 = r10;
    goto L_8263E694;
L_8263E45C:
    r11 = (unsigned int)&lbl_821CE9C0;
    r10 = (unsigned int)&lbl_821CE9B0;
    r11 = (unsigned int)&lbl_821CE9C0;
    r10 = (unsigned int)&lbl_821CE9B0;
    r9 = (unsigned int)&lbl_8217D960;
    r8 = (unsigned int)&lbl_821CC140;
    r9 = (unsigned int)&lbl_8217D960;
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&lbl_821CC130;
    v11 = __vmulfp(v127, v0);
    v10 = *(const __vector4 *)(r10);
    r11 = (unsigned int)&lbl_821CC130;
    r10 = (unsigned int)&lbl_821CC140;
    v9 = *(const __vector4 *)(r9);
    r9 = (unsigned int)&lbl_821CC150;
    r8 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)&lbl_821CC150;
    v13 = *(const __vector4 *)(r11);
    r11 = 16;
    v0 = *(const __vector4 *)(r10);
    r10 = ((unsigned int)stack) + (96);
    v12 = *(const __vector4 *)(r9);
    v11 = __vmaxfp(v10, v11);
    v11 = __vminfp(v9, v11);
    v0 = __vmaddfp(v11, v13, v0);
    v0 = __vrfin(v0);
    v0 = __vctsxs(v0, 0x0);
    v0 = __vxor(v0, v12);
    __stvlx(v0, (void *)(r8), (int)(0));
    __stvrx(v0, (void *)(r10), (int)(16));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (r11 << 16);
    if (((r31) != (5))) goto L_8263E504;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r29 = 64;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r7 = (r10 << 16);
    r10 = (r11 | r9);
    r11 = (r7 | r8);
    goto L_8263E694;
L_8263E504:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (r11 | r10);
    goto L_8263E454;
L_8263E510:
    r11 = ((unsigned int)stack) + (112);
    r31 = r10;
    *(__vector4 *)(r11) = v127;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_8263E524:
    r11 = ((unsigned int)stack) + (112);
    r4 = -124;
    f1 = (double)(*(const float *)(((const char *)(r31) + (int)(r11))));
    r3 = (unsigned int)fn_82F65148(r4, r5);
    f0 = ((double)(float)(f1));
    *(float *)((stack + (80))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r11 + (65536);
    r11 = r11 + (-32768);
    r10 = ((r11) & 0x7C000000u);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_8263E56C;
    f0 = (double)(*(const float *)((stack + (80))));
    r11 = 1023;
    if (((f0) < (f31))) goto L_8263E570;
    r11 = 511;
    goto L_8263E570;
L_8263E56C:
    r11 = ((r11 >> 16) & 0x000003FFu);
L_8263E570:
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)(((const char *)(r31) + (int)(r10))) = (unsigned int)(r11);
    r31 = r31 + (4);
    if (((r31) < (12))) goto L_8263E524;
    r11 = (unsigned int)&lbl_8218E8E8;
    r10 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)&lbl_8218E8E8;
    *(__vector4 *)(r10) = v127;
    f12 = (double)(*(const float *)(((char *)(r11) + (15644))));
    f0 = (double)(*(const float *)((stack + (124))));
    f0 = (double)(float)(f0 * f12);
    if (((f0) <= (f31))) goto L_8263E5B0;
    f13 = f0;
    goto L_8263E5B4;
L_8263E5B0:
    f13 = f31;
L_8263E5B4:
    if (((f13) >= (f12))) goto L_8263E5CC;
    if (((f0) > (f31))) goto L_8263E5D0;
    f0 = f31;
    goto L_8263E5D0;
L_8263E5CC:
    f0 = f12;
L_8263E5D0:
    f13 = (double)(*(const float *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    f0 = (double)(float)(f0 + f13);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    f0 = (double)(int)(f0);
    *(double *)((stack + (96))) = (double)(f0);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r8 = (r8 << 10);
    r11 = (r8 | r11);
    r11 = (r11 << 10);
    r11 = (r11 | r10);
    r11 = (r11 << 10);
    r10 = (r11 | r9);
    goto L_8263E454;
L_8263E60C:
    v0 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (80);
    v0 = __vpkd3d(v0, v127, 3, 1, 3);
    v0 = __vspltw(v0, 0x0);
    __stvewx(v0, (void *)(r11), (int)(0));
    r10 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned short *)((stack + (82))));
    r10 = (r10 & 0x0000FFFFu) | ((((r11 << 16) | (r11 >> 16))) & 0xFFFF0000u);
    goto L_8263E454;
L_8263E630:
    v0 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (80);
    r10 = 4;
    r9 = ((unsigned int)stack) + (80);
    r29 = 64;
    v0 = __vpkd3d(v0, v127, 5, 2, 2);
    v13 = __vspltw(v0, 0x0);
    v0 = __vspltw(v0, 0x1);
    __stvewx(v13, (void *)(r11), (int)(0));
    __stvewx(v0, (void *)(r9), (int)(4));
    r10 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned short *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    r11 = (r11 & 0x0000FFFFu) | ((((r9 << 16) | (r9 >> 16))) & 0xFFFF0000u);
    r9 = (unsigned int)(*(const unsigned short *)((stack + (82))));
    r10 = (r10 & 0x0000FFFFu) | ((((r9 << 16) | (r9 >> 16))) & 0xFFFF0000u);
    goto L_8263E694;
L_8263E674:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    r10 = r11;
    goto L_8263E694;
L_8263E680:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    r29 = 64;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (244))));
    goto L_8263E694;
L_8263E690:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8263E694:
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    r3 = r29;
    *(unsigned int *)((r27)) = (unsigned int)(r10);
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
