#include "xdk/vectorintrinsics.h"

extern void fn_82547F50();
extern int fn_825D4748();
extern int fn_825D4818();
extern int fn_825D4A58();
extern int fn_825D4D38();
extern unsigned int fn_8262EDF0();
extern void fn_826310E0();
extern void fn_82631578();
extern void fn_82631920();
extern void fn_82645EA8();
extern int fn_8264C1F8();
extern unsigned int lbl_8320A898[];
extern unsigned int lbl_832700D8[];
extern unsigned int lbl_8327F940[];
extern float lbl_83296890;
extern float lbl_83296BE0;
extern float ltcg_pool_0_0f;

double fn_8262D218(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v28, v29, v30, v31, v77;

    r11 = (unsigned int)&lbl_832700D8;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (604))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (608))));
    r29 = r3;
    r30 = (unsigned int)&lbl_832700D8;
    r31 = r4;
    r26 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-4))));
    if (((r11) == (r28))) goto L_8262D260;
    r5 = r4;
    r4 = 0;
    r3 = r28;
    fn_82547F50(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (-4))) = (unsigned int)(r28);
L_8262D260:
    if (((r27) == (0))) goto L_8262D288;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-8))));
    if (((r11) == (r27))) goto L_8262D288;
    r5 = r31;
    r4 = 2;
    r3 = r27;
    fn_82547F50(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (-8))) = (unsigned int)(r27);
L_8262D288:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (1))) goto L_8262D2BC;
    r11 = (unsigned int)&lbl_8327F940;
    r3 = r31;
    r28 = (unsigned int)&lbl_8327F940;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-60))));
    fn_82631920(r3, r4);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (68))));
    fn_82631578(r3, r4);
    r11 = 1;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
L_8262D2BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12616))));
    r11 = 7;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10460))));
    r8 = 1;
    r10 = (unsigned int)(0 - (int)r10);
    *(unsigned int *)(((char *)(r31) + (12036))) = (unsigned int)(r11);
    r11 = (r10 & r11);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (r11 & 0x0000000Fu) | ((r9) & 0xFFFFFFF0u);
    r9 = 1;
    *(unsigned int *)(((char *)(r31) + (10460))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r11 = (r11 | r18);
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    f13 = (double)(*(const float *)(((char *)(r29) + (364))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (6020))) = (float)(f0);
    *(float *)(((char *)(r31) + (6024))) = (float)(f0);
    *(float *)(((char *)(r31) + (6028))) = (float)(f0);
    *(float *)(((char *)(r31) + (6016))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (8))));
    r11 = (r11 | r7);
    *(unsigned __int64 *)(((char *)(r31) + (8))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r10 = ((r11) & 0x00001000u);
    if (((r10) != (0))) goto L_8262D3F0;
    r11 = ((r11) & 0x00002000u);
    if (((r11) != (0))) goto L_8262D3F0;
    r11 = (unsigned int)(*(const short *)(((char *)(r29) + (6))));
    r28 = 0;
    if (((int)(r11) <= (int)(0))) goto L_8262D3B8;
    r30 = r29 + (840);
L_8262D34C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (-6))));
    if (((r11) != (65534))) goto L_8262D3A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (608))));
    if (((r11) == (0))) goto L_8262D370;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (360))));
    goto L_8262D374;
L_8262D370:
    r6 = 0;
L_8262D374:
    r3 = r30;
    r3 = (unsigned int)fn_8262EDF0(r3);
    f0 = (double)(*(const float *)(((char *)(r30) + (-44))));
    r9 = r26;
    f13 = (double)(*(const float *)(((char *)(r29) + (388))));
    r8 = r6;
    r5 = r30 + (-152);
    f1 = (double)(float)(f0 * f13);
    r4 = r30 + (-168);
    r3 = r31;
    r3 = (unsigned int)fn_825D4D38(r3, r4, r5);
L_8262D3A4:
    r11 = (unsigned int)(*(const short *)(((char *)(r29) + (6))));
    r28 = r28 + (1);
    r30 = r30 + (464);
    if (((int)(r28) < (int)(r11))) goto L_8262D34C;
