#include "xdk/vectorintrinsics.h"

extern void fn_82263D60(unsigned int, unsigned int, unsigned int, unsigned int, __vector4, __vector4, __vector4);
extern void fn_8229D418();
extern void fn_8229F618();
extern int fn_82358FD8();
extern void fn_82359698();
extern int fn_82368C30();
extern void fn_8236B638();
extern int fn_8236B6E8();
extern void fn_8236B7E0();
extern int fn_8236BD58();
extern int fn_823C4DD0();
extern int fn_823CC298();
extern int fn_8248F9F8();
extern int fn_824CD030();
extern int fn_82508078();
extern int fn_82536590();
extern unsigned int lbl_820E975C[];
extern float lbl_821916FC;
extern double lbl_821954B0;
extern unsigned int lbl_831D18A8[];
extern unsigned int lbl_83276554[];
extern float ltcg_pool_0_0f;

__vector4 fn_823D0570(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[1216];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v77;

    *(double *)((stack + (-128))) = (double)(f30);
    *(double *)((stack + (-120))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    r31 = r3;
    r23 = r4;
    f30 = f1;
    r24 = r5;
    r26 = r6;
    r22 = r7;
    r21 = r8;
    r19 = r9;
    r27 = 0;
    if (((r11) == (0))) goto L_823D05DC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r3) == (0))) goto L_823D05DC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = r27;
    if (((r11) == (0))) goto L_823D05D4;
    r4 = r11 + (-1);
L_823D05D4:
    r5 = 0;
    r3 = (unsigned int)fn_8248F9F8(r3, r4, r5);
L_823D05DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r20 = 80;
    r9 = 3440;
    r29 = 1;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    *(unsigned char *)(((char *)(r31) + (3409))) = (unsigned char)(r27);
    *(float *)(((char *)(r31) + (4132))) = (float)(f31);
    *(unsigned char *)(((char *)(r31) + (3408))) = (unsigned char)(r27);
    *(__vector4 *)(((const char *)(r31) + (3440))) = v0;
    *(unsigned char *)(((char *)(r31) + (3410))) = (unsigned char)(r29);
    *(unsigned int *)(((char *)(r31) + (3628))) = (unsigned int)(r24);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (1072))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (3456))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (4136))) = (unsigned int)(r27);
    r3 = (unsigned int)fn_823C4DD0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r9 = (unsigned int)((int)r30 * (132));
    r28 = (unsigned int)((int)r24 * (132));
    r10 = r28 + r11;
    r8 = r11 + r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    r10 = r10 - r8;
    r10 = r10 + (1);
    if (((r10) == (0))) goto L_823D06CC;
    if (((r10) != (1))) goto L_823D0670;
    r11 = r9 + r11;
    r9 = r11 + (40);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r9);
L_823D0670:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r9 = (r24 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    r9 = r8 - r9;
    r9 = (unsigned int)((int)r9 >> 2);
    if (((r9) == (0))) goto L_823D06A0;
    if (((int)(r10) >= (int)(1))) goto L_823D06CC;
    r10 = r29;
    goto L_823D06CC;
L_823D06A0:
    r9 = (r30 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r9 - r11;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) == (0))) goto L_823D06CC;
    r10 = (unsigned int)(-(int)r10);
    if (((int)(r10) < (int)(-1))) goto L_823D06CC;
    r10 = -1;
L_823D06CC:
    if (((r10) == (-6))) goto L_823D0860;
    if (((r10) == (-4))) goto L_823D0848;
    if (((r10) == (-2))) goto L_823D0820;
    if (((r10) == (2))) goto L_823D0808;
    if (((r10) == (4))) goto L_823D07F0;
    if (((r10) == (6))) goto L_823D07D8;
    if (((r10) != (0))) goto L_823D0738;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1048))));
    if (((r11) == (0))) goto L_823D0738;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0730;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_823D0730:
    *(unsigned int *)(((char *)(r31) + (1048))) = (unsigned int)(r27);
    goto L_823D0880;
