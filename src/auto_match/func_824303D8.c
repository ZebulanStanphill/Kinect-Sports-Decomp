#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_82359070();
extern int fn_82359558();
extern void fn_82430D80();
extern int fn_8248F890();
extern int fn_8248F9F8();
extern float lbl_821929E8;
extern double lbl_821954B0;
extern unsigned int lbl_821BECFC[];
extern float lbl_831C7AF0;
extern unsigned int lbl_831D3488[];
extern float ltcg_pool_0_0f;

void fn_824303D8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v77;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-56);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (580))));
    r31 = r3;
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    f0 = (double)(float)(f0 + f1);
    *(float *)(((char *)(r11) + (16))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (580))));
    f0 = (double)(*(const float *)(((char *)(r11) + (108))));
    f0 = (double)(float)(f0 + f1);
    *(float *)(((char *)(r11) + (108))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (580))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    if (((r11) == (0))) goto L_8243043C;
    r5 = 1;
    r4 = 10;
    fn_82430D80(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r11 = 0;
    *(unsigned int *)(((char *)(r10) + (164))) = (unsigned int)(r11);
    goto L_82430D6C;
L_8243043C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    if (((r10) > (8))) goto L_82430D6C;
    ctr = r10;
    if (((r10) != (0))) goto L_82430C88;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) != (12))) goto L_824304A0;
    r9 = (unsigned int)&lbl_831D3488;
    f13 = (double)(*(const float *)(((char *)(r11) + (16))));
    r11 = (unsigned int)&lbl_831D3488;
    f0 = (double)(*(const float *)(((char *)(r11) + (96))));
    if (((f13) <= (f0))) goto L_824304A0;
L_82430498:
    r4 = 11;
    goto L_82430D60;
L_824304A0:
    if (((r10) != (9))) goto L_82430D6C;
    r5 = 0;
    r4 = 1;
    goto L_82430D64;
L_824304B4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r29 = 0;
    if (((r10) == (5))) goto L_824304CC;
    if (((r10) != (4))) goto L_82430520;
L_824304CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (10))) goto L_824304E8;
    if (((r11) == (13))) goto L_824304E8;
    if (((r11) != (15))) goto L_82430520;
L_824304E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    if (((r11) == (0))) goto L_82430520;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r3) == (0))) goto L_82430520;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = r29;
    if (((r11) == (0))) goto L_82430518;
    r4 = r11 + (-1);
L_82430518:
    r5 = 0;
    r3 = (unsigned int)fn_8248F9F8(r3, r4, r5);
L_82430520:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    if (((r10) == (12))) goto L_82430498;
    if (((r10) == (13))) goto L_82430498;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r11) == (2))) goto L_82430B30;
    if (((r11) == (3))) goto L_824309D0;
    if (((int)(r11) <= (int)(3))) goto L_824307E4;
    if (((int)(r11) > (int)(5))) goto L_824307E4;
    if (((r10) != (15))) goto L_82430568;
    r4 = 6;
    goto L_82430D60;
L_82430568:
    if (((r10) != (14))) goto L_82430D6C;
    r11 = (unsigned int)&lbl_831D3488;
    f13 = (double)(*(const float *)(((char *)(r27) + (16))));
    r26 = (unsigned int)&lbl_831D3488;
    f0 = (double)(*(const float *)(((char *)(r26) + (92))));
    if (((f13) > (f0))) goto L_82430594;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r11) != (4))) goto L_824305A4;
L_82430594:
    r5 = 0;
    r4 = 4;
    r3 = r31;
    fn_82430D80(r3, r4, r5);
L_824305A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    if (((r11) == (0))) goto L_824305BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    goto L_824305C0;
L_824305BC:
    r11 = r29;
L_824305C0:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r30 = 80;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r11) == (0))) goto L_82430740;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (208))));
    if (((r11) != (0))) goto L_82430740;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_831C7AF0;
    r7 = r9 + (40);
    r11 = (unsigned int)&lbl_831C7AF0;
    r9 = r9 + (40);
    if (((r11) != (5))) goto L_82430620;
    f0 = (double)(*(const float *)(((char *)(r11) + (404))));
    r8 = r11 + (296);
    f13 = (double)(*(const float *)(((char *)(r11) + (692))));
    f12 = (double)(*(const float *)(((char *)(r11) + (408))));
    f11 = (double)(*(const float *)(((char *)(r11) + (696))));
    goto L_82430634;
