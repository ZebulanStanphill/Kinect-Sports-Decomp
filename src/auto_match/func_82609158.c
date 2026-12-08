#include "xdk/vectorintrinsics.h"

extern void fn_82522D98();
extern int fn_82522ED8();
extern float lbl_82193AD8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA820[];
extern unsigned int lbl_831E796C[];
extern unsigned int lbl_8329E430[];
extern unsigned int lbl_8329E440[];
extern float ltcg_pool_0_0f;

void fn_82609158(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-152))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (176))));
    r23 = r3;
    r20 = 0;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_82609660;
    r10 = (unsigned int)&lbl_8329E440;
    r11 = (unsigned int)&lbl_8329E430;
    r9 = (unsigned int)&lbl_8329E430;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8329E440)));
    r8 = (r11 & 0x1u);
    if (((r8) != (0))) goto L_826091B8;
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_8329E440)) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(r8);
    *(__vector4 *)(r9) = v0;
    goto L_826091BC;
L_826091B8:
    v0 = *(const __vector4 *)(r9);
L_826091BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (160))));
    r21 = 16;
    r8 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (164))));
    r11 = r10 + (1376);
    r24 = r23 + (160);
    r29 = 1376;
    v12 = *(const __vector4 *)(((const char *)(r10) + (16)));
    v13 = __vsubfp(v12, v0);
    v12 = __vaddfp(v12, v0);
    *(__vector4 *)(r8) = v13;
    if (((r11) >= (r9))) goto L_82609228;
    r10 = r9 - r11;
    r10 = r10 + (-1);
    r10 = (r10 / r29);
    r10 = r10 + (1);
    ctr = r10;
L_82609204:
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r21)));
    r11 = r11 + (1376);
    v10 = __vsubfp(v11, v0);
    v11 = __vaddfp(v11, v0);
    v13 = __vminfp(v13, v10);
    v12 = __vmaxfp(v12, v11);
    if (--ctr != 0) goto L_82609204;
    r11 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r11) = v13;
L_82609228:
    v0 = __vsubfp(v12, v13);
    r10 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)&lbl_82193AD8;
    r9 = 32;
    r30 = (unsigned int)&lbl_82193AD8;
    r11 = 48;
    *(__vector4 *)(((const char *)(r23) + (32))) = v13;
    f0 = (double)(*(const float *)(((char *)(r30) + (-20976))));
    *(__vector4 *)(((const char *)(r23) + (48))) = v12;
    *(__vector4 *)(r10) = v0;
    f12 = (double)(*(const float *)((stack + (100))));
    f13 = (double)(*(const float *)((stack + (104))));
    f11 = (double)(*(const float *)((stack + (96))));
    f11 = (double)(float)(f11 + f0);
    *(double *)((stack + (80))) = (double)(f11);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    f12 = (double)(float)(f12 + f0);
    f0 = (double)(float)(f13 + f0);
    *(double *)((stack + (80))) = (double)(f13);
    *(double *)((stack + (96))) = (double)(f0);
    r22 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)((int)r28 * (int)r22);
    r31 = (unsigned int)((int)r11 * (int)r27);
    r3 = (r31 << 1);
    fn_82522D98(r3);
    if (((int)(r31) <= (int)(0))) goto L_826092C0;
    r11 = r3 + (-2);
    r10 = -1;
    if (((r31) == (0))) goto L_826092C0;
    ctr = r31;
L_826092B8:
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r10);
    r11 = (unsigned int)(((char *)(r11) + (2)));
    if (--ctr != 0) goto L_826092B8;
L_826092C0:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r8 = r20;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (164))));
    if (((r11) >= (r10))) goto L_82609370;
    r10 = r10 - r11;
    r11 = r11 + (-1298);
    r10 = r10 + (-1);
    r10 = (r10 / r29);
    r10 = r10 + (1);
    ctr = r10;
