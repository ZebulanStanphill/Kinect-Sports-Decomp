#include "xdk/vectorintrinsics.h"

extern int fn_82DD3750();
extern unsigned int lbl_82132D00[];
extern float lbl_82142CA0;
extern float lbl_82186E18;
extern unsigned int lbl_821CA820[];

__vector4 fn_82DD4158(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = 16;
    v0 = *(const __vector4 *)(r4);
    r10 = 32;
    v13 = *(const __vector4 *)(r3);
    r9 = 48;
    *(float *)((stack + (228))) = (float)(f1);
    r8 = ((unsigned int)stack) + (228);
    r7 = (unsigned int)&lbl_82132D00;
    v12 = *(const __vector4 *)(((const char *)(r4) + (16)));
    r6 = ((unsigned int)stack) + (128);
    v11 = *(const __vector4 *)(((const char *)(r4) + (32)));
    v9 = __vsubfp(v12, v0);
    v8 = *(const __vector4 *)(((const char *)(r4) + (48)));
    v6 = __vsubfp(v0, v11);
    v7 = __vsubfp(v11, v12);
    v5 = __lvlx((const void *)(r8), (int)(0));
    v4 = __vsubfp(v8, v0);
    v3 = __vspltw(v5, 0x0);
    v2 = __vsubfp(v8, v12);
    v30 = __vpermwi(v9, 135);
    v1 = __vsubfp(v8, v11);
    v29 = __vpermwi(v7, 135);
    v28 = __vpermwi(v7, 99);
    v31 = __vsubfp(v13, v8);
    v27 = __vpermwi(v6, 135);
    r5 = (unsigned int)&lbl_82132D00;
    v21 = __vpermwi(v6, 99);
    r11 = (unsigned int)&lbl_821CA820;
    v19 = __vpermwi(v4, 99);
    r7 = ((unsigned int)stack) + (144);
    v17 = __vpermwi(v4, 135);
    r11 = (unsigned int)&lbl_821CA820;
    v15 = __vpermwi(v9, 99);
    r8 = 3;
    v11 = *(const __vector4 *)(r5);
    r5 = ((unsigned int)stack) + (160);
    v63 = __vmulfp(v30, v19);
    r31 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (128);
    v62 = __vmulfp(v15, v17);
    v10 = *(const __vector4 *)(r11);
    v26 = __vpermwi(v2, 99);
    ctr = r8;
    v25 = __vpermwi(v2, 135);
    v24 = __vpermwi(v1, 99);
    v23 = __vmulfp(v31, v3);
    v22 = __vpermwi(v1, 135);
    r11 = 0;
    v20 = __vmulfp(v29, v26);
    r9 = ((unsigned int)stack) + (80);
    v18 = __vmulfp(v28, v25);
    v16 = __vmulfp(v27, v24);
    v14 = __vmulfp(v21, v22);
    v12 = __vsubfp(v62, v63);
    v0 = __vsubfp(v18, v20);
    v13 = __vsubfp(v14, v16);
    v59 = __vmsum3fp(v12, v23);
    *(__vector4 *)(r5) = v12;
    v61 = __vmsum3fp(v0, v23);
    *(__vector4 *)(r6) = v0;
    v60 = __vmsum3fp(v13, v23);
    *(__vector4 *)(r7) = v13;
    v57 = __vmrghw(v61, v59);
    v58 = __vmrghw(v60, v11);
    v0 = __vmrghw(v57, v58);
    v56 = __vand(v0, v10);
    v55 = __vmulfp(v0, v56);
    *(__vector4 *)(r31) = v55;
L_82DD4288:
    v13 = *(const __vector4 *)(r10);
    v12 = __vmsum3fp(v13, v13);
    __stvewx(v12, (void *)(r9), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) == (f13))) goto L_82DD42B8;
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (88);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f10 = (double)(float)(f11 / f0);
    *(float *)(((const char *)(r11) + (int)(r8))) = (float)(f10);
    goto L_82DD42C0;
L_82DD42B8:
    r9 = ((unsigned int)stack) + (88);
    *(float *)(((const char *)(r11) + (int)(r9))) = (float)(f12);
L_82DD42C0:
    r10 = r10 + (16);
    r11 = r11 + (4);
    r9 = ((unsigned int)stack) + (80);
    if (--ctr != 0) goto L_82DD4288;
    f12 = (double)(*(const float *)((stack + (88))));
    r11 = 1;
    f0 = (double)(*(const float *)((stack + (92))));
    if (((f12) <= (f0))) goto L_82DD42F4;
    f13 = f12;
    r11 = 0;
    f12 = f0;
    f0 = f13;
L_82DD42F4:
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f0) <= (f13))) goto L_82DD431C;
    f11 = f0;
    f0 = f13;
    f13 = f11;
    if (((f12) <= (f0))) goto L_82DD4320;
    f0 = f12;
    goto L_82DD4320;
L_82DD431C:
    r11 = 2;
L_82DD4320:
    r10 = (unsigned int)&lbl_82142CA0;
    f12 = (double)(*(const float *)((&lbl_82142CA0)));
    if (((f13) >= (f12))) goto L_82DD4348;
    r3 = -1;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
L_82DD4348:
    r10 = (unsigned int)&lbl_82186E18;
    f12 = (double)(*(const float *)((&lbl_82186E18)));
    f0 = (double)(float)(f0 * f12);
    if (((f13) <= (f0))) goto L_82DD4374;
    r3 = r11;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
L_82DD4374:
    r11 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r11) = v0;
    r3 = (unsigned int)fn_82DD3750(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