L_82430620:
    f0 = (double)(*(const float *)(((char *)(r11) + (836))));
    r8 = r11 + (728);
    f13 = (double)(*(const float *)(((char *)(r11) + (980))));
    f12 = (double)(*(const float *)(((char *)(r11) + (840))));
    f11 = (double)(*(const float *)(((char *)(r11) + (984))));
L_82430634:
    f10 = (double)(float)(f0 - f13);
    *(unsigned int *)(((char *)(r10) + (152))) = (unsigned int)(r8);
    f9 = (double)(float)(f12 - f11);
    r8 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r8 | r11);
    r6 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r6 | r10);
    f10 = (double)(*(const float *)(((const char *)(r7) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    f30 = (f10 >= 0.0) ? f0 : f13;
    f9 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    f29 = (f9 >= 0.0) ? f12 : f11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82430698;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    goto L_8243069C;
L_82430698:
    v0 = v77;
L_8243069C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r10 = 192;
    r28 = 1;
    r3 = 76;
    *(__vector4 *)(((const char *)(r11) + (192))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (152))));
    f0 = (double)(*(const float *)(((char *)(r10) + (104))));
    *(float *)(((char *)(r11) + (24))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(unsigned int *)(((char *)(r11) + (216))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_8248F890(r3);
    if (((r3) == (0))) goto L_8243072C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r9 = (unsigned int)&lbl_821BECFC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = -1;
    r9 = (unsigned int)&lbl_821BECFC;
    r4 = r3;
    f0 = (double)(*(const float *)(((char *)(r10) + (24))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r29);
    *(float *)(((char *)(r3) + (36))) = (float)(f30);
    *(float *)(((char *)(r3) + (40))) = (float)(f29);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r11);
    *(float *)(((char *)(r3) + (44))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r28);
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r8);
    goto L_82430730;
L_8243072C:
    r4 = r29;
L_82430730:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r3 = (unsigned int)fn_82359070(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(unsigned char *)(((char *)(r11) + (208))) = (unsigned char)(r28);
L_82430740:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82430768;
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    *(__vector4 *)(r10) = v0;
    goto L_82430770;
L_82430768:
    r11 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v77;
L_82430770:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    f0 = (double)(*(const float *)(((char *)(r26) + (84))));
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    if (((f12) > (f0))) goto L_824307DC;
    r11 = (unsigned int)&lbl_821929E8;
    f13 = (double)(*(const float *)((stack + (84))));
    r11 = (unsigned int)&lbl_821929E8;
    f0 = (double)(*(const float *)(((char *)(r11) + (120))));
    if (((f13) > (f0))) goto L_824307DC;
    f0 = (double)(*(const float *)((stack + (100))));
    if (((f0) >= (f31))) goto L_82430D6C;
    f0 = (double)(*(const float *)(((char *)(r26) + (88))));
    if (((f13) >= (f0))) goto L_82430D6C;
    f0 = (double)(*(const float *)(((char *)(r26) + (80))));
    if (((f12) <= (f0))) goto L_82430D6C;
L_824307DC:
    r4 = 5;
    goto L_82430D60;
L_824307E4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (372))));
    r11 = r11 + (28);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (468))));
    if (((r10) != (-1))) goto L_82430808;
    r28 = r29;
    goto L_8243081C;
L_82430808:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (468))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (452))));
    r10 = (r10 << 2);
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_8243081C:
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82359558(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (416))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (68))));
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)((r10)));
    if (((f0) < (f13))) goto L_82430D6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    if (((r11) == (0))) goto L_82430854;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    goto L_82430858;
L_82430854:
    r11 = r29;
L_82430858:
    if (((r11) == (0))) goto L_824309AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (216))));
    if (((r11) != (0))) goto L_824309AC;
    r11 = (unsigned int)&lbl_831C7AF0;
    r11 = (unsigned int)&lbl_831C7AF0;
    r6 = r11 + (8);
    f0 = (double)(*(const float *)(((char *)(r11) + (116))));
    f13 = (double)(*(const float *)(((char *)(r11) + (260))));
    f12 = (double)(*(const float *)(((char *)(r11) + (120))));
    f11 = (double)(*(const float *)(((char *)(r11) + (264))));
