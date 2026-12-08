#include "xdk/vectorintrinsics.h"

extern int fn_82359558();
extern int fn_8236C288();
extern int fn_823C5B68();
extern int fn_823C6008();
extern int fn_823C6128();
extern int fn_823C6290();
extern int fn_823C6858();
extern int fn_823C6B88();
extern int fn_823C6D90();
extern int fn_823C6EC8();
extern int fn_823C7370();
extern int fn_823C7618();
extern int fn_823C77D0();
extern int fn_823C78C8();
extern int fn_823C7FE8();
extern int fn_823C8298();
extern int fn_823C8550();
extern void fn_823C8770();
extern int fn_823C8830();
extern int fn_823C8A10();
extern void fn_823C8C78();
extern int fn_823C8D58();
extern int fn_823C8EB8();
extern int fn_823C9098();
extern int fn_823C95A0();
extern int fn_823CA0A8();
extern int fn_823CA708();
extern int fn_823CABC8();
extern int fn_823CB2C8();
extern int fn_823CBCD8();
extern int fn_823CBF20();
extern int fn_82570840();
extern unsigned int jumptable_82195260[];
extern unsigned int lbl_831D2D90[];

__vector4 fn_823C5658(unsigned int r3, double f1)
{
    unsigned int r0;
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r12, r27, r28, r29, r30, r31;
    double f0, f2, f3, f12, f13, f31;
    __vector4 v0, v1, v2, v10, v11, v12, v13, v67, v77;
    unsigned int ctr;

    *(double *)((stack + (-56))) = (double)(f31);
    r31 = r3;
    f31 = f1;
    r3 = (unsigned int)fn_823CA0A8();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (656))));
    r4 = r3;
    if (((r3) == (r11))) goto L_823C569C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (660))));
    if (((r11) != (0))) goto L_823C569C;
    r3 = r31;
    r3 = (unsigned int)fn_823CA708(r3, r4);
    goto L_823C56A8;
L_823C569C:
    f0 = (double)(*(const float *)(((char *)(r31) + (668))));
    f0 = (double)(float)(f31 + f0);
    *(float *)(((char *)(r31) + (668))) = (float)(f0);
L_823C56A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (588))));
    if (((r11) != (-1))) goto L_823C56E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (596))));
    r4 = r31 + (596);
    if (((r11) == (0))) goto L_823C56E0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    if (((r3) == (0))) goto L_823C56E0;
    r6 = r31 + (32);
    r5 = 1;
    r3 = (unsigned int)fn_82570840(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (588))) = (unsigned int)(r3);
L_823C56E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (656))));
    r27 = 0;
    r28 = 416;
    *(unsigned int *)(((char *)(r31) + (680))) = (unsigned int)(r27);
    if (((r11) > (29))) goto L_823C5AD8;
    r12 = (unsigned int)&jumptable_82195260;
    r0 = (unsigned int)(*(const unsigned char *)(((const char *)(r12) + (int)(r11))));
    r0 = (0 << 2);
    r12 = r12 + 0;
    ctr = r12;
L_823C5720:
    r3 = r31;
    r3 = (unsigned int)fn_823C6290(r3, r4, r5);
    goto L_823C5AE4;
L_823C572C:
    r3 = r31;
    r3 = (unsigned int)fn_823C6858(r3, r4, r5);
    goto L_823C5AE4;
L_823C5738:
    r3 = r31;
    r3 = (unsigned int)fn_823C6B88(r3, r4, r5);
    goto L_823C5AE4;
L_823C5744:
    r3 = r31;
    r3 = (unsigned int)fn_823C8D58(r3, r4, r5);
    goto L_823C5AE4;
L_823C5750:
    r3 = r31;
    r3 = (unsigned int)fn_823C5B68(r3, r4, r5);
    goto L_823C5AE4;
L_823C575C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r30;
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    v2 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_82359558(r3, r4, r5);
    if (((r3) == (0))) goto L_823C579C;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82359558(r3, r4, r5);
    r11 = 128;
    v1 = *(const __vector4 *)(((const char *)(r3) + (128)));
    goto L_823C57A0;
L_823C579C:
    v1 = v2;
