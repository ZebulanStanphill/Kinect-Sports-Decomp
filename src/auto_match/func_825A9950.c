#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_8253B050();
extern int fn_825A3678();
extern int fn_825A4E80();
extern int fn_825B4430();
extern void fn_8260AF38();
extern void fn_82817C98();
extern void fn_828182C0();
extern void fn_82CE4118();
extern void fn_82CE5410();
extern int fn_82CE5A90();
extern int fn_82CE6010();
extern void fn_82CE6578();
extern int fn_82D888D0();
extern void fn_82D89248();
extern unsigned int fn_82D89E30();
extern unsigned int fn_82D89E40();
extern void fn_82D8BC78();
extern void fn_82D93670();
extern int fn_82F64020();
extern int memcpy();
extern float lbl_821922C0;
extern double lbl_821954B0;
extern unsigned int lbl_82196582[];
extern unsigned int lbl_821C8054[];
extern unsigned int lbl_821CA9F8[];
extern unsigned int lbl_821CAA28[];
extern float lbl_831E4D44;
extern unsigned int lbl_83298D68[];
extern float ltcg_pool_0_0f;

__vector4 fn_825A9950(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[1056];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v69, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-152);
    r11 = r3;
    *(unsigned __int64 *)((stack + (864))) = (unsigned __int64)(r8);
    r8 = (unsigned int)(*(const unsigned int *)((r6)));
    r18 = r7;
    *(unsigned __int64 *)((stack + (880))) = (unsigned __int64)(r10);
    r7 = r6 + (128);
    *(unsigned int *)((stack + (820))) = (unsigned int)(r3);
    r31 = 0;
    r3 = r6;
    *(unsigned int *)((stack + (828))) = (unsigned int)(r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (36))));
    *(unsigned int *)((stack + (836))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (224))) = (unsigned int)(r7);
    *(unsigned __int64 *)((stack + (872))) = (unsigned __int64)(r9);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (504))));
    *(unsigned char *)((stack + (192))) = (unsigned char)(r31);
    ctr = r10;
    *(unsigned int *)((stack + (220))) = (unsigned int)(r30);
    r3 = ((unsigned int (*)())ctr)();
    r10 = ((unsigned int)stack) + (864);
    v10 = __vspltisw(0x1);
    r9 = ((unsigned int)stack) + (896);
    v28 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (880);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r31);
    r7 = ((unsigned int)stack) + (912);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)((stack + (228))) = (unsigned int)(r3);
    v0 = *(const __vector4 *)(r10);
    r10 = 0x80000000u;
    v13 = *(const __vector4 *)(r9);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v12 = *(const __vector4 *)(r8);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r10);
    v11 = *(const __vector4 *)(r7);
    v27 = __vmrglw(v0, v13);
    v9 = __vmrghw(v0, v13);
    v0 = __vcfsx(v10, 0x1);
    v25 = __vmrglw(v12, v11);
    r9 = ((unsigned int)stack) + (256);
    v26 = __vmrghw(v12, v11);
    r8 = ((unsigned int)stack) + (288);
    r7 = ((unsigned int)stack) + (256);
    *(unsigned int *)((stack + (240))) = (unsigned int)(r11);
    v13 = v9;
    r10 = ((unsigned int)stack) + (256);
    v11 = __vmrghw(v27, v25);
    v23 = v9;
    v12 = v26;
    r6 = ((unsigned int)stack) + (256);
    r5 = ((unsigned int)stack) + (288);
    v24 = __vupkd3d(v28, 0x4);
    v22 = __vmsum3fp(v11, v11);
    v10 = __vmrglw(v13, v12);
    v13 = __vmrghw(v13, v12);
    v21 = __vmsum3fp(v10, v10);
    v20 = __vmsum3fp(v13, v13);
    v11 = __vrsqrtefp(v22);
    v10 = __vmulfp(v22, v0);
    v31 = __vcmpeqfp(v22, v28);
    v13 = __vrsqrtefp(v21);
    v12 = __vrsqrtefp(v20);
    v8 = __vmulfp(v21, v0);
    v6 = __vmulfp(v20, v0);
    v30 = __vcmpeqfp(v21, v28);
    v29 = __vcmpeqfp(v20, v28);
    v9 = __vmulfp(v11, v11);
    v7 = __vmulfp(v13, v13);
    v5 = __vmulfp(v12, v12);
    v1 = __vnmsubfp(v10, v9, v0);
    v10 = __vnmsubfp(v8, v7, v0);
    v0 = __vnmsubfp(v6, v5, v0);
    v11 = __vmaddfp(v11, v1, v11);
    v13 = __vmaddfp(v13, v10, v13);
    v12 = __vmaddfp(v12, v0, v12);
    v0 = __vmulfp(v22, v11);
    v13 = __vmulfp(v21, v13);
    v12 = __vmulfp(v20, v12);
    v11 = __vsel(v0, v22, v31);
    v10 = __vsel(v13, v21, v30);
    v5 = __vmrghw(v23, v26);
    v13 = __vsel(v12, v20, v29);
    v4 = __vmrglw(v23, v26);
    v3 = __vmrghw(v27, v25);
    v7 = v28;
    v2 = __vmrglw(v27, v25);
    v6 = v28;
    *(__vector4 *)(r9) = v10;
    v9 = __vspltw(v24, 0x3);
    v0 = __lvlx((const void *)(r6), (int)(0));
    r9 = ((unsigned int)stack) + (352);
    *(__vector4 *)(r8) = v13;
    r8 = ((unsigned int)stack) + (368);
    *(__vector4 *)(r7) = v11;
    v11 = __vpermwi(v24, 171);
    v13 = __lvlx((const void *)(r10), (int)(0));
    r10 = ((unsigned int)stack) + (336);
    v127 = __lvlx((const void *)(r5), (int)(0));
    r4 = ((unsigned int)stack) + (336);
    v12 = __lvlx((const void *)(r11), (int)(0));
    r11 = ((unsigned int)stack) + (384);
    v10 = __vmsum4fp(v11, v5);
    r3 = ((unsigned int)stack) + (400);
    v8 = __vmsum4fp(v11, v4);
    v1 = __vmsum4fp(v11, v3);
    v11 = __vmsum4fp(v11, v2);
    v10 = __vmrghw(v10, v1);
    v11 = __vmrghw(v8, v11);
    v11 = __vmrghw(v10, v11);
    *(__vector4 *)(r11) = v11;
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v127 = __vrlimi(v127, v0, 0x4, 3);
    v127 = __vrlimi(v127, v13, 0x3, 2);
    v0 = __vrefp(v127);
    v12 = v127;
    v10 = v127;
    v8 = __vnmsubfp(v12, v0, v9);
    v13 = v0;
    v0 = __vmaddfp(v0, v8, v0);
    v9 = __vnmsubfp(v10, v0, v9);
    v11 = __vcmpeqfp(v0, v0);
    v0 = __vmaddfp(v0, v9, v0);
    v12 = __vsel(v13, v0, v11);
    v7 = __vrlimi(v7, v12, 0x8, 0);
    v6 = __vrlimi(v6, v12, 0x4, 0);
    v28 = __vrlimi(v28, v12, 0x2, 0);
    v13 = __vmsum4fp(v7, v4);
    v0 = __vmsum4fp(v7, v2);
    v12 = __vmsum4fp(v7, v3);
    v11 = __vmsum4fp(v7, v5);
    v10 = __vmsum4fp(v6, v2);
    v9 = __vmsum4fp(v6, v4);
    v8 = __vmsum4fp(v6, v3);
    v7 = __vmsum4fp(v6, v5);
    v6 = __vmsum4fp(v28, v2);
    v4 = __vmsum4fp(v28, v4);
    v3 = __vmsum4fp(v28, v3);
    v5 = __vmsum4fp(v28, v5);
    v0 = __vmrghw(v13, v0);
    v13 = __vmrghw(v11, v12);
    v12 = __vmrghw(v9, v10);
    v0 = __vmrghw(v13, v0);
    v11 = __vmrghw(v7, v8);
    v13 = __vmrghw(v4, v6);
    v10 = __vmrghw(v5, v3);
    v12 = __vmrghw(v11, v12);
    *(__vector4 *)(r10) = v0;
    v13 = __vmrghw(v10, v13);
    *(__vector4 *)(r9) = v12;
    *(__vector4 *)(r8) = v13;
    fn_82CE6578(r3, r4);
    r4 = ((unsigned int)stack) + (400);
    r3 = ((unsigned int)stack) + (304);
    r3 = (unsigned int)fn_82CE5A90(r3, r4, r5);
    r4 = ((unsigned int)stack) + (304);
    r3 = ((unsigned int)stack) + (400);
    r3 = (unsigned int)fn_82CE6010(r3, r4, r5);
    r4 = ((unsigned int)stack) + (400);
    r3 = r18;
    fn_8260AF38(r3, r4);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r31);
    r5 = 0;
    r4 = ((unsigned int)stack) + (196);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    if (((r3) == (0))) goto L_825A9C24;
    r4 = 0;
    r3 = ((unsigned int)stack) + (196);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r3);