L_82430888:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r7 = (unsigned int)&ltcg_pool_0_0f;
    f10 = (double)(float)(f0 - f13);
    r8 = 1;
    f9 = (double)(float)(f12 - f11);
    r10 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    *(unsigned int *)(((char *)(r9) + (152))) = (unsigned int)(r6);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r10 + (40);
    r10 = r10 + (40);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r5 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (152))));
    r3 = (((r6 << 27) | (r6 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r6 = (((r6 << 30) | (r6 >> 2)) & 0x00000004u);
    r9 = (r5 | r9);
    r6 = (r3 | r6);
    f10 = (double)(*(const float *)(((char *)(r4) + (104))));
    *(float *)(((char *)(r7) + (24))) = (float)(f10);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(unsigned int *)(((char *)(r7) + (216))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f9 = (double)(*(const float *)(((const char *)(r10) + (int)(r6))));
    f30 = (f10 >= 0.0) ? f0 : f13;
    f29 = (f9 >= 0.0) ? f12 : f11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (148))));
    if (((r11) == (0))) goto L_82430924;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = r11 + (-1);
    goto L_82430928;
L_82430924:
    r11 = r29;
L_82430928:
    if (((r11) != (0))) goto L_824309A4;
    r3 = 76;
    r3 = (unsigned int)fn_8248F890(r3);
    if (((r3) == (0))) goto L_82430998;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r11 = -1;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r9 = (unsigned int)&lbl_821BECFC;
    r4 = r3;
    r9 = (unsigned int)&lbl_821BECFC;
    f0 = (double)(*(const float *)(((char *)(r10) + (24))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r29);
    *(float *)(((char *)(r3) + (36))) = (float)(f30);
    *(float *)(((char *)(r3) + (40))) = (float)(f29);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r11);
    *(float *)(((char *)(r3) + (44))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r29);
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r8);
    goto L_8243099C;
L_82430998:
    r4 = r29;
L_8243099C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r3 = (unsigned int)fn_82359070(r3, r4, r5);
L_824309A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(float *)(((char *)(r11) + (108))) = (float)(f31);
L_824309AC:
    r11 = (unsigned int)&lbl_831D3488;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r11 = (unsigned int)&lbl_831D3488;
    f13 = (double)(*(const float *)(((char *)(r10) + (108))));
    f0 = (double)(*(const float *)(((char *)(r11) + (104))));
L_824309C0:
    if (((f13) <= (f0))) goto L_82430D6C;
    r4 = 7;
    goto L_82430D60;
L_824309D0:
    if (((r10) != (14))) goto L_82430D6C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    if (((r11) == (0))) goto L_824309F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    goto L_824309F4;
L_824309F0:
    r11 = r29;
L_824309F4:
    if (((r11) == (0))) goto L_82430B24;
    r11 = (unsigned int)&lbl_831C7AF0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = (unsigned int)&lbl_831C7AF0;
    f31 = (double)(*(const float *)(((char *)(r30) + (1268))));
    f30 = (double)(*(const float *)(((char *)(r30) + (1124))));
    f29 = (double)(*(const float *)(((char *)(r30) + (1272))));
    f28 = (double)(*(const float *)(((char *)(r30) + (1128))));
    r3 = (unsigned int)fn_82359558(r3, r4, r5);
    r11 = 128;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r9 = 192;
    r8 = r30 + (1016);
    r28 = 1;
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    r3 = 76;
    *(__vector4 *)(((const char *)(r10) + (192))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(unsigned int *)(((char *)(r11) + (152))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (152))));
    f0 = (double)(*(const float *)(((char *)(r10) + (104))));
    *(float *)(((char *)(r11) + (24))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    *(unsigned int *)(((char *)(r11) + (216))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_8248F890(r3);
    if (((r3) == (0))) goto L_82430B18;
    f13 = (double)(float)(f30 - f31);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(float)(f28 - f29);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r7 = (unsigned int)&lbl_821BECFC;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)&lbl_821954B0;
    r4 = r3;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r10 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)(((char *)(r8) + (24))));
    r8 = (unsigned int)&lbl_821BECFC;
    r9 = r10 + (40);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r29);
    r10 = r10 + (40);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r29);
    r11 = -1;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r29);
    r30 = (((r7 << 27) | (r7 >> 5)) & 0x00000004u);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r29);
    r27 = (((r5 << 27) | (r5 >> 5)) & 0x00000004u);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r29);
    r7 = (((r7 << 30) | (r7 >> 2)) & 0x00000004u);
    *(float *)(((char *)(r3) + (44))) = (float)(f11);
    r5 = (((r5 << 30) | (r5 >> 2)) & 0x00000004u);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r11);
    r7 = (r30 | r7);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    r5 = (r27 | r5);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r28);
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r6);
    f0 = (double)(*(const float *)(((const char *)(r9) + (int)(r7))));
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r5))));
    f0 = (f0 >= 0.0) ? f30 : f31;
    f13 = (f13 >= 0.0) ? f28 : f29;
    *(float *)(((char *)(r3) + (36))) = (float)(f0);
    *(float *)(((char *)(r3) + (40))) = (float)(f13);
    goto L_82430B1C;