L_823D0738:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    if (((r11) != (6))) goto L_823D075C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0880;
    goto L_823D0874;
L_823D075C:
    if (((r11) != (8))) goto L_823D077C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0880;
    goto L_823D0874;
L_823D077C:
    if (((r11) != (3))) goto L_823D07C0;
    r3 = r31;
    r3 = (unsigned int)fn_82368C30(r3);
    if (((r3) == (0))) goto L_823D07C0;
    r3 = r31;
    r3 = (unsigned int)fn_82368C30(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    if (((r11) == (0))) goto L_823D07C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0880;
    goto L_823D0874;
L_823D07C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0880;
    goto L_823D0874;
L_823D07D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0880;
    goto L_823D0874;
L_823D07F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0880;
    goto L_823D0874;
L_823D0808:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0840;
    goto L_823D0834;
L_823D0820:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0840;
L_823D0834:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_823D0840:
    *(unsigned int *)(((char *)(r31) + (1048))) = (unsigned int)(r29);
    goto L_823D0880;
L_823D0848:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0880;
    goto L_823D0874;
L_823D0860:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823D0880;
L_823D0874:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_823D0880:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3628))));
    r25 = (r24 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(float *)(((char *)(r31) + (3824))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (3820))) = (unsigned int)(r23);
    r30 = r27;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1208))));
    *(unsigned int *)(((char *)(r31) + (3816))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) == (0))) goto L_823D08D4;
    r4 = 5;
    r30 = r29;
    r3 = (unsigned int)fn_823CC298(r3, r4, r5);
    r11 = (r26 & 0xFFu);
    if (((r11) == (0))) goto L_823D08DC;
    r3 = r31 + (4096);
    goto L_823D08E0;
L_823D08D4:
    r4 = 6;
    r3 = (unsigned int)fn_823CC298(r3, r4, r5);
L_823D08DC:
    r3 = r31 + (4092);
L_823D08E0:
    if (((r3) == (0))) goto L_823D08F4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + (-1);
    goto L_823D08F8;
L_823D08F4:
    r11 = r27;
L_823D08F8:
    if (((r11) == (0))) goto L_823D0908;
    r4 = 0;
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
L_823D0908:
    r11 = (r26 & 0xFFu);
    r4 = 19;
    if (((r11) == (0))) goto L_823D091C;
    *(unsigned int *)(((char *)(r31) + (3712))) = (unsigned int)(r29);
    goto L_823D0920;
L_823D091C:
    *(unsigned int *)(((char *)(r31) + (3712))) = (unsigned int)(r27);
L_823D0920:
    r3 = r31;
    fn_82359698(r3, r4);
    r11 = (unsigned int)&lbl_821954B0;
    r29 = (unsigned int)&lbl_821954B0;
    if (((r30) == (0))) goto L_823D09E0;
    r5 = 256;
    r4 = ((unsigned int)stack) + (320);
    r3 = r31;
    r3 = (unsigned int)fn_82358FD8(r3, r4, r5, r6);
    r5 = ((unsigned int)stack) + (112);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3628))));
    r3 = (unsigned int)fn_8236B6E8(r3, r4, r5);
    if (((r3) == (0))) goto L_823D097C;
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (320);
    r3 = r31;
    fn_8236B638(r3, r4, r5);
    goto L_823D09F0;
L_823D097C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    f0 = (double)(*(const float *)(((char *)(r30) + (220))));
    if (((f0) > (f31))) goto L_823D09A8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)&lbl_820E975C;
    r5 = ((unsigned int)stack) + (320);
    r4 = (unsigned int)&lbl_820E975C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    fn_8229D418(r3, r4, r5);
L_823D09A8:
    r11 = (unsigned int)&lbl_821916FC;
    f13 = (double)(*(const float *)(((char *)(r30) + (220))));
    r10 = r29 + (40);
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    f12 = (double)(float)(f13 - f0);
    r9 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r9 | r11);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f12 >= 0.0) ? f13 : f0;
    *(float *)(((char *)(r30) + (220))) = (float)(f0);
    goto L_823D09F0;