L_825A9C24:
    r10 = r18 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = (unsigned int)&lbl_821954B0;
    *(unsigned int *)((stack + (196))) = (unsigned int)(r10);
    r19 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)((stack + (244))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (216))) = (unsigned int)(r11);
    if (((int)(r11) <= (int)(0))) goto L_825AA1DC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (932))));
    r10 = (unsigned int)&lbl_83298D68;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    f30 = (double)(*(const float *)(((char *)(r19) + (200))));
    r8 = (unsigned int)&lbl_82196582;
    f29 = (double)(*(const float *)(((char *)(r19) + (196))));
    *(unsigned int *)((stack + (236))) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_821922C0;
    r6 = (unsigned int)&lbl_821C8054;
    r24 = 0;
    r15 = (unsigned int)&lbl_821922C0;
    r20 = (unsigned int)&lbl_83298D68;
    r16 = (unsigned int)&lbl_82196582;
    r14 = (unsigned int)&lbl_821C8054;
L_825A9CA0:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r10 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (820))));
    r26 = 0;
    r27 = 0;
    r11 = r18 + (20);
    r8 = (unsigned int)(*(const unsigned int *)((r8)));
    r25 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r24))));
    *(unsigned int *)(((char *)(r25) + (12))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (24))));
    if (((int)(r8) <= (int)(0))) goto L_825A9D74;
    r29 = 0;
