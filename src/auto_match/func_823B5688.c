#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_8223C478();
extern void fn_82250928();
extern int fn_8235A028();
extern int fn_82365BD8();
extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern int fn_823B4800();
extern void fn_823B5CB8();
extern int fn_823B83B0();
extern void fn_823B8438();
extern void fn_823B8948();
extern void fn_823B8A50();
extern int fn_823B8B00();
extern int fn_823BC468();
extern void fn_82517978();
extern void fn_8265C9E0();
extern int fn_8289AB78();
extern int fn_828B00A0();
extern int fn_828BDDA0();
extern void fn_828BE208();
extern int fn_828E9DB8();
extern unsigned int lbl_821B5B58[];
extern unsigned int lbl_821B5BD8[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D2D48[];
extern float ltcg_pool_0_0f;

void fn_823B5688(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack[320];
    unsigned int r4, r5, r6, r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f13;
    unsigned int ctr;

    r11 = (unsigned int)&lbl_831D2D48;
    r31 = r3;
    r26 = (unsigned int)&lbl_831D2D48;
    r17 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831D2D48)));
    if (((int)(r11) <= (int)(0))) goto L_823B5860;
    f0 = (double)(*(const float *)(((char *)(r3) + (20))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r3) + (20))) = (float)(f13);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) <= (f0))) goto L_823B56D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    if (((r11) != (0))) goto L_823B5860;
L_823B56D8:
    r11 = (unsigned int)(*(const int *)((r26)));
    r9 = (unsigned int)&lbl_821CA45C;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    f0 = (double)(__int64)(f0);
    r9 = (unsigned int)&lbl_821CA45C;
    f13 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r10 + (632);
    f0 = (double)(float)(f0 / f13);
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    r3 = (unsigned int)fn_828B00A0();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r27 = r3;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r3);
    r28 = r17;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r11) == (r10))) goto L_823B5860;
L_823B572C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r30 = r11 + (16);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_823B5834;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = ((unsigned int)stack) + (120);
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8235A028(r3, r4, r5);
    r29 = r3;
    r4 = ((unsigned int)stack) + (120);
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r27);
    r25 = r3;
    r3 = ((unsigned int)stack) + (168);
    r4 = r25;
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r29;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_8235A028(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    if (((r3) == (0))) goto L_823B57D0;
    fn_822315A0(r3);
L_823B57D0:
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r3) == (0))) goto L_823B57F0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823B57F0:
    r4 = ((unsigned int)stack) + (160);
    r3 = r30 + (8);
    fn_823B8948(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    if (((r3) == (0))) goto L_823B581C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823B581C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    if (((r3) == (0))) goto L_823B582C;
    fn_822315A0(r3);
L_823B582C:
    r3 = ((unsigned int)stack) + (120);
    fn_823B5CB8(r3);
L_823B5834:
    r3 = ((unsigned int)stack) + (80);
    fn_82250928(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (r10))) goto L_823B572C;
    if (((r28) == (0))) goto L_823B5860;
    r3 = r31 + (108);
    r4 = ((unsigned int)stack) + (96);
    fn_823B8438(r3, r4);
L_823B5860:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (512))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    goto L_823B58C4;
L_823B5874:
    if (((r11) != (0))) goto L_823B5880;
    r3 = r17;
L_823B5880:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (72);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_823B5CB0;
    r3 = ((unsigned int)stack) + (80);
    fn_82381BC0(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (512))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_823B58C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r11 + (-104);
    if (((r30) != (r11))) goto L_823B5874;
    if (((r11) != (0))) goto L_823B58E0;
    r3 = r17;
L_823B58E0:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (156);
    r3 = (unsigned int)fn_8289AB78(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_823B5CB0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (10))));
    if (((r11) != (0))) goto L_823B5CB0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (8))));
    if (((r11) == (0))) goto L_823B5930;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r11 = r11 + (-1);
    r10 = (r11 >> 31);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    goto L_823B5934;
L_823B5930:
    r11 = r17;
L_823B5934:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r18 = (unsigned int)(short)r11;
    if (((r10) == (0))) goto L_823B5CB0;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_823B4800(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (776))));
    r22 = (unsigned int)(*(const unsigned int *)((r11)));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    goto L_823B5B54;
L_823B5970:
    r20 = r22 + (16);
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (24))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (36))));
    r26 = r20 + (8);
L_823B5980:
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r11 = r24 + r30;
    if (((r29) == (r11))) goto L_823B5A3C;
    r27 = r17;
    if (((r25) == (0))) goto L_823B59A4;
    r27 = (unsigned int)(*(const unsigned int *)((r25)));
L_823B59A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r28 = r29;
    if (((r11) > (r29))) goto L_823B59B8;
    r28 = r29 - r11;
