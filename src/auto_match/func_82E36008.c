#include "xdk/vectorintrinsics.h"

extern float lbl_82006848;
extern float lbl_82021534;
extern float lbl_8207F528;
extern float lbl_8208DDB4;
extern float lbl_8208DDB8;
extern float lbl_8208DDBC;
extern float lbl_8208DDC0;
extern float lbl_8208DDC4;
extern float lbl_8208DDC8;
extern float lbl_8208DDCC;
extern float lbl_8208DDD0;

void fn_82E36008(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11;
    double f0, f13;

    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = 1000;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30544))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (84))));
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (34))));
    f0 = f12;
    r4 = (r5 << 4);
    r11 = (unsigned int)((int)r4 / (int)r6);
    r11 = r11 + (500);
    r10 = r10 + (-1);
    r7 = (r6 & ~r10);
    if (0) goto L_82E36080;
    r10 = r8 - r11;
    r7 = r11;
    r6 = r10;
    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r7);
    f0 = (double)(*(const double *)((stack + (-16))));
    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r6);
    f13 = (double)(*(const double *)((stack + (-16))));
    f11 = (double)(__int64)(f0);
    f10 = (double)(__int64)(f13);
    f9 = ((double)(float)(f11));
    f8 = ((double)(float)(f10));
    f0 = (double)(float)(f8 / f9);
L_82E36080:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30176))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30540))));
    if (((f0) < (f13))) goto L_82E360D4;
    f0 = f12;
    f13 = f12;
    goto L_82E36170;
L_82E360D4:
    r11 = (unsigned int)&lbl_8208DDD0;
    f13 = (double)(*(const float *)((&lbl_8208DDD0)));
    if (((f0) < (f13))) goto L_82E360F0;
    r11 = (unsigned int)&lbl_8208DDCC;
    f0 = (double)(*(const float *)((&lbl_8208DDCC)));
    goto L_82E3616C;
L_82E360F0:
    r11 = (unsigned int)&lbl_8208DDC8;
    f13 = (double)(*(const float *)((&lbl_8208DDC8)));
    if (((f0) < (f13))) goto L_82E3610C;
    goto L_82E3616C;
L_82E3610C:
    if (((f0) < (f13))) goto L_82E36128;
    goto L_82E3616C;
L_82E36128:
    if (((f0) < (f12))) goto L_82E3613C;
    r11 = (unsigned int)&lbl_8208DDC4;
    f0 = (double)(*(const float *)((&lbl_8208DDC4)));
    goto L_82E3616C;
L_82E3613C:
    r11 = (unsigned int)&lbl_8207F528;
    f13 = (double)(*(const float *)((&lbl_8207F528)));
    if (((f0) < (f13))) goto L_82E36158;
    r11 = (unsigned int)&lbl_8208DDC0;
    f0 = (double)(*(const float *)((&lbl_8208DDC0)));
    goto L_82E3616C;
L_82E36158:
L_82E3616C:
    f13 = f0;
L_82E36170:
    f11 = (double)(*(const float *)(((char *)(r3) + (30232))));
    f0 = (double)(float)(f11 * f0);
    *(float *)(((char *)(r3) + (30232))) = (float)(f0);
    if (((f13) <= (f12))) goto L_82E36188;
    f13 = f12;
L_82E36188:
    r11 = 0x00000000u;
    f12 = (double)(*(const float *)(((char *)(r3) + (30236))));
    f12 = (double)(float)(f12 * f13);
    *(float *)(((char *)(r3) + (30236))) = (float)(f12);
    r10 = r11 | 0xAC44u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (80))));
    if (((int)(r11) < (int)(r10))) goto L_82E361B4;
    r11 = (unsigned int)&lbl_8208DDBC;
    f13 = (double)(*(const float *)((&lbl_8208DDBC)));
    goto L_82E36214;
L_82E361B4:
    if (((int)(r11) < (int)(32000))) goto L_82E361C8;
    r11 = (unsigned int)&lbl_8208DDB8;
    f13 = (double)(*(const float *)((&lbl_8208DDB8)));
    goto L_82E36214;
L_82E361C8:
    if (((int)(r11) < (int)(22050))) goto L_82E361DC;
    r11 = (unsigned int)&lbl_8208DDB4;
    f13 = (double)(*(const float *)((&lbl_8208DDB4)));
    goto L_82E36214;
L_82E361DC:
    if (((int)(r11) < (int)(16000))) goto L_82E361F0;
    r11 = (unsigned int)&lbl_82021534;
    f13 = (double)(*(const float *)((&lbl_82021534)));
    goto L_82E36214;
L_82E361F0:
    if (((int)(r11) < (int)(11025))) goto L_82E36204;
    r11 = (unsigned int)&lbl_82021534;
    f13 = (double)(*(const float *)((&lbl_82021534)));
    goto L_82E36214;
L_82E36204:
    if (((int)(r11) < (int)(8000))) goto L_82E36224;
L_82E36214:
    if (((f0) > (f13))) goto L_82E36220;
    f0 = f13;
L_82E36220:
    *(float *)(((char *)(r3) + (30232))) = (float)(f0);
L_82E36224:
    r11 = (unsigned int)&lbl_82006848;
    f13 = (double)(*(const float *)(((char *)(r3) + (30232))));
    f0 = (double)(*(const float *)((&lbl_82006848)));
    f0 = (double)(float)(f13 + f0);
    if (((f12) <= (f0))) goto L_82E36240;
    f0 = f12;
L_82E36240:
    *(float *)(((char *)(r3) + (30236))) = (float)(f0);
    return;
}