L_82430B18:
    r4 = r29;
L_82430B1C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r3 = (unsigned int)fn_82359070(r3, r4, r5);
L_82430B24:
    r5 = 0;
    r4 = 2;
    goto L_82430D64;
L_82430B30:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (372))));
    r11 = r11 + (28);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (468))));
    if (((r10) != (-1))) goto L_82430B54;
    r28 = r29;
    goto L_82430B68;
L_82430B54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (468))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (452))));
    r10 = (r10 << 2);
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_82430B68:
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82359558(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (416))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (68))));
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)((r10)));
    if (((f0) < (f13))) goto L_82430D6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    if (((r11) == (0))) goto L_82430BA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    goto L_82430BA4;
L_82430BA0:
    r11 = r29;
L_82430BA4:
    if (((r11) == (0))) goto L_824309AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (216))));
    if (((r11) != (0))) goto L_824309AC;
    r11 = (unsigned int)&lbl_831C7AF0;
    r11 = (unsigned int)&lbl_831C7AF0;
    r6 = r11 + (1304);
    f0 = (double)(*(const float *)(((char *)(r11) + (1412))));
    f13 = (double)(*(const float *)(((char *)(r11) + (1556))));
    f12 = (double)(*(const float *)(((char *)(r11) + (1416))));
    f11 = (double)(*(const float *)(((char *)(r11) + (1560))));
    goto L_82430888;
L_82430BD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) != (15))) goto L_82430D6C;
    r5 = 0;
    r4 = 3;
    r3 = r31;
    fn_82430D80(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r29 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    if (((r11) == (0))) goto L_82430C10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    goto L_82430C14;
L_82430C10:
    r11 = r29;
L_82430C14:
    if (((r11) == (0))) goto L_82430D6C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82359558(r3, r4, r5);
    r11 = 128;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (580))));
    r9 = 176;
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    *(__vector4 *)(((const char *)(r10) + (176))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    if (((r11) == (0))) goto L_82430D6C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r3) == (0))) goto L_82430D6C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = r29;
    if (((r11) == (0))) goto L_82430C68;
    r4 = r11 + (-1);
L_82430C68:
    r5 = 0;
    r3 = (unsigned int)fn_8248F9F8(r3, r4, r5);
    goto L_82430D6C;
L_82430C74:
    r10 = (unsigned int)&lbl_831D3488;
    f13 = (double)(*(const float *)(((char *)(r11) + (16))));
    r11 = (unsigned int)&lbl_831D3488;
    f0 = (double)(*(const float *)(((char *)(r11) + (96))));
    goto L_824309C0;
L_82430C88:
    r10 = (unsigned int)&lbl_831D3488;
    f13 = (double)(*(const float *)(((char *)(r11) + (108))));
    r11 = (unsigned int)&lbl_831D3488;
    f0 = (double)(*(const float *)(((char *)(r11) + (108))));
    goto L_82430D0C;
L_82430C9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) == (10))) goto L_82430CB8;
    if (((r11) == (13))) goto L_82430CB8;
    if (((r11) != (15))) goto L_82430D6C;
L_82430CB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    if (((r11) == (0))) goto L_82430CF0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r3) == (0))) goto L_82430CF0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = 0;
    if (((r11) == (0))) goto L_82430CE8;
    r4 = r11 + (-1);
L_82430CE8:
    r5 = 0;
    r3 = (unsigned int)fn_8248F9F8(r3, r4, r5);
L_82430CF0:
    r5 = 0;
    r4 = 6;
    goto L_82430D64;
L_82430CFC:
    r10 = (unsigned int)&lbl_831D3488;
    f13 = (double)(*(const float *)(((char *)(r11) + (108))));
    r11 = (unsigned int)&lbl_831D3488;
    f0 = (double)(*(const float *)(((char *)(r11) + (100))));
L_82430D0C:
    if (((f13) <= (f0))) goto L_82430D6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r11 = r11 + (28);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (468))));
    if (((r10) != (-1))) goto L_82430D38;
    r11 = 0;
    goto L_82430D4C;
L_82430D38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (468))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (452))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_82430D4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (420))));
    if (((r11) == (0))) goto L_82430D6C;
    r4 = 9;
L_82430D60:
    r5 = 1;
L_82430D64:
    r3 = r31;
    fn_82430D80(r3, r4, r5);
L_82430D6C:
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
}
