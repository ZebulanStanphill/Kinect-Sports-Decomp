#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82458458();
extern int fn_82458910();
extern int fn_82508078();
extern unsigned int lbl_8218E190[];
extern float lbl_821916FC;
extern double lbl_821954B0;
extern unsigned int lbl_821BA6C0[];
extern float ltcg_pool_0_0f;

void fn_82409010(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r28 = r3;
    r5 = 0;
    f31 = f1;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82458910(r3, r4, r5);
    r5 = 1;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (64))));
    r3 = (unsigned int)fn_82458910(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1952))));
    r11 = (unsigned int)&lbl_8218E190;
    r31 = (unsigned int)&lbl_8218E190;
    if (((r10) != (0))) goto L_82409090;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1952))));
    if (((r11) == (0))) goto L_82409098;
L_82409090:
    f0 = (double)(*(const float *)(((char *)(r31) + (28))));
    *(float *)(((char *)(r28) + (68))) = (float)(f0);
L_82409098:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (68))));
    r11 = (unsigned int)&lbl_821BA6C0;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r27 = (unsigned int)&lbl_821BA6C0;
    if (((r10) == (0))) goto L_824091CC;
    f0 = (double)(*(const float *)(((char *)(r28) + (68))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f31);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r28) + (68))) = (float)(f13);
    if (((f13) != (f0))) goto L_824091CC;
    f0 = (double)(*(const float *)(((char *)(r31) + (28))));
    r4 = r30;
    *(float *)(((char *)(r28) + (68))) = (float)(f0);
    r3 = ((unsigned int)stack) + (84);
    f1 = f0;
    r3 = (unsigned int)fn_82458458(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r6 = 20;
    r4 = r29;
    r11 = r11 - r10;
    r3 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)((int)r11 / (int)r6);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r7);
    r3 = (unsigned int)fn_82458458(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r11 = r11 - r10;
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)((int)r11 / (int)r6);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r7) < (r11))) goto L_8240915C;
    r10 = ((unsigned int)stack) + (84);
L_8240915C:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = ((unsigned int)stack) + (80);
    if (((r11) < (r7))) goto L_82409170;
    r10 = ((unsigned int)stack) + (84);
L_82409170:
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = r9 - r10;
    if (((r7) < (25))) goto L_82409190;
    if (((r11) < (25))) goto L_82409190;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    goto L_824091BC;
L_82409190:
    if (((r7) >= (10))) goto L_824091A8;
    if (((r11) >= (10))) goto L_824091A8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    goto L_824091BC;
L_824091A8:
    if (((r10) < (10))) goto L_824091B8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (32))));
    goto L_824091BC;
L_824091B8:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
L_824091BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_824091CC:
    r31 = (unsigned int)&lbl_821916FC;
    r4 = r30;
    r3 = ((unsigned int)stack) + (84);
    f1 = (double)(*(const float *)((&lbl_821916FC)));
    r3 = (unsigned int)fn_82458458(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    goto L_82409204;
L_824091F0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r9) == (8))) goto L_82409200;
    r7 = r7 + (1);
L_82409200:
    r10 = r10 + (20);
L_82409204:
    if (((r10) != (r11))) goto L_824091F0;
    r4 = r29;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82458458(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r9 = 0;
    goto L_82409240;
L_8240922C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r8) == (8))) goto L_8240923C;
    r9 = r9 + (1);
L_8240923C:
    r10 = r10 + (20);
L_82409240:
    if (((r10) != (r11))) goto L_8240922C;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r11 = ((unsigned int)stack) + (84);
    if (((r7) < (r9))) goto L_8240925C;
    r11 = ((unsigned int)stack) + (80);
L_8240925C:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) < (3))) goto L_82409280;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82409280:
    r4 = r30;
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82458458(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r5 = 0;
    goto L_824092B0;
L_8240929C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) != (8))) goto L_824092AC;
    r5 = r5 + (1);
L_824092AC:
    r11 = r11 + (20);
L_824092B0:
    if (((r11) != (r7))) goto L_8240929C;
    r4 = r30;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r5);
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82458458(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = 0;
    if (((r11) == (r7))) goto L_82409308;
    r11 = r11 + (16);
L_824092DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    if (((r10) != (8))) goto L_824092F8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (3))) goto L_824092F8;
    r31 = r31 + (1);
L_824092F8:
    r11 = r11 + (20);
    r10 = r11 + (-16);
    if (((r10) != (r7))) goto L_824092DC;
L_82409308:
    r4 = r29;
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82458458(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r6 = 0;
    goto L_82409338;
L_82409324:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) != (8))) goto L_82409334;
    r6 = r6 + (1);
L_82409334:
    r11 = r11 + (20);
L_82409338:
    if (((r11) != (r7))) goto L_82409324;
    r4 = r29;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r6);
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82458458(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = 0;
    if (((r11) == (r7))) goto L_82409390;
    r11 = r11 + (16);
L_82409364:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    if (((r9) != (8))) goto L_82409380;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (3))) goto L_82409380;
    r10 = r10 + (1);
L_82409380:
    r11 = r11 + (20);
    r9 = r11 + (-16);
    if (((r9) != (r7))) goto L_82409364;
L_82409390:
    r11 = ((unsigned int)stack) + (80);
    if (((r5) < (r6))) goto L_824093A0;
    r11 = ((unsigned int)stack) + (88);
L_824093A0:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) >= (3))) goto L_824093BC;
    if (((r31) != (0))) goto L_824093BC;
    if (((r10) == (0))) goto L_824093D0;
L_824093BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (56))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_824093D0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_824093E0;
    fn_822315A0(r3);
L_824093E0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_824093F0;
    fn_822315A0(r3);
L_824093F0:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