L_823D09E0:
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3628))));
    r3 = r31;
    fn_8236B7E0(r3, r4, r5);
L_823D09F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    fn_8229F618(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    if (((r11) == (8))) goto L_823D0A24;
    if (((r11) == (9))) goto L_823D0A24;
    if (((r11) == (6))) goto L_823D0A24;
L_823D0A24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = r10 - r11;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((r10) == (0))) goto L_823D0A48;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_823D0A4C;
L_823D0A48:
    r3 = r27;
L_823D0A4C:
    if (((r3) == (0))) goto L_823D0A58;
    r3 = (unsigned int)fn_824CD030(r3);
L_823D0A58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r10 = (unsigned int)((int)r24 * (33));
    r11 = r28 + r11;
    r9 = r10 + r23;
    r10 = r11 + (12);
    r10 = r9 + (26);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (r10 << 2);
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = r9 + (1);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    if (((r22) != (2))) goto L_823D0AB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r11 = r28 + r11;
    r10 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
    goto L_823D0AF8;
L_823D0AB4:
    if (((r22) != (4))) goto L_823D0AD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r11 = r28 + r11;
    r10 = r11 + (20);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r10);
    goto L_823D0AF8;
L_823D0AD8:
    if (((r22) != (6))) goto L_823D0AF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r11 = r28 + r11;
    r10 = r11 + (24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
L_823D0AF8:
    if (((r21) == (14))) goto L_823D0B34;
    if (((r21) == (15))) goto L_823D0B34;
    if (((r21) == (12))) goto L_823D0B18;
    if (((r21) != (13))) goto L_823D0B4C;
L_823D0B18:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r11 = r28 + r11;
    r10 = r11 + (28);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r10);
    goto L_823D0B4C;
L_823D0B34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r11 = r28 + r11;
    r10 = r11 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
L_823D0B4C:
    r11 = (r19 & 0xFFu);
    if (((r11) == (0))) goto L_823D0B6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r11 = r28 + r11;
    r10 = r11 + (36);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r10);
L_823D0B6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r9 = r29 + (40);
    r4 = r24;
    r11 = r28 + r11;
    r3 = r31;
    r10 = r11 + (96);
    f0 = (double)(*(const float *)(((char *)(r11) + (96))));
    f13 = (double)(float)(f0 - f30);
    r8 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r8 | r10);
    f13 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f0 : f30;
    *(float *)(((char *)(r11) + (96))) = (float)(f0);
    r3 = (unsigned int)fn_8236BD58(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1212))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)&lbl_831D18A8;
    r11 = r28 + r11;
    r10 = (unsigned int)&lbl_831D18A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r25))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    f0 = ((double)(float)(f0));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    *(float *)(((char *)(r11) + (32))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (112))));
    if (((r11) == (0))) goto L_823D0C6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2464))));
    r5 = r24;
    if (((r11) == (0))) goto L_823D0C44;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r10 = (unsigned int)&lbl_83276554;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r7 = 3024;
    r31 = 128;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r4 = r9 + (-1);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83276554)));
    v2 = *(const __vector4 *)(((const char *)(r8) + (int)(r20)));
    v3 = *(const __vector4 *)(((const char *)(r8) + (3024)));
    v1 = *(const __vector4 *)(((const char *)(r11) + (128)));
    goto L_823D0C68;
L_823D0C44:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r11 = (unsigned int)&lbl_83276554;
    r9 = 3024;
    v1 = v77;
    r6 = 0;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83276554)));
    v2 = *(const __vector4 *)(((const char *)(r10) + (int)(r20)));
    v3 = *(const __vector4 *)(((const char *)(r10) + (3024)));
L_823D0C68:
    fn_82263D60(r3, r4, r5, r6, v1, v2, v3);
L_823D0C6C:
    f30 = (double)(*(const double *)((stack + (-128))));
    f31 = (double)(*(const double *)((stack + (-120))));
    return v1;
}