L_823C57A0:
    r4 = 1;
    r6 = 1;
    r8 = 0;
L_823C57AC:
    r7 = 0;
    r5 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_823C7370(r3, r4, r5);
    goto L_823C5AE4;
L_823C57C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (660))));
    if (((r11) == (0))) goto L_823C57E0;
    r3 = r31;
    r3 = (unsigned int)fn_823CA0A8(r3, r4, r5);
    if (((r3) != (20))) goto L_823C57E0;
    *(unsigned int *)(((char *)(r31) + (660))) = (unsigned int)(r27);
L_823C57E0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r4 = 6;
    r3 = r30;
    r3 = (unsigned int)fn_8236C288(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (684))));
    if (((r11) != (0))) goto L_823C5820;
    if (((r3) == (0))) goto L_823C5818;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r10) != (r11))) goto L_823C5820;
L_823C5818:
    r3 = r30;
    goto L_823C5830;
L_823C5820:
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (684))) = (unsigned int)(r11);
    goto L_823C5AE4;
L_823C582C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
L_823C5830:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82359558(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_823C5AE4;
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (120);
    r5 = ((unsigned int)stack) + (144);
    r3 = r31;
    r3 = (unsigned int)fn_823C6D90(r3, r4, r5);
    r11 = ((unsigned int)stack) + (144);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
L_823C5868:
    f0 = (double)(*(const float *)((stack + (112))));
    *(unsigned int *)(((char *)(r31) + (532))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (552))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (536))) = (unsigned int)(r9);
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v0;
    *(unsigned int *)(((char *)(r31) + (540))) = (unsigned int)(r11);
    goto L_823C5AE4;
L_823C5884:
    r3 = r31;
    fn_823C8C78(r3);
    goto L_823C5AE4;
L_823C5890:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    v2 = v77;
    r29 = 128;
    r30 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1136))));
    if (((r11) == (0))) goto L_823C58B4;
    v2 = *(const __vector4 *)(((const char *)(r11) + (128)));
    r30 = 1;
L_823C58B4:
    r3 = r31;
    r3 = (unsigned int)fn_823CBF20(r3, r4, r5);
    v1 = *(const __vector4 *)(((const char *)(r3) + (int)(r29)));
    r4 = r30;
    r6 = 0;
    r8 = 1;
    goto L_823C57AC;
L_823C58D0:
    r3 = r31;
    r3 = (unsigned int)fn_823C78C8(r3, r4, r5);
    goto L_823C5AE4;
L_823C58DC:
    r3 = r31;
    fn_823C8770(r3);
    goto L_823C5AE4;
L_823C58E8:
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (120);
    r5 = ((unsigned int)stack) + (160);
    r4 = ((unsigned int)stack) + (176);
    r3 = r31;
    r3 = (unsigned int)fn_823CB2C8(r3, r4, r5);
    r11 = ((unsigned int)stack) + (160);
    r10 = ((unsigned int)stack) + (176);
    f3 = (double)(*(const float *)((stack + (128))));
    r7 = ((unsigned int)stack) + (144);
    f2 = (double)(*(const float *)((stack + (124))));
    r6 = ((unsigned int)stack) + (192);
    f1 = (double)(*(const float *)((stack + (120))));
    v2 = *(const __vector4 *)(r11);
    v1 = *(const __vector4 *)(r10);
    r3 = (unsigned int)fn_823C9098(r3, r4, r5);
    r11 = ((unsigned int)stack) + (192);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
L_823C593C:
    f0 = (double)(*(const float *)((stack + (112))));
    *(unsigned int *)(((char *)(r31) + (532))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (552))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (536))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v0;
    *(unsigned int *)(((char *)(r31) + (540))) = (unsigned int)(r9);
    goto L_823C5AE4;
L_823C5958:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_823C5AE4;
    r8 = 0;
L_823C5970:
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (144);
    r5 = ((unsigned int)stack) + (192);
    r3 = r31;
    r3 = (unsigned int)fn_823C8830(r3, r4, r5);
L_823C5984:
    r11 = ((unsigned int)stack) + (192);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    goto L_823C5868;
L_823C599C:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_823C5AE4;
    r8 = 1;
    goto L_823C5970;
