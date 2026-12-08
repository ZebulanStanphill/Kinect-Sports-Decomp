#include "xdk/vectorintrinsics.h"

extern void fn_82D89BD8();
extern int fn_82DF0C68();
extern int fn_82DF1050();

void fn_82DF1108(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r31 = r3;
    r29 = r4;
    r30 = r5;
    if (((r11) == (0))) goto L_82DF11B0;
    r4 = 0;
    r3 = (unsigned int)fn_82DF1050(r4);
    r11 = 60;
    v0 = *(const __vector4 *)(r29);
    r10 = ((unsigned int)stack) + (80);
    r8 = 432;
    r7 = ((unsigned int)stack) + (80);
    v13 = __lvlx((const void *)(r31), (int)(60));
    r6 = ((unsigned int)stack) + (80);
    v12 = __vspltw(v13, 0x0);
    r31 = r3;
    v11 = *(const __vector4 *)(((const char *)(r30) + (432)));
    v10 = __vmulfp(v0, v12);
    *(__vector4 *)(r10) = v10;
    f13 = (double)(*(const float *)((stack + (84))));
    f12 = (double)(float)(f13 + f0);
    *(float *)((stack + (84))) = (float)(f12);
    v9 = *(const __vector4 *)(r7);
    v8 = __vaddfp(v9, v11);
    *(__vector4 *)(r6) = v8;
    fn_82D89BD8(r3);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r3 = r31 + (224);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = 6;
    *(unsigned char *)(((char *)(r31) + (42))) = (unsigned char)(r10);
    return;
L_82DF11B0:
    r5 = r30;
    r4 = r29;
    r3 = (unsigned int)fn_82DF0C68(r3, r4, r5);
    r30 = r3;
    if (((r3) == (0))) goto L_82DF1200;
    r11 = 56;
    v0 = *(const __vector4 *)(r29);
    r10 = ((unsigned int)stack) + (96);
    v13 = __lvlx((const void *)(r31), (int)(56));
    v12 = __vspltw(v13, 0x0);
    v11 = __vmulfp(v0, v12);
    *(__vector4 *)(r10) = v11;
    fn_82D89BD8(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r3 = r30 + (224);
    r4 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (76))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
L_82DF1200:
    return;
}
