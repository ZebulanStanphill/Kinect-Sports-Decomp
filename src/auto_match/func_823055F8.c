#include "xdk/vectorintrinsics.h"

extern int fn_8225F160();
extern int fn_822AA718();
extern int fn_82305850();
extern int fn_82305A30();
extern int fn_823CC7A0();
extern float lbl_8218E8E8;
extern float lbl_821916FC;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

double fn_823055F8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13, v125, v126, v127;

    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r3;
    r3 = (unsigned int)fn_823CC7A0();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)((int)r3 * (300));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (2464))));
    r11 = r11 + r29;
    r25 = 1;
    r26 = 0;
    r28 = r11 + (1224);
    if (((r30) == (0))) goto L_823056E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r29 = 128;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r11) == (0))) goto L_82305678;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r10) == (0))) goto L_82305678;
    r10 = 304;
    v126 = *(const __vector4 *)(((const char *)(r11) + (304)));
    goto L_8230567C;
L_82305678:
    v126 = *(const __vector4 *)(((const char *)(r30) + (int)(r29)));
L_8230567C:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822AA718(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r3;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r3 = ((unsigned int)stack) + (80);
    v125 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v127 = *(const __vector4 *)(r10);
    r3 = (unsigned int)fn_822AA718(r3, r4);
    r11 = (unsigned int)&lbl_821916FC;
    v13 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_821916FC;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r26 = r25;
    v0 = __lvlx((const void *)(r11), (int)(0));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v0, v127, v126);
    v0 = __vsubfp(v125, v0);
    v0 = __vmsum3fp(v0, v13);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) > (f0))) goto L_823056E4;
    r26 = 0;
L_823056E4:
    r3 = (unsigned int)fn_8225F160(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r27 = r28 + (52);
    if (((r11) == (0))) goto L_823056FC;
    r27 = r28 + (40);
L_823056FC:
    r28 = 0;
    r30 = r31 + (32);
    r29 = r27;
L_82305708:
    r6 = r30;
    f1 = (double)(*(const float *)((r29)));
    r5 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82305850(r3, r4, r5);
    if (((r3) != (0))) goto L_82305750;
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((r28) < (3))) goto L_82305708;
    r6 = r30;
    f1 = (double)(*(const float *)(((char *)(r27) + (8))));
    r5 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82305850(r3, r4, r5);
    if (((r3) == (0))) goto L_82305788;
L_82305750:
    if (((r26) != (0))) goto L_823057C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (unsigned int)((int)r10 * (7));
    r11 = r10 + r11;
    r11 = (unsigned int)((int)r11 * (48));
    r11 = r11 + r9;
    r10 = r11 + (4240);
    *(unsigned char *)(((char *)(r11) + (4276))) = (unsigned char)(r25);
    v0 = *(const __vector4 *)(r30);
    *(__vector4 *)(r10) = v0;
L_82305788:
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_82305A30(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)&lbl_8218E8E8;
    r9 = (unsigned int)&lbl_8218E8E8;
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(r30) = v0;
L_823057C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = (unsigned int)&lbl_8329EA20;
    r10 = 4;
    v13 = *(const __vector4 *)(r30);
    r9 = (unsigned int)&lbl_8329EA20;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    v12 = *(const __vector4 *)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    v0 = __lvlx((const void *)(r9), (int)(4));
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r25);
    v0 = __vspltw(v0, 0x0);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r30) = v12;
    if (((r26) == (0))) goto L_8230582C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r9 = (unsigned int)((int)r9 * (7));
    r10 = r9 + r10;
    r10 = (unsigned int)((int)r10 * (48));
    r11 = r10 + r11;
    r10 = r11 + (4240);
    *(unsigned char *)(((char *)(r11) + (4276))) = (unsigned char)(r25);
    v0 = *(const __vector4 *)(r30);
    *(__vector4 *)(r10) = v0;
L_8230582C:
    return f1;
}
