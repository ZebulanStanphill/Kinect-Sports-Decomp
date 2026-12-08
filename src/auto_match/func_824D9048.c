#include "xdk/vectorintrinsics.h"

extern int __restvmx_119();
extern int fn_824D9220();
extern int fn_824D94E0();
extern int fn_824D9D48();
extern float fn_8255A070(__vector4);
extern __vector4 fn_8255AE78(__vector4, double);
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831C3E30[];

unsigned int fn_824D9048(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5, __vector4 v6, __vector4 v7, __vector4 v8, __vector4 v9)
{
    __declspec(align(16)) unsigned char stack_buf[736];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v77, v119, v120, v121, v122, v123, v124, v125, v126, v127;

    *(double *)((stack + (-96))) = (double)(f29);
    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r12 = ((unsigned int)stack) + (-96);
    v126 = v3;
    r27 = r4;
    v125 = v1;
    f31 = f1;
    v122 = v2;
    f30 = f2;
    v121 = v4;
    r28 = r7;
    v1 = v126;
    r31 = r8;
    v120 = v5;
    f29 = f3;
    v127 = v6;
    r29 = r10;
    v119 = v7;
    v124 = v8;
    v123 = v9;
    f1 = fn_8255A070(v1);
    v1 = v127;
    v1 = fn_8255AE78(v1, f1);
    r11 = (unsigned int)&lbl_831C3E30;
    r11 = (unsigned int)&lbl_831C3E30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (196))));
    if (((r11) == (0))) goto L_824D90D0;
    v1 = v126;
L_824D90D0:
    r11 = (unsigned int)&lbl_821CA45C;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (772))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (788))));
    r10 = 0;
    r11 = (unsigned int)&lbl_821CA45C;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (796))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (700))));
    *(__vector4 *)(r26) = v77;
    *(unsigned int *)((r30)) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)((r25)) = (float)(f0);
    if (((r24) != (0))) goto L_824D9158;
    v3 = v125;
    r7 = ((unsigned int)stack) + (224);
    v2 = v127;
    r6 = r29;
    r5 = r31;
    r4 = r28;
    r3 = r27;
    r3 = (unsigned int)fn_824D9D48(r3, r4, r5);
    r11 = (unsigned int)((int)r3 * (48));
    *(unsigned int *)((r30)) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (780))));
    r11 = r11 + r31;
    r9 = 16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r11 * (48));
    r11 = r11 + r31;
    v2 = *(const __vector4 *)(r11);
    v3 = *(const __vector4 *)(((const char *)(r11) + (16)));
    goto L_824D916C;
L_824D9158:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (756))));
    v2 = v124;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (780))));
    v3 = v123;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
L_824D916C:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (1))) goto L_824D91D4;
    if (((r11) != (2))) goto L_824D9200;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (764))));
    r8 = 1;
    if (((r11) != (0))) goto L_824D9194;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (692))));
L_824D9194:
    v7 = v119;
    r10 = r26;
    v6 = v127;
    r9 = r24;
    v5 = v120;
    r7 = r29;
    v4 = v121;
    r3 = r27;
    v3 = v126;
    f3 = f29;
    v2 = v122;
    f2 = f30;
    v1 = v125;
    f1 = f31;
    r3 = (unsigned int)fn_824D94E0(r3, r4, r5);
    goto L_824D9200;
L_824D91D4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (764))));
    v1 = v122;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (692))));
    r7 = r25;
    r11 = r11 + (-1);
    f1 = f31;
    r6 = r26;
    r4 = r29;
    r5 = (r11 & r10);
    r3 = (unsigned int)fn_824D9220(r3, r4, r5);
L_824D9200:
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restvmx_119(r3, r4, r5);
    f29 = (double)(*(const double *)((stack + (-96))));
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return r3;
}
