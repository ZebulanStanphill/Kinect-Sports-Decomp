#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern int fn_82695468();
extern void fn_826954C0();
extern int fn_826957D0();
extern int fn_826972E0();
extern int fn_8269CEE0();
extern int memcpy();

void fn_827148C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r4 = 21;
    r30 = r3;
    r3 = (unsigned int)fn_82695468(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82714904;
    r6 = 0;
    r5 = 0;
    r3 = r30;
    fn_826954C0(r3, r4);
    goto L_82714A44;
L_82714904:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 + (-16);
    if (((r11) != (0))) goto L_82714918;
    r11 = 0;
L_82714918:
    if (((r11) == (0))) goto L_82714A44;
    r4 = r11 + (48);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8269CEE0(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r31) == (0))) goto L_8271494C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r31;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    fn_8267C498(r3);
L_8271494C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((int)(r11) < (int)(1))) goto L_82714A34;
    if (((r31) == (0))) goto L_82714A44;
    r4 = 0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4, r5);
    r4 = r29;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    r30 = r31 + (36);
    r3 = ((unsigned int)stack) + (96);
    r4 = r30;
    *(double *)((stack + (80))) = (double)(f0);
    r5 = 32;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = (r29 & 0xFFu);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (80))));
    f12 = ((double)(float)(f12));
    *(float *)((stack + (116))) = (float)(f12);
    r4 = ((unsigned int)stack) + (96);
    r5 = 32;
    r3 = r30;
    *(float *)((stack + (112))) = (float)(f0);
    *(float *)((stack + (104))) = (float)(f0);
    *(float *)((stack + (96))) = (float)(f0);
    f0 = ((double)(float)(f11));
    *(float *)((stack + (108))) = (float)(f0);
    f0 = ((double)(float)(f13));
    *(float *)((stack + (100))) = (float)(f0);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82714A3C;
L_82714A34:
    if (((r31) == (0))) goto L_82714A44;
L_82714A3C:
    r3 = r31;
    fn_8267C498(r3);
L_82714A44:
    return;
}