L_823C59B8:
    r3 = r31;
    r3 = (unsigned int)fn_823C8EB8(r3, r4, r5);
    goto L_823C5AE4;
L_823C59C4:
    r6 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (144);
    r4 = ((unsigned int)stack) + (192);
    r3 = r31;
    r3 = (unsigned int)fn_823CABC8(r3, r4, r5);
    goto L_823C5984;
L_823C59DC:
    r3 = r31;
    r3 = (unsigned int)fn_823CBF20(r3, r4, r5);
    if (((r3) == (0))) goto L_823C5AE4;
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (144);
    r5 = ((unsigned int)stack) + (192);
    r4 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_823CBCD8(r3, r4, r5);
    r11 = ((unsigned int)stack) + (192);
    r10 = ((unsigned int)stack) + (176);
    f3 = (double)(*(const float *)((stack + (152))));
    r7 = ((unsigned int)stack) + (120);
    f2 = (double)(*(const float *)((stack + (148))));
    r6 = ((unsigned int)stack) + (160);
    f1 = (double)(*(const float *)((stack + (144))));
    v2 = *(const __vector4 *)(r11);
    v1 = *(const __vector4 *)(r10);
    r3 = (unsigned int)fn_823C9098(r3, r4, r5);
    r11 = ((unsigned int)stack) + (160);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    goto L_823C593C;
L_823C5A40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    v2 = v77;
    r29 = 128;
    r30 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1136))));
    if (((r11) == (0))) goto L_823C5A64;
    v2 = *(const __vector4 *)(((const char *)(r11) + (128)));
    r30 = 1;
L_823C5A64:
    r3 = r31;
    r3 = (unsigned int)fn_823CBF20(r3, r4, r5);
    if (((r3) == (0))) goto L_823C5AE4;
    goto L_823C58B4;
L_823C5A78:
    r3 = r31;
    r3 = (unsigned int)fn_823C7618(r3, r4, r5);
    goto L_823C5AE4;
L_823C5A84:
    r3 = r31;
    r3 = (unsigned int)fn_823C77D0(r3, r4, r5);
    goto L_823C5AE4;
L_823C5A90:
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_823C8550(r3, r4, r5);
    goto L_823C5AE4;
L_823C5AA0:
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_823C8298(r3, r4, r5);
    goto L_823C5AE4;
L_823C5AB0:
    r3 = r31;
    r3 = (unsigned int)fn_823C6008(r3, r4, r5);
    goto L_823C5AE4;
L_823C5ABC:
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_823C6EC8(r3, r4, r5);
    goto L_823C5AE4;
L_823C5ACC:
    r3 = r31;
    r3 = (unsigned int)fn_823C6128(r3, r4, r5);
    goto L_823C5AE4;
L_823C5AD8:
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_823C7FE8(r3, r4, r5);
L_823C5AE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (872))));
    if (((r11) == (0))) goto L_823C5B44;
    f13 = (double)(*(const float *)(((char *)(r31) + (544))));
    r11 = r31 + (448);
    f0 = (double)(*(const float *)(((char *)(r31) + (552))));
    r10 = (unsigned int)&lbl_831D2D90;
    f12 = (double)(float)(f0 - f13);
    v11 = *(const __vector4 *)(((const char *)(r31) + (int)(r28)));
    r10 = (unsigned int)&lbl_831D2D90;
    v12 = v67;
    r9 = 96;
    v0 = v77;
    v13 = *(const __vector4 *)(r11);
    v11 = __vsubfp(v11, v13);
    f0 = (double)(*(const float *)(((char *)(r10) + (92))));
    f0 = (double)(float)(f12 * f0 + f13);
    *(float *)(((char *)(r31) + (544))) = (float)(f0);
    v10 = __lvlx((const void *)(r10), (int)(96));
    v10 = __vspltw(v10, 0x0);
    v13 = __vmaddfp(v11, v10, v13);
    *(unsigned int *)(((char *)(r31) + (872))) = (unsigned int)(r27);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r11) = v12;
L_823C5B44:
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_823C95A0(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_823C8A10(r3, r4, r5);
    f31 = (double)(*(const double *)((stack + (-56))));
    return v1;
}