L_825A9CD4:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    if (((r30) == (r25))) goto L_825A9CF4;
    if (((r28) != (r25))) goto L_825A9D58;
L_825A9CF4:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (2))) goto L_825A9D2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    if (((r11) == (0))) goto L_825A9D2C;
    *(float *)(((char *)(r31) + (196))) = (float)(f29);
    *(float *)(((char *)(r31) + (200))) = (float)(f30);
L_825A9D2C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (244))));
    r10 = 1;
    if (((r30) == (r11))) goto L_825A9D54;
    if (((r28) == (r11))) goto L_825A9D54;
    if (((r30) == (0))) goto L_825A9D54;
    if (((r28) != (0))) goto L_825A9D58;
L_825A9D54:
    r26 = 1;
L_825A9D58:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (24))));
    r27 = r27 + (1);
    r11 = r18 + (20);
    r29 = r29 + (4);
    if (((int)(r27) < (int)(r9))) goto L_825A9CD4;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (820))));
L_825A9D74:
    r11 = (r10 & 0xFFu);
    if (((r11) == (0))) goto L_825A9DF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2000))));
    r10 = 0;
    r11 = r11 | 0x800u;
    *(unsigned int *)(((char *)(r9) + (2000))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (124))));
    if (((int)(r11) <= (int)(0))) goto L_825A9DC0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
    r11 = 0;
L_825A9DA0:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r8) == (8224))) goto L_825A9DEC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (124))));
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r8))) goto L_825A9DA0;
L_825A9DC0:
    r11 = 0;
    r31 = 1;
L_825A9DC8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_825A9DFC;
    r11 = ((unsigned int)stack) + (256);
    *(unsigned __int64 *)((stack + (256))) = (unsigned __int64)(r31);
    r4 = 8224;
    r3 = r25;
    r5 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    fn_82D93670(r3, r4, r5);
    goto L_825A9DFC;
L_825A9DEC:
    r31 = 1;
    r11 = r31;
    goto L_825A9DC8;
L_825A9DF8:
    r31 = 1;
L_825A9DFC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (232))));
    if (((r11) != (5))) goto L_825A9E10;
    *(unsigned int *)(((char *)(r25) + (44))) = (unsigned int)(r31);
    goto L_825A9E58;
L_825A9E10:
    r10 = (r26 & 0xFFu);
    if (((r10) == (1))) goto L_825A9E38;
    r11 = r11 + (-4);
    if (((r11) != (0))) goto L_825A9E38;
    r11 = 2;
    *(unsigned int *)(((char *)(r25) + (44))) = (unsigned int)(r11);
    goto L_825A9E58;
