#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_82526C70();
extern int fn_82558150();
extern int fn_82558210();
extern int fn_82587B68();
extern float lbl_8218E8E8;
extern unsigned int lbl_82196582[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82529508(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13, v77;

    r31 = r3;
    r3 = (unsigned int)fn_82558150();
    r11 = 1468;
    r4 = 3;
    *(unsigned short *)((r31)) = (unsigned short)(r11);
    r3 = r31;
    r3 = (unsigned int)fn_82558210(r3, r4);
    r3 = 2;
    r3 = (unsigned int)fn_82587B68(r3, r4);
    r11 = r3;
    r4 = 64;
    r3 = r31 + (66);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82526C70(r3, r4, r5);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __vspltw(v77, 0x0);
    r8 = (unsigned int)&lbl_821CA45C;
    v13 = __vspltw(v77, 0x1);
    r11 = r31 + (1296);
    v12 = __vspltw(v77, 0x2);
    r6 = 4;
    r30 = 0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r5 = -1;
    r4 = 8;
    *(float *)(((char *)(r31) + (152))) = (float)(f0);
    *(float *)(((char *)(r31) + (156))) = (float)(f0);
    r3 = (unsigned int)&lbl_8218E8E8;
    *(float *)(((char *)(r31) + (160))) = (float)(f0);
    r9 = (unsigned int)&lbl_82196582;
    *(float *)(((char *)(r31) + (172))) = (float)(f0);
    r10 = r31 + (1312);
    *(float *)(((char *)(r31) + (168))) = (float)(f0);
    r9 = (unsigned int)&lbl_82196582;
    *(float *)(((char *)(r31) + (164))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r30);
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    *(unsigned int *)(((char *)(r31) + (1272))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (1288))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (176))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (180))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (188))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (216))) = (unsigned int)(r30);
    r8 = r10 + (64);
    *(unsigned int *)(((char *)(r31) + (232))) = (unsigned int)(r30);
    r7 = r9 - r10;
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (1248))) = (unsigned int)(r30);
    *(unsigned short *)(((char *)(r31) + (1252))) = (unsigned short)(r5);
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r30);
    *(unsigned short *)(((char *)(r31) + (1256))) = (unsigned short)(r30);
    *(unsigned short *)(((char *)(r31) + (1258))) = (unsigned short)(r30);
    *(unsigned int *)(((char *)(r31) + (1264))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (1268))) = (unsigned int)(r30);
    *(unsigned char *)(((char *)(r31) + (1262))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r31) + (1260))) = (unsigned char)(r30);
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r30);
    __stvewx(v0, (void *)(r11), (int)(0));
    __stvewx(v13, (void *)(r11), (int)(4));
    __stvewx(v12, (void *)(r11), (int)(8));
    *(unsigned int *)(((char *)(r31) + (1276))) = (unsigned int)(r30);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    *(unsigned int *)(((char *)(r31) + (1376))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (1284))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (1380))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (1280))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (1308))) = (unsigned int)(r30);
L_82529648:
    if (((r10) >= (r8))) goto L_82529668;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r10))));
    *(unsigned char *)((r10)) = (unsigned char)(r11);
    r10 = r10 + (1);
    if (((r11) != (0))) goto L_82529648;
L_82529668:
    if (((r10) != (r8))) goto L_82529670;
    *(unsigned char *)(((char *)(r10) + (-1))) = (unsigned char)(r30);
L_82529670:
    r11 = r31 + (1392);
    *(float *)(((char *)(r31) + (1456))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (1388))) = (unsigned int)(r30);
    r10 = r11 + (64);
    r9 = r9 - r11;
L_82529684:
    if (((r11) >= (r10))) goto L_825296A4;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (((r8) != (0))) goto L_82529684;
L_825296A4:
    if (((r11) != (r10))) goto L_825296AC;
    *(unsigned char *)(((char *)(r11) + (-1))) = (unsigned char)(r30);
L_825296AC:
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r30);
    r5 = 1000;
    r4 = 0;
    r3 = r31 + (240);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (1244))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (1240))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
