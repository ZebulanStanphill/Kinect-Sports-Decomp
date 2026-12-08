#include "xdk/vectorintrinsics.h"

extern int fn_828EB518();
extern int fn_82A1E860();
extern unsigned int lbl_8218EFD4[];
extern double lbl_821954B0;
extern unsigned int lbl_83265988[];
extern float ltcg_pool_0_0f;

void fn_82594108(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = (unsigned int)&lbl_83265988;
    r10 = (unsigned int)&lbl_8218EFD4;
    r31 = (unsigned int)&lbl_83265988;
    r9 = (r3 << 2);
    r10 = (unsigned int)&lbl_8218EFD4;
    r26 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (23348))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = (r10 & r11);
    if (((r11) == (0))) goto L_8259428C;
    r11 = r31 + (26936);
    r30 = (unsigned int)((int)r3 * (48));
    r7 = r11 + (32);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r7))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_825941A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (27144))));
    r10 = r31 + (26936);
    r11 = r31 + (26936);
    r10 = r10 + (48);
    r11 = r11 + (52);
    if (((r11) == (0))) goto L_82594184;
    *(float *)(((const char *)(r30) + (int)(r10))) = (float)(f0);
    *(float *)(((const char *)(r30) + (int)(r11))) = (float)(f0);
    goto L_825941A4;
L_82594184:
    r8 = r31 + (26936);
    r9 = r31 + (26936);
    r8 = r8 + (40);
    r9 = r9 + (44);
    f13 = (double)(*(const float *)(((const char *)(r30) + (int)(r8))));
    f12 = (double)(*(const float *)(((const char *)(r30) + (int)(r9))));
    *(float *)(((const char *)(r30) + (int)(r10))) = (float)(f13);
    *(float *)(((const char *)(r30) + (int)(r11))) = (float)(f12);
L_825941A4:
    r11 = r31 + (26936);
    r10 = (unsigned int)&lbl_821954B0;
    r9 = r11 + (52);
    r8 = (unsigned int)&lbl_821954B0;
    r11 = r31 + (26936);
    r10 = r31 + (26936);
    r11 = r11 + (56);
    f12 = (double)(*(const float *)(((const char *)(r30) + (int)(r9))));
    r6 = r10 + (48);
    f13 = (double)(*(const float *)(((char *)(r8) + (420))));
    r29 = r30 + r11;
    f12 = (double)(float)(f12 * f13);
    r11 = r31 + (26936);
    r10 = r31 + (26936);
    r11 = r11 + (44);
    *(float *)(((const char *)(r30) + (int)(r11))) = (float)(f0);
    r10 = r10 + (40);
    *(float *)(((const char *)(r30) + (int)(r10))) = (float)(f0);
    r11 = r31 + (26936);
    f11 = (double)(*(const float *)(((const char *)(r30) + (int)(r6))));
    f13 = (double)(float)(f11 * f13);
    r27 = 1;
    r28 = r11 + (58);
    *(unsigned int *)(((const char *)(r30) + (int)(r7))) = (unsigned int)(r27);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    *(double *)((stack + (80))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    *(unsigned short *)((r29)) = (unsigned short)(r10);
    *(unsigned short *)(((const char *)(r30) + (int)(r28))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (27148))));
    if (((r11) == (0))) goto L_82594280;
    if (((r26) != (255))) goto L_82594240;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    goto L_8259424C;
L_82594240:
    r3 = r26;
    r3 = (unsigned int)fn_828EB518(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (27148))));
L_8259424C:
    if (((r3) == (0))) goto L_82594280;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (244))));
    r9 = (r11 >> 3);
    r11 = (r11 & 0x7u);
    r11 = (r27 << (r11 & 31));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r10))));
    r11 = (r10 & r11);
    if (((r11) == (0))) goto L_82594280;
    r11 = 0;
    *(unsigned short *)((r29)) = (unsigned short)(r11);
    *(unsigned short *)(((const char *)(r30) + (int)(r28))) = (unsigned short)(r11);
L_82594280:
    r4 = r29;
    r3 = r26;
    r3 = (unsigned int)fn_82A1E860(r3, r4);
L_8259428C:
    return;
}