L_825A9E38:
    r11 = 4;
    *(unsigned __int64 *)((stack + (256))) = (unsigned __int64)(r31);
    r10 = ((unsigned int)stack) + (256);
    *(unsigned int *)(((char *)(r25) + (44))) = (unsigned int)(r11);
    r4 = 8218;
    r3 = r25;
    r5 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    fn_82D93670(r3, r4, r5);
L_825A9E58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (124))));
    r10 = 0;
    if (((int)(r11) <= (int)(0))) goto L_825A9E90;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
    r11 = 0;
L_825A9E70:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r8) == (8193))) goto L_825A9F60;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (124))));
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r8))) goto L_825A9E70;
L_825A9E90:
    r11 = 0;
L_825A9E94:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_825A9EA0;
    *(unsigned char *)((stack + (192))) = (unsigned char)(r31);
L_825A9EA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (116))));
    r7 = 0;
    r11 = (r11 & 0xFFFFFFFEu);
    r10 = r11;
L_825A9EB0:
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = r10 + (1);
    if (((r9) != (0))) goto L_825A9EB0;
    r10 = r10 - r11;
    r10 = r10 + (-1);
    r10 = (r10 & 0xFFFFFFFFu);
    if (((r10) == (0))) goto L_825A9F18;
    r10 = r31;
    r8 = r11 + (-1);
L_825A9ED8:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r10))));
    if (((r9) != (124))) goto L_825A9EE8;
    r7 = r10;
L_825A9EE8:
    r10 = r10 + (1);
    r9 = r11;
L_825A9EF0:
    r6 = (unsigned int)(*(const unsigned char *)((r9)));
    r9 = r9 + (1);
    if (((r6) != (0))) goto L_825A9EF0;
    r9 = r9 - r11;
    r6 = r10 + (-1);
    r9 = r9 + (-1);
    r9 = (r9 & 0xFFFFFFFFu);
    if (((r6) < (r9))) goto L_825A9ED8;
L_825A9F18:
    r5 = r17;
    r3 = r20;
    r6 = r11 + r7;
    r4 = 256;
    r3 = (unsigned int)fn_82F64020(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    r4 = r20;
    r6 = ((unsigned int)stack) + (232);
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    fn_828182C0(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_825A9F68;
    r4 = ((unsigned int)stack) + (276);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (232))));
    fn_82817C98(r3, r4);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    goto L_825A9F70;
L_825A9F60:
    r11 = r31;
    goto L_825A9E94;
L_825A9F68:
    r28 = 0x00000000u;
    r28 = r28 | 0xFFFFu;
L_825A9F70:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (920))));
    r3 = ((unsigned int)stack) + (464);
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (864))));
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (872))));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (880))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (888))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (896))));
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (904))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (912))));
    r3 = (unsigned int)fn_8253B050(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (836))));
    r30 = 0;
    r3 = r5;
    r3 = (unsigned int)fn_825A4E80(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    if (((int)(r6) <= (int)(-1))) goto L_825A9FD0;
    r3 = r5;
    r3 = (unsigned int)fn_825A4E80(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r11 = (unsigned int)((int)r6 * (192));
    r30 = r10 + r11;
L_825A9FD0:
    r27 = (unsigned int)(*(const unsigned int *)((stack + (932))));
    r31 = 0;
    f31 = f0;
    r29 = 1;
    if (((r28) != (65535))) goto L_825AA01C;
    if (((r27) == (0))) goto L_825AA01C;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f0 = f31;
    r28 = r3;
    r29 = 0;
L_825AA01C:
    if (((r30) == (0))) goto L_825AA0BC;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (64))));
    r11 = r30 + (64);
    r9 = 102;
    r8 = r11;
    if (((r10) != (102))) goto L_825AA060;
    r7 = r14 - r11;
L_825AA040:
    r8 = r8 + (1);
    if (((r10) == (0))) goto L_825AA06C;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r7))));
    r10 = (unsigned int)(*(const unsigned char *)((r8)));
    r6 = r9;
    if (((r10) == (r9))) goto L_825AA040;
L_825AA060:
    r9 = (r9 & 0xFFu);
    r10 = r10 - r9;
    if (((r10) != (0))) goto L_825AA074;
L_825AA06C:
    f31 = (double)(*(const float *)(((char *)(r15) + (20))));
    goto L_825AA0B8;
L_825AA074:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r9 = 115;
    if (((r10) != (115))) goto L_825AA0A8;
    r8 = r21 - r11;
L_825AA088:
    r11 = r11 + (1);
    if (((r10) == (0))) goto L_825AA0B4;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r8))));
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = r9;
    if (((r10) == (r9))) goto L_825AA088;