L_826092EC:
    f0 = (double)(*(const float *)(((char *)(r11) + (1322))));
    r6 = r8;
    f13 = (double)(*(const float *)((stack + (120))));
    r8 = r8 + (1);
    f0 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)(((char *)(r11) + (1314))));
    f13 = (double)(*(const float *)((stack + (112))));
    f13 = (double)(float)(f12 - f13);
    f12 = (double)(*(const float *)(((char *)(r11) + (1318))));
    f11 = (double)(*(const float *)((stack + (116))));
    f12 = (double)(float)(f12 - f11);
    *(double *)((stack + (96))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (r10 & 0xFFu);
    *(double *)((stack + (96))) = (double)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(double *)((stack + (96))) = (double)(f0);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r9 & 0xFFu);
    r7 = (r7 & 0xFFu);
    *(unsigned char *)(((char *)(r11) + (1374))) = (unsigned char)(r9);
    *(unsigned char *)(((char *)(r11) + (1375))) = (unsigned char)(r7);
    r7 = (unsigned int)((int)r7 * (int)r28);
    *(unsigned char *)(((char *)(r11) + (1376))) = (unsigned char)(r10);
    r11 = (unsigned int)(((char *)(r11) + (1376)));
    r7 = r7 + r10;
    r10 = (unsigned int)((int)r7 * (int)r27);
    r10 = r10 + r9;
    r10 = (r10 << 1);
    *(unsigned short *)(((const char *)(r10) + (int)(r3))) = (unsigned short)(r6);
    if (--ctr != 0) goto L_826092EC;
L_82609370:
    r6 = (unsigned int)(*(const unsigned int *)((r24)));
    r29 = r20;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (164))));
    if (((r6) >= (r25))) goto L_8260965C;
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)(((char *)(r30) + (488))));
    f10 = (double)(*(const float *)(((char *)(r30) + (24))));
    r10 = (unsigned int)&lbl_821CA820;
    r30 = (unsigned int)&lbl_821954B0;
    r26 = (unsigned int)&lbl_821CA820;
    f9 = (double)(*(const float *)(((char *)(r30) + (2196))));
    f11 = (double)(*(const float *)(((char *)(r30) + (388))));
L_826093A4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (65))));
    r31 = r20;
    r11 = (unsigned int)(signed char)r11;
    if (((int)(r11) <= (int)(0))) goto L_8260964C;
    r4 = r6 + (1152);
    r5 = r6 + (208);
L_826093BC:
    r7 = r5 + (24);
    f0 = (double)(*(const float *)(((char *)(r5) + (16))));
    r11 = r7 + (-8);
    if (((f0) >= (f11))) goto L_826093DC;
    r10 = (unsigned int)(*(const unsigned short *)((r5)));
    r10 = r10 | 0x1u;
    goto L_826093EC;
L_826093DC:
    if (((f0) <= (f12))) goto L_826093F0;
    r10 = (unsigned int)(*(const unsigned short *)((r5)));
    r10 = r10 | 0x2u;
L_826093EC:
    *(unsigned short *)((r5)) = (unsigned short)(r10);
L_826093F0:
    f0 = (double)(*(const float *)(((char *)(r7) + (-4))));
    if (((f0) >= (f11))) goto L_82609408;
    r10 = (unsigned int)(*(const unsigned short *)((r5)));
    r10 = r10 | 0x4u;
    goto L_82609418;
L_82609408:
    if (((f0) <= (f12))) goto L_8260941C;
    r10 = (unsigned int)(*(const unsigned short *)((r5)));
    r10 = r10 | 0x8u;
L_82609418:
    *(unsigned short *)((r5)) = (unsigned short)(r10);
L_8260941C:
    f0 = (double)(*(const float *)((r7)));
    if (((f0) >= (f11))) goto L_82609434;
    r10 = (unsigned int)(*(const unsigned short *)((r5)));
    r10 = r10 | 0x10u;
    goto L_82609444;
