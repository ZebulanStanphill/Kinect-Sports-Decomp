#include "xdk/vectorintrinsics.h"

extern double fn_8306E7E8();
extern int fn_8306E850();
extern double fn_8306E860();
extern __vector4 fn_8306ECA8();
extern __vector4 fn_8306ED30(__vector4, __vector4);
extern __vector4 fn_8306ED38(__vector4, double);
extern void fn_83075D30(__vector4, unsigned int, unsigned int);
extern int fn_83075D50();
extern float lbl_82186E60;

__vector4 fn_83075790(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v1, v2, v63;

    *(double *)((stack + (-96))) = (double)(f29);
    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r31 = r3;
    r3 = r4;
    r26 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1316))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1312))));
    r11 = (unsigned int)((int)r11 * (656));
    r29 = r11 + r31;
    r11 = (unsigned int)((int)r10 * (656));
    r25 = r11 + r31;
    r3 = (unsigned int)fn_83075D50(r3);
    *(unsigned __int64 *)(((char *)(r29) + (640))) = (unsigned __int64)(r3);
    r10 = (unsigned int)&lbl_82186E60;
    r28 = 0;
    r27 = r25;
    r30 = r29 + (320);
    r24 = -320;
    f31 = (double)(*(const float *)((&lbl_82186E60)));
L_830757F4:
    r5 = r28;
    r4 = r26;
    r3 = ((unsigned int)stack) + (80);
    fn_83075D30(v1, r3, r4);
    v63 = *(const __vector4 *)(r3);
    *(__vector4 *)(((const char *)(r30) + (int)(r24))) = v63;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1320))));
    if (((int)(r11) <= (int)(0))) goto L_8307584C;
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r25) + (640))));
    r3 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (640))));
    f1 = fn_8306E860(r3, r4);
    f2 = f31;
    f1 = fn_8306E7E8(f1, f2);
    v2 = *(const __vector4 *)(r27);
    f29 = (double)(float)(f30 / f1);
    v1 = *(const __vector4 *)(((const char *)(r30) + (int)(r24)));
    v1 = fn_8306ED30(v1, v2);
    *(__vector4 *)(r30) = v1;
    f1 = f29;
    v1 = fn_8306ED38(v1, f1);
    goto L_83075850;
L_8307584C:
    v1 = fn_8306ECA8();
L_83075850:
    r28 = r28 + (1);
    *(__vector4 *)(r30) = v1;
    r30 = r30 + (16);
    r27 = r27 + (16);
    if (((int)(r28) < (int)(20))) goto L_830757F4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1316))));
    r4 = 2;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1320))));
    r9 = (unsigned int)(1 - (int)r10);
    r3 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (1316))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (1320))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (1312))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_8306E850(r3, r4);
    *(unsigned int *)(((char *)(r31) + (1320))) = (unsigned int)(r3);
    f29 = (double)(*(const double *)((stack + (-96))));
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return v1;
}