L_823B59B8:
    r3 = r31 + (108);
    r4 = (unsigned int)(short)r18;
    r3 = (unsigned int)fn_823B83B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (r28 << 2);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    if (((r11) >= (r29))) goto L_823B5A3C;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r17);
    if (((r25) == (0))) goto L_823B5A04;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r11) == (0))) goto L_823B5A04;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_823B5A04:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    r5 = ((unsigned int)stack) + (104);
    r4 = r26;
    r3 = ((unsigned int)stack) + (136);
    r3 = (unsigned int)fn_823B8B00(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r25) == (r11))) goto L_823B5A34;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_823B5A34;
    r25 = (unsigned int)(*(const unsigned int *)((r11)));
L_823B5A34:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    goto L_823B5980;
L_823B5A3C:
    if (((r24) == (0))) goto L_823B5B44;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r29 = r17;
    if (((r11) == (0))) goto L_823B5A58;
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
L_823B5A58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r11) > (r30))) goto L_823B5A68;
    r30 = r30 - r11;
L_823B5A68:
    r3 = r31 + (108);
    r4 = (unsigned int)(short)r18;
    r3 = (unsigned int)fn_823B83B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = (r30 << 2);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    if (((r11) != (r30))) goto L_823B5B44;
    r5 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    r4 = r21;
    r3 = r23;
    fn_8223C478(r3, r4);
    r4 = r30;
    r5 = r21;
    r3 = r23;
    r3 = (unsigned int)fn_828E9DB8(r3, r4, r5);
    r5 = 0;
    r4 = r19;
    r3 = r23;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (12))));
    fn_8223C478(r3, r4);
    r5 = r19;
    r4 = r29;
    r3 = r23;
    r3 = (unsigned int)fn_828E9DB8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (776))));
    r3 = (unsigned int)fn_823BC468(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r8 = r17;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    if (((r11) == (0))) goto L_823B5B00;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
L_823B5B00:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r11 = r10;
    if (((r9) > (r10))) goto L_823B5B14;
    r11 = r10 - r9;
L_823B5B14:
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r4 = r23;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r5 = r11 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r26;
    fn_823B8A50(r3);
L_823B5B44:
    r3 = ((unsigned int)stack) + (80);
    fn_82250928(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_823B5B54:
    if (((r22) != (r11))) goto L_823B5970;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    r4 = r21;
    r3 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (776))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    fn_8223C478(r3, r4);
    r5 = r21;
    r4 = r30;
    r3 = r23;
    r3 = (unsigned int)fn_828E9DB8(r3, r4, r5);
    r29 = (unsigned int)(short)r18;
    r30 = r31 + (108);
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_823B83B0(r3, r4);
    r27 = (unsigned int)(*(const unsigned int *)((r31)));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r26 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (528))));
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    if (((r28) == (r11))) goto L_823B5C4C;
    r11 = (unsigned int)&lbl_821B5BD8;
    r10 = (unsigned int)&lbl_821B5B58;
    r25 = (unsigned int)&lbl_821B5BD8;
    r24 = (unsigned int)&lbl_821B5B58;
L_823B5BCC:
    r3 = 144;
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_823B5C14;
    r3 = r31;
    r3 = (unsigned int)fn_828BDDA0(r3, r4, r5);
    *(unsigned int *)((r31)) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r25);
    r3 = r31 + (128);
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r17);
    r6 = 0;
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r17);
    r5 = r22;
    r4 = r23;
    fn_82517978(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r26)));
    *(unsigned __int64 *)(((char *)(r31) + (136))) = (unsigned __int64)(r11);
    goto L_823B5C18;
L_823B5C14:
    r31 = r17;
L_823B5C18:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r3 = (unsigned int)fn_823AA970(r3);
    r5 = r3;
    r4 = r31;
    r3 = r27;
    r6 = 1;
    fn_828BE208(r3, r4, r5, r6);
    r3 = ((unsigned int)stack) + (80);
    fn_82381BC0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (528))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r28) != (r11))) goto L_823B5BCC;
L_823B5C4C:
    if (((int)(r29) < (int)(0))) goto L_823B5CA0;
L_823B5C54:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = r29 + (-1);
    r9 = (unsigned int)(short)r11;
    if (((r10) == (0))) goto L_823B5C98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 + (1);
    r8 = (r8 << 1);
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r11);
    if (((r8) > (r11))) goto L_823B5C88;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r17);
L_823B5C88:
    r11 = r10 + (-1);
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_823B5C98;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r17);
L_823B5C98:
    r29 = (unsigned int)(short)r9;
    if (((int)(r29) >= (int)(0))) goto L_823B5C54;
L_823B5CA0:
    if (((r22) == (0))) goto L_823B5CB0;
    r3 = r22;
    fn_822315A0(r3);
L_823B5CB0:
    return;
}