L_82609434:
    if (((f0) <= (f12))) goto L_82609448;
    r10 = (unsigned int)(*(const unsigned short *)((r5)));
    r10 = r10 | 0x20u;
L_82609444:
    *(unsigned short *)((r5)) = (unsigned short)(r10);
L_82609448:
    r10 = (unsigned int)(*(const unsigned short *)((r4)));
    if (((r10) != (65535))) goto L_82609630;
    v0 = *(const __vector4 *)(r11);
    r11 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(r26);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r20);
    v13 = __vand(v0, v13);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r20);
    *(__vector4 *)(r11) = v13;
    f0 = (double)(*(const float *)((stack + (112))));
    f13 = (double)(*(const float *)((stack + (116))));
    if (((f0) >= (f13))) goto L_826094A0;
    f0 = (double)(*(const float *)((stack + (120))));
    if (((f13) >= (f0))) goto L_82609498;
    r11 = 2;
    goto L_826094B4;
L_82609498:
    r11 = 1;
    goto L_826094B4;
L_826094A0:
    f13 = (double)(*(const float *)((stack + (120))));
    r11 = 2;
    if (((f0) < (f13))) goto L_826094B4;
    r11 = r20;
L_826094B4:
    r10 = r11 + (4);
    r11 = (r11 << 2);
    r10 = (r10 << 2);
    r9 = -1;
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r5))));
    r10 = ((unsigned int)stack) + (96);
    if (((f0) < (f31))) goto L_826094D8;
    r9 = 1;
L_826094D8:
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r9);
    r19 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (76))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = r11 + r8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (77))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (78))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = r9 + r19;
    r10 = r10 + r8;
    if (((int)(r11) < (int)(0))) goto L_82609548;
    if (((int)(r11) >= (int)(r27))) goto L_82609548;
    if (((int)(r10) < (int)(0))) goto L_82609548;
    if (((int)(r10) >= (int)(r22))) goto L_82609548;
    if (((int)(r9) < (int)(0))) goto L_82609548;
    if (((int)(r9) >= (int)(r28))) goto L_82609548;
    r10 = (unsigned int)((int)r10 * (int)r28);
    r10 = r10 + r9;
    r10 = (unsigned int)((int)r10 * (int)r27);
    r11 = r10 + r11;
    r11 = (r11 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r3))));
    goto L_82609550;
L_82609548:
    r8 = 0x00000000u;
    r8 = r8 | 0xFFFFu;
L_82609550:
    f0 = (double)(*(const float *)(((char *)(r7) + (20))));
    if (((f0) > (f10))) goto L_8260960C;
    if (((r8) == (65535))) goto L_8260960C;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (12))));
    r11 = r20;
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (unsigned int)((int)r9 * (int)r8);
    r10 = r9 + r10;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (65))));
    r7 = (unsigned int)(signed char)r9;
    if (((int)(r7) <= (int)(0))) goto L_8260960C;
    r9 = r10 + (208);
L_82609588:
    v13 = *(const __vector4 *)(((const char *)(r9) + (int)(r21)));
    r19 = ((unsigned int)stack) + (80);
    v13 = __vmsum3fp(v13, v0);
    __stvewx(v13, (void *)(r19), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) < (f9))) goto L_826095B8;
    r11 = r11 + (1);
    r9 = r9 + (64);
    if (((int)(r11) < (int)(r7))) goto L_82609588;
    goto L_8260960C;