L_8262D3B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12616))));
    r11 = 15;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10460))));
    r10 = (unsigned int)(0 - (int)r10);
    *(unsigned int *)(((char *)(r31) + (12036))) = (unsigned int)(r11);
    r11 = (r10 & r11);
    r11 = (r11 & 0x0000000Fu) | ((r9) & 0xFFFFFFF0u);
    *(unsigned int *)(((char *)(r31) + (10460))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r11 = (r11 | r18);
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    return f1;
L_8262D3F0:
    r11 = (unsigned int)&lbl_83296BE0;
    r22 = (unsigned int)((int)r26 * (176));
    r21 = (unsigned int)&lbl_83296BE0;
    r11 = (unsigned int)&lbl_83296890;
    r19 = r21 + (160);
    r20 = (unsigned int)&lbl_83296890;
    r10 = r22 + r21;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r19))));
    if (((r11) != (0))) goto L_8262D420;
    r10 = r20 + (64);
    if (((r11) == (0))) goto L_8262D42C;
L_8262D420:
    r11 = r21 + (64);
    r11 = r22 + r11;
    goto L_8262D430;
L_8262D42C:
    r11 = r20;
L_8262D430:
    r8 = 32;
    v0 = *(const __vector4 *)(r10);
    r9 = 48;
    v13 = *(const __vector4 *)(r11);
    r26 = 16;
    r30 = ((unsigned int)stack) + (128);
    r28 = ((unsigned int)stack) + (144);
    v12 = *(const __vector4 *)(((const char *)(r10) + (32)));
    r27 = ((unsigned int)stack) + (160);
    v11 = *(const __vector4 *)(((const char *)(r10) + (48)));
    r25 = ((unsigned int)stack) + (176);
    v10 = *(const __vector4 *)(((const char *)(r10) + (16)));
    v9 = __vmrghw(v0, v12);
    v0 = __vmrglw(v0, v12);
    v12 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v8 = __vmrghw(v10, v11);
    v7 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v11 = __vmrglw(v10, v11);
    v10 = *(const __vector4 *)(((const char *)(r11) + (48)));
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (144);
    v6 = __vmrghw(v9, v8);
    r9 = ((unsigned int)stack) + (160);
    v5 = __vmrghw(v0, v11);
    r8 = ((unsigned int)stack) + (176);
    v9 = __vmrglw(v9, v8);
    r6 = 4;
    v0 = __vmrglw(v0, v11);
    r5 = ((unsigned int)stack) + (128);
    v11 = __vmsum4fp(v13, v6);
    r4 = 0;
    v8 = __vmsum4fp(v13, v5);
    r3 = r31;
    v4 = __vmsum4fp(v13, v9);
    v3 = __vmsum4fp(v12, v0);
    v13 = __vmsum4fp(v13, v0);
    v2 = __vmsum4fp(v12, v9);
    v1 = __vmsum4fp(v12, v5);
    v12 = __vmsum4fp(v12, v6);
    v30 = __vmsum4fp(v7, v9);
    v29 = __vmsum4fp(v7, v5);
    v28 = __vmsum4fp(v10, v0);
    v31 = __vmsum4fp(v7, v0);
    v9 = __vmsum4fp(v10, v9);
    v5 = __vmsum4fp(v10, v5);
    v10 = __vmsum4fp(v10, v6);
    v7 = __vmsum4fp(v7, v6);
    v0 = __vmrghw(v11, v8);
    v13 = __vmrghw(v4, v13);
    v11 = __vmrghw(v2, v3);
    v12 = __vmrghw(v12, v1);
    v0 = __vmrghw(v0, v13);
    v13 = __vmrghw(v12, v11);
    v11 = __vmrghw(v9, v28);
    v8 = __vmrghw(v30, v31);
    v10 = __vmrghw(v10, v5);
    v7 = __vmrghw(v7, v29);
    *(__vector4 *)(r30) = v0;
    v11 = __vmrghw(v10, v11);
    *(__vector4 *)(r28) = v13;
    v12 = __vmrghw(v7, v8);
    v9 = __vmrghw(v13, v11);
    v10 = __vmrghw(v0, v12);
    v0 = __vmrglw(v0, v12);
    v13 = __vmrglw(v13, v11);
    *(__vector4 *)(r25) = v11;
    *(__vector4 *)(r27) = v12;
    v12 = __vmrghw(v10, v9);
    v11 = __vmrglw(v10, v9);
    v10 = __vmrghw(v0, v13);
    v0 = __vmrglw(v0, v13);
    *(__vector4 *)(r11) = v12;
    *(__vector4 *)(r10) = v11;
    *(__vector4 *)(r9) = v10;
    *(__vector4 *)(r8) = v0;
    fn_826310E0(r3, r4, r5, r6, r7);
    r11 = (unsigned int)(*(const short *)(((char *)(r29) + (6))));
    r25 = 0;
    r10 = 0;
    if (((int)(r11) <= (int)(0))) goto L_8262D3B8;
    r9 = r29 + (834);
