#include "xdk/vectorintrinsics.h"

extern void fn_82300178();
extern int fn_82300210();
extern int fn_823003A8();
extern int fn_82300480();
extern int fn_823005D0();
extern int fn_823006E0();
extern int fn_823008E8();
extern void fn_82300E58();
extern float ltcg_pool_0_0f;

void fn_822FF9D0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1400))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1396))));
    r29 = 0;
    if (((r10) == (r11))) goto L_822FFA20;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r3) + (1396))) = (unsigned int)(r11);
    r11 = -1;
    *(unsigned int *)(((char *)(r3) + (1360))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (1364))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (1380))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (1384))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r3) + (1388))) = (unsigned int)(r29);
    *(float *)(((char *)(r3) + (1376))) = (float)(f0);
    *(float *)(((char *)(r3) + (1372))) = (float)(f0);
L_822FFA20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1396))));
    if (((r11) <= (0))) goto L_822FFB24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1360))));
    r3 = r31;
    r11 = (unsigned int)((int)r11 * (352));
    r30 = r11 + r31;
    r5 = r30;
    r3 = (unsigned int)fn_823008E8(r3, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1360))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (1360))) = (unsigned int)(r11);
    if (((r11) <= (2))) goto L_822FFA5C;
    *(unsigned int *)(((char *)(r31) + (1360))) = (unsigned int)(r29);
L_822FFA5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1364))));
    r11 = r11 + (1);
    if (((r11) < (3))) goto L_822FFA70;
    r11 = 3;
L_822FFA70:
    r3 = r31 + (1056);
    *(unsigned int *)(((char *)(r31) + (1364))) = (unsigned int)(r11);
    r8 = 19;
    v0 = *(const __vector4 *)(r30);
    r11 = r3 + (224);
    r10 = r3 + (208);
    r9 = r30 + (16);
    ctr = r8;
    *(__vector4 *)(r11) = v0;
    *(__vector4 *)(r10) = v0;
L_822FFA98:
    v0 = *(const __vector4 *)(r9);
    v13 = *(const __vector4 *)(r10);
    v0 = __vminfp(v13, v0);
    v13 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    v0 = *(const __vector4 *)(r9);
    v0 = __vmaxfp(v13, v0);
    *(__vector4 *)(r11) = v0;
    r9 = r9 + (16);
    if (--ctr != 0) goto L_822FFA98;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1324))));
    fn_82300E58(r3, r4);
    r3 = r31;
    fn_82300178(r3);
    r3 = r31;
    r3 = (unsigned int)fn_82300210(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1388))));
    if (((r11) == (1))) goto L_822FFB08;
    if (((r11) == (2))) goto L_822FFAFC;
    if (((r11) != (3))) goto L_822FFB10;
    r3 = (unsigned int)fn_823006E0(r3, r4, r5);
    goto L_822FFB10;
L_822FFAFC:
    r3 = r31;
    r3 = (unsigned int)fn_823005D0(r3, r4, r5);
    goto L_822FFB10;
L_822FFB08:
    r3 = r31;
    r3 = (unsigned int)fn_82300480(r3, r4, r5);
L_822FFB10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1392))));
    if (((r11) != (1))) goto L_822FFB24;
    r3 = r31;
    r3 = (unsigned int)fn_823003A8(r3, r4, r5);
L_822FFB24:
    return;
}
