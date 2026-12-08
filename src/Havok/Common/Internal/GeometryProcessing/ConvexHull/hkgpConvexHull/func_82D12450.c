#include "xdk/vectorintrinsics.h"

extern int fn_82CEDCF0();
extern int fn_82CEE578();
extern float lbl_8209AA10;
extern float lbl_82134640;
extern unsigned int lbl_821C24F0[];
extern unsigned int lbl_8323B464[];

void fn_82D12450(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[992];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (r5 & 0xFFu);
    f31 = f1;
    r30 = r3;
    r31 = r4;
    if (((r11) != (0))) goto L_82D125CC;
    r11 = 240;
    v0 = *(const __vector4 *)(r4);
    r7 = 256;
    r6 = ((unsigned int)stack) + (96);
    r10 = 3;
    r5 = (unsigned int)&lbl_8209AA10;
    v13 = *(const __vector4 *)(((const char *)(r3) + (240)));
    r8 = 0;
    v12 = __vsubfp(v0, v13);
    v11 = *(const __vector4 *)(((const char *)(r3) + (256)));
    ctr = r10;
    f12 = (double)(*(const float *)((&lbl_8209AA10)));
    r9 = 0;
    r11 = ((unsigned int)stack) + (96);
    v10 = __vmulfp(v12, v11);
    *(__vector4 *)(r6) = v10;
    r6 = (unsigned int)&lbl_82134640;
    f13 = (double)(*(const float *)((&lbl_82134640)));
L_82D124D0:
    f0 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    if (((f0) > (f12))) goto L_82D124E8;
    r11 = 0;
    if (((f0) >= (f13))) goto L_82D124EC;
L_82D124E8:
    r11 = 1;
L_82D124EC:
    r10 = (r8 & 0xFFu);
    r8 = (r10 | r11);
    r8 = (r8 & 0xFFu);
    if (((f0) <= (f12))) goto L_82D12508;
    f0 = f12;
    goto L_82D12514;
L_82D12508:
    if (((f0) >= (f13))) goto L_82D12514;
    f0 = f13;
L_82D12514:
    f9 = (f0 >= 0.0) ? f11 : f10;
    r10 = ((unsigned int)stack) + (144);
    r11 = ((unsigned int)stack) + (96);
    f8 = (double)(float)(f9 + f0);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82D124D0;
    r11 = (r8 & 0xFFu);
    if (((r11) == (0))) goto L_82D12550;
L_82D12540:
    r3 = 0;
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
L_82D12550:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (60))));
    if (((r11) == (0))) goto L_82D126A4;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r7 = r10;
    r6 = r9;
    r5 = r8;
L_82D12574:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r4 = r10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = r9;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (48))));
    r4 = r3;
    r9 = r9 + r10;
    r10 = r9 + r10;
    r3 = r10 + r8;
    if (((r11) > (0))) goto L_82D12540;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D12574;
    r3 = 1;
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
L_82D125CC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (437))));
    if (((r11) != (0))) goto L_82D12658;
    r5 = 512;
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (432))));
    r4 = r29;
    r3 = (unsigned int)fn_82CEDCF0(r3, r4, r5);
    r10 = (unsigned int)&lbl_821C24F0;
    r4 = (unsigned int)&lbl_821C24F0;
    r9 = (unsigned int)&lbl_8323B464;
    r5 = 0x79F90000u;
    r8 = 326;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (176);
    r5 = r5 | 0xD886u;
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D12650;
L_82D12650:
    r3 = ((unsigned int)stack) + (96);
L_82D12658:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    r10 = 0;
    if (((int)(r9) <= (int)(0))) goto L_82D126A4;
    v0 = *(const __vector4 *)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (84))));
    r8 = ((unsigned int)stack) + (80);
L_82D12674:
    v13 = *(const __vector4 *)(r11);
    v12 = __vmsum3fp(v13, v0);
    v11 = __vspltw(v13, 0x3);
    v10 = __vaddfp(v12, v11);
    __stvewx(v10, (void *)(r8), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) > (f31))) goto L_82D12540;
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r9))) goto L_82D12674;
L_82D126A4:
    r3 = 1;
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