L_8262D578:
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    if (((r8) != (65534))) goto L_8262D588;
    r25 = r25 + (1);
L_8262D588:
    r10 = r10 + (1);
    r9 = r9 + (464);
    if (((int)(r10) < (int)(r11))) goto L_8262D578;
    if (((r25) == (0))) goto L_8262D3B8;
    r23 = 0;
    r27 = -168;
    r24 = (unsigned int)&lbl_8320A898;
L_8262D5AC:
    if (((int)(r23) >= (int)(1))) goto L_8262D3B8;
    r5 = ((unsigned int)stack) + (112);
    r4 = (r25 << 2);
    r3 = r31;
    r3 = (unsigned int)fn_825D4748(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8262D6E0;
    r11 = (unsigned int)(*(const short *)(((char *)(r29) + (6))));
    r28 = 0;
    if (((int)(r11) <= (int)(0))) goto L_8262D6B4;
    r30 = r29 + (840);
L_8262D5E0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (-6))));
    if (((r11) != (65534))) goto L_8262D6A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (608))));
    if (((r11) == (0))) goto L_8262D604;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (360))));
    goto L_8262D608;
L_8262D604:
    r7 = 0;
L_8262D608:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r19))));
    if (((r11) == (0))) goto L_8262D620;
    r11 = r21 + (128);
    v3 = *(const __vector4 *)(((const char *)(r22) + (int)(r11)));
    goto L_8262D638;
L_8262D620:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (592))));
    if (((r11) == (0))) goto L_8262D634;
    v3 = *(const __vector4 *)(((const char *)(r11) + (int)(r26)));
    goto L_8262D638;
L_8262D634:
    v3 = v77;
L_8262D638:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r3 = r30;
    r11 = ((r11) & 0x00001000u);
    if (((r11) == (0))) goto L_8262D674;
    r3 = (unsigned int)fn_8262EDF0(r3);
    v2 = v3;
    f0 = (double)(*(const float *)(((char *)(r30) + (-44))));
    f13 = (double)(*(const float *)(((char *)(r29) + (388))));
    r3 = ((unsigned int)stack) + (112);
    f2 = (double)(*(const float *)(((char *)(r29) + (356))));
    f1 = (double)(float)(f0 * f13);
    v1 = *(const __vector4 *)(((const char *)(r30) + (int)(r27)));
    r3 = (unsigned int)fn_825D4A58(r3, r4, r5);
    goto L_8262D6A0;
L_8262D674:
    r3 = (unsigned int)fn_8262EDF0(r3);
    r11 = -104;
    f0 = (double)(*(const float *)(((char *)(r30) + (-44))));
    f13 = (double)(*(const float *)(((char *)(r29) + (388))));
    r3 = ((unsigned int)stack) + (112);
    f2 = (double)(*(const float *)(((char *)(r29) + (356))));
    f1 = (double)(float)(f0 * f13);
    v1 = *(const __vector4 *)(((const char *)(r30) + (int)(r27)));
    v2 = *(const __vector4 *)(((const char *)(r30) + (-104)));
    r3 = (unsigned int)fn_825D4818(r3, r4, r5);
L_8262D6A0:
    r11 = (unsigned int)(*(const short *)(((char *)(r29) + (6))));
    r28 = r28 + (1);
    r30 = r30 + (464);
    if (((int)(r28) < (int)(r11))) goto L_8262D5E0;
L_8262D6B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13652))));
    r4 = 0;
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    if (((r31) != (r11))) goto L_8262D6D8;
    fn_82645EA8(r3, r4);
    goto L_8262D6E0;
L_8262D6D8:
    r5 = 0;
    r3 = (unsigned int)fn_8264C1F8(r3, r4, r5);
L_8262D6E0:
    r23 = r23 + (1);
    goto L_8262D5AC;
}