L_825AA0A8:
    r11 = (r9 & 0xFFu);
    r11 = r10 - r11;
    if (((r11) != (0))) goto L_825AA0BC;
L_825AA0B4:
    f31 = f0;
L_825AA0B8:
    r31 = 1;
L_825AA0BC:
    r11 = (r31 & 0xFFu);
    if (((r11) != (0))) goto L_825AA148;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (124))));
    r10 = 0;
    if (((int)(r8) <= (int)(0))) goto L_825AA0FC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
    r11 = 0;
L_825AA0DC:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r7) == (8200))) goto L_825AA164;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (124))));
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r7))) goto L_825AA0DC;
L_825AA0FC:
    r11 = 0;
L_825AA100:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_825AA148;
    r10 = 0;
    if (((int)(r8) <= (int)(0))) goto L_825AA13C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
    r11 = 0;
L_825AA11C:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r8) == (8200))) goto L_825AA16C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (124))));
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r8))) goto L_825AA11C;
L_825AA13C:
    r11 = 0;
L_825AA140:
    *(unsigned int *)((stack + (272))) = (unsigned int)(r11);
    f31 = (double)(*(const float *)((stack + (272))));
L_825AA148:
    r10 = r30 + (128);
    if (((r30) != (0))) goto L_825AA15C;
    r10 = r16;
    if (((r30) == (0))) goto L_825AA17C;
L_825AA15C:
    r11 = r30;
    goto L_825AA180;
L_825AA164:
    r11 = 1;
    goto L_825AA100;
L_825AA16C:
    r11 = (r10 << 4);
    r11 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    goto L_825AA140;
L_825AA17C:
    r11 = r16;
L_825AA180:
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r10);
    r4 = ((unsigned int)stack) + (472);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r11);
    r5 = 56;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (820))));
    v1 = v127;
    r9 = r29;
    r8 = r27;
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (464))));
    r6 = r28;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    r4 = r25;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (828))));
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_825B4430(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    r22 = r22 + (-1);
    r24 = r24 + (4);
    *(unsigned int *)(((char *)(r31) + (1960))) = (unsigned int)(r11);
    if (((r22) != (0))) goto L_825A9CA0;
L_825AA1DC:
    r20 = (unsigned int)(*(const unsigned char *)((stack + (192))));
    if (((r20) != (0))) goto L_825AA1FC;
    r11 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (220))));
    r4 = r18;
    *(unsigned char *)(((char *)(r18) + (64))) = (unsigned char)(r11);
    fn_82D89248(r3, r4);
L_825AA1FC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    if (((int)(r11) <= (int)(0))) goto L_825AA508;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    r6 = (unsigned int)&lbl_831E4D44;
    r21 = (r11 & 0xFFFFFFFFu);
    f30 = (double)(*(const float *)(((char *)(r19) + (860))));
    r18 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r10 = (unsigned int)&lbl_821CAA28;
    r19 = (unsigned int)(*(const unsigned int *)((stack + (220))));
    r8 = (unsigned int)&lbl_821CA9F8;
    f31 = (double)(*(const float *)((r7)));
    f29 = (double)(*(const float *)((&lbl_831E4D44)));
    r22 = 0;
    r27 = 80;
    r28 = 48;
    r23 = (unsigned int)&lbl_821CAA28;
    r25 = (unsigned int)&lbl_821CA9F8;
L_825AA254:
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r10 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (124))));
    if (((int)(r8) <= (int)(0))) goto L_825AA290;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    r11 = 0;
L_825AA274:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r7) == (8195))) goto L_825AA3B4;
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r8))) goto L_825AA274;
L_825AA290:
    r11 = 0;
L_825AA294:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_825AA450;
    r10 = 0;
    if (((int)(r8) <= (int)(0))) goto L_825AA2CC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    r11 = 0;
L_825AA2B0:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r7) == (8195))) goto L_825AA3BC;
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r8))) goto L_825AA2B0;
L_825AA2CC:
    r11 = 0;
L_825AA2D0:
    r11 = (r11 & 0xFFFFFFFFu);
    if (((r11) != (8198))) goto L_825AA3CC;
    r3 = r30;
    r29 = 0;
    r3 = (unsigned int)fn_82D89E30(r3);
    if (((int)(r3) <= (int)(0))) goto L_825AA450;
L_825AA2F0:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82D89E40(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (1))) goto L_825AA320;
    if (((r3) != (2))) goto L_825AA39C;