L_826095B8:
    f0 = (double)(*(const float *)(((char *)(r9) + (8))));
    r9 = (r11 << 3);
    f13 = (double)(*(const float *)(((char *)(r5) + (8))));
    r7 = r30 + (40);
    f8 = (double)(float)(f13 - f0);
    r9 = r9 + r10;
    r19 = r11 + (144);
    r19 = (r19 << 3);
    r15 = (((r16 << 27) | (r16 >> 5)) & 0x00000004u);
    r16 = (((r16 << 30) | (r16 >> 2)) & 0x00000004u);
    r16 = (r15 | r16);
    f8 = (double)(*(const float *)(((const char *)(r7) + (int)(r16))));
    f0 = (f8 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r9) + (1156))) = (float)(f0);
    *(float *)(((char *)(r4) + (4))) = (float)(f0);
    *(unsigned short *)(((char *)(r4) + (2))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r9) + (1154))) = (unsigned short)(r31);
    *(unsigned short *)((r4)) = (unsigned short)(r8);
    *(unsigned short *)(((const char *)(r19) + (int)(r10))) = (unsigned short)(r29);
L_8260960C:
    r11 = (unsigned int)(*(const unsigned short *)((r4)));
    if (((r11) != (65535))) goto L_82609630;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (66))));
    r11 = r11 + (1);
    *(unsigned char *)(((char *)(r6) + (66))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned short *)((r5)));
    r11 = r11 | 0x80u;
    *(unsigned short *)((r5)) = (unsigned short)(r11);
L_82609630:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (65))));
    r31 = r31 + (1);
    r5 = r5 + (64);
    r11 = (unsigned int)(signed char)r11;
    r4 = r4 + (8);
    if (((int)(r31) < (int)(r11))) goto L_826093BC;
L_8260964C:
    r6 = r6 + (1376);
    r29 = r29 + (1);
    if (((r6) < (r25))) goto L_826093A4;
L_8260965C:
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
L_82609660:
    r11 = (unsigned int)&lbl_831E796C;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (160))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (164))));
    r30 = r23 + (324);
    r31 = (unsigned int)&lbl_831E796C;
    r6 = r31;
L_82609678:
    r7 = (unsigned int)(*(const unsigned int *)((r6)));
    f0 = f31;
    r10 = r5;
    r3 = r7 | 0x80u;
    if (((r5) >= (r4))) goto L_8260974C;
L_82609690:
    r11 = (unsigned int)(*(const unsigned char *)((r10)));
    if (((r11) == (2))) goto L_82609740;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (66))));
    r11 = (unsigned int)(signed char)r11;
    if (((int)(r11) <= (int)(0))) goto L_82609740;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (324))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1204))));
    r11 = (r11 & r9);
    if (((r11) == (0))) goto L_82609740;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (65))));
    r9 = r20;
    r8 = (unsigned int)(signed char)r11;
    if (((int)(r8) <= (int)(0))) goto L_82609740;
    r11 = r10 + (216);
L_826096CC:
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-8))));
    r29 = (r29 & r3);
    if (((r29) != (r3))) goto L_82609730;
    if (((int)(r7) <= (int)(0))) goto L_82609730;
    if (((int)(r7) <= (int)(2))) goto L_8260971C;
    if (((r7) == (4))) goto L_82609714;
    if (((r7) == (8))) goto L_82609714;
    if (((r7) == (16))) goto L_8260970C;
    if (((r7) != (32))) goto L_82609730;
L_8260970C:
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    goto L_82609720;
L_82609714:
    f12 = (double)(*(const float *)(((char *)(r11) + (12))));
    goto L_82609720;
L_8260971C:
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
L_82609720:
    f13 = (double)(*(const float *)((r11)));
    f13 = (double)(float)(f13 * f12);
    f13 = (f13 < 0.0 ? -f13 : f13);
    f0 = (double)(float)(f13 + f0);
L_82609730:
    r9 = r9 + (1);
    r11 = r11 + (64);
    if (((int)(r9) < (int)(r8))) goto L_826096CC;
L_82609740:
    r10 = r10 + (1376);
    if (((r10) < (r4))) goto L_82609690;
L_8260974C:
    r6 = r6 + (4);
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    r11 = r31 + (24);
    if (((int)(r6) < (int)(r11))) goto L_82609678;
    r3 = 1;
    f31 = (double)(*(const double *)((stack + (-152))));
    return;
}