L_825AA320:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82D89E40(r3, r4);
    r17 = r3;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 80;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r27);
    r5 = 0;
    r4 = r30;
    r31 = r3;
    *(float *)(((char *)(r31) + (32))) = (float)(f30);
    *(float *)(((char *)(r31) + (36))) = (float)(f29);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r17);
    *(float *)(((char *)(r31) + (64))) = (float)(f31);
    *(unsigned int *)((r31)) = (unsigned int)(r25);
    *(float *)(((char *)(r31) + (68))) = (float)(f31);
    r3 = r31 + (20);
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v69;
    r4 = r26;
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_82D888D0(r3, r4, r5);
    r3 = r31;
    fn_82CE4118(r3);
L_825AA39C:
    r3 = r30;
    r29 = r29 + (1);
    r3 = (unsigned int)fn_82D89E30(r3);
    if (((int)(r29) < (int)(r3))) goto L_825AA2F0;
    goto L_825AA450;
L_825AA3B4:
    r11 = 1;
    goto L_825AA294;
L_825AA3BC:
    r11 = (r10 << 4);
    r11 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    goto L_825AA2D0;
L_825AA3CC:
    if (((r11) != (8199))) goto L_825AA450;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 80;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r27);
    r5 = 0;
    r4 = r30;
    r31 = r3;
    *(float *)(((char *)(r31) + (28))) = (float)(f30);
    *(float *)(((char *)(r31) + (32))) = (float)(f29);
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    *(float *)(((char *)(r31) + (64))) = (float)(f31);
    r4 = r30 + (240);
    *(float *)(((char *)(r31) + (68))) = (float)(f31);
    r3 = ((unsigned int)stack) + (320);
    r11 = ((unsigned int)stack) + (320);
    r3 = r31 + (20);
    r4 = r24;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v0;
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_82D888D0(r3, r4, r5);
    r3 = r31;
    fn_82CE4118(r3);
L_825AA450:
    if (((r20) == (0))) goto L_825AA4FC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (124))));
    r10 = 0;
    if (((int)(r8) <= (int)(0))) goto L_825AA48C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    r11 = 0;
L_825AA470:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r7) == (8193))) goto L_825AA5DC;
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r8))) goto L_825AA470;
L_825AA48C:
    r11 = 0;
L_825AA490:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    r11 = (r11 << 2);
    r11 = r11 + r10;
    f28 = (double)(*(const float *)(((char *)(r11) + (-4))));
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    r10 = (r10 & 0x3FFFFFFFu);
    if (((r11) != (r10))) goto L_825AA4CC;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (200);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
L_825AA4CC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (200))));
    r9 = (r11 << 2);
    r11 = r11 + (1);
    r5 = r30 + (240);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (400);
    r3 = ((unsigned int)stack) + (528);
    *(float *)(((const char *)(r9) + (int)(r10))) = (float)(f28);
    r4 = ((unsigned int)stack) + (528);
    r3 = r30;
    fn_82D8BC78(r3);
L_825AA4FC:
    r21 = r21 + (-1);
    r22 = r22 + (4);
    if (((r21) != (0))) goto L_825AA254;
L_825AA508:
    if (((r20) == (0))) goto L_825AA574;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (820))));
    r7 = ((unsigned int)stack) + (200);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (828))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r5 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (956))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (948))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (940))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (516))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (520))));
    r3 = (unsigned int)fn_825A3678(r3, r4, r5);
    r5 = 1;
    r4 = 8215;
    r3 = r30;
    fn_82D93670(r3, r4, r5);
    r10 = 5;
    r11 = r31 + (896);
    *(unsigned int *)(((char *)(r30) + (44))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2000))));
    r11 = r11 | 0x40u;
    *(unsigned int *)(((char *)(r31) + (2000))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1208))));
    r11 = r11 | 0x2u;
    *(unsigned int *)(((char *)(r31) + (1208))) = (unsigned int)(r11);
L_825AA574:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    r3 = (unsigned int)fn_8251FA58(r3);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r31 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r31);
    if (((r10) != (0))) goto L_825AA5B4;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = (r11 & 0x3FFFFFFFu);
    r6 = 4;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (200))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825AA5B4:
    r11 = 0x80000000u;
    *(unsigned int *)((stack + (200))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r11);
    fn_82CE5410();
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return v1;
L_825AA5DC:
    r11 = (r10 << 4);
    r11 = r11 + r9;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    goto L_825AA490;
}
