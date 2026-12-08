#include "xdk/vectorintrinsics.h"

extern int RtlInitializeCriticalSection();
extern void fn_82292BC0();
extern void fn_82292C30();
extern int fn_8245A5C8();
extern void fn_8245AA30();
extern int fn_8245DD40();
extern int fn_8245E230();
extern void fn_8248B7E0();
extern void fn_8248DE88();
extern int fn_8251FA58();
extern void fn_8265C9E0();
extern unsigned int lbl_821BBC84[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83276594[];
extern unsigned int lbl_8327F848[];
extern float ltcg_pool_0_0f;

void fn_824BDE68(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r29 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r30 = r3;
    r31 = 0;
    if (((r4) == (0))) goto L_824BDEC8;
    r11 = (unsigned int)&lbl_8327F848;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8327F848)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (120))));
    if (((r3) == (0))) goto L_824BDEC4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824BDEC4:
    *(unsigned int *)(((char *)(r30) + (120))) = (unsigned int)(r31);
L_824BDEC8:
    if (((r29) == (0))) goto L_824BDEF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    if (((r11) != (0))) goto L_824BDEF4;
    r5 = 0;
    r4 = 0;
    r3 = 0;
    fn_82292BC0(r3, r4, r5);
    r3 = 5;
    fn_82292C30(r3);
L_824BDEF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r23 = 40;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r29 = r30 + (4);
    r24 = r31;
    r11 = r10 - r11;
    if (0) goto L_824BDF78;
    r26 = r31;
L_824BDF18:
    r27 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r25 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r11))));
    if (((r28) == (r10))) goto L_824BDF58;
L_824BDF34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    if (((r11) != (r25))) goto L_824BDF48;
    r3 = r28;
    fn_8248DE88(r3);
L_824BDF48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r28 = r28 + (104);
    if (((r28) != (r11))) goto L_824BDF34;
L_824BDF58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r24 = r24 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r26 = r26 + (40);
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 / (int)r23);
    if (((r24) < (r11))) goto L_824BDF18;
L_824BDF78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r29 = r30 + (36);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r27 = r31;
    r11 = r10 - r11;
    if (0) goto L_824BDFF0;
    r28 = r31;
L_824BDF98:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r10))));
    goto L_824BDFC0;
L_824BDFB0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    if (((r9) == (r10))) goto L_824BDFCC;
    r3 = r3 + (32);
L_824BDFC0:
    if (((r3) != (r11))) goto L_824BDFB0;
    goto L_824BDFD0;
L_824BDFCC:
    fn_8248B7E0(r3);
L_824BDFD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r27 = r27 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r28 = r28 + (40);
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 / (int)r23);
    if (((r27) < (r11))) goto L_824BDF98;
L_824BDFF0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (232))));
    *(unsigned int *)(((char *)(r30) + (68))) = (unsigned int)(r31);
    if (((r3) == (0))) goto L_824BE008;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r30) + (232))) = (unsigned int)(r31);
L_824BE008:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (236))));
    if (((r3) == (0))) goto L_824BE01C;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r30) + (236))) = (unsigned int)(r31);
L_824BE01C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (240))));
    if (((r3) == (0))) goto L_824BE030;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r30) + (240))) = (unsigned int)(r31);
L_824BE030:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r30) + (216))) = (unsigned int)(r31);
    r8 = r30 + (224);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r30) + (220))) = (float)(f0);
L_824BE044:
    if (0) goto L_824BE044;
    r10 = r30 + (108);
L_824BE060:
    if (0) goto L_824BE060;
    r9 = r30 + (112);
L_824BE07C:
    if (0) goto L_824BE07C;
    r9 = r30 + (116);
L_824BE098:
    if (0) goto L_824BE098;
    r11 = (unsigned int)&lbl_821CA45C;
    *(float *)(((char *)(r30) + (140))) = (float)(f0);
    r29 = (unsigned int)&lbl_83276594;
    *(float *)(((char *)(r30) + (136))) = (float)(f0);
    r10 = (unsigned int)&lbl_821CA45C;
    *(float *)(((char *)(r30) + (132))) = (float)(f0);
    r11 = (unsigned int)&lbl_821BBC84;
    r27 = -1;
    r28 = (unsigned int)&lbl_821BBC84;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83276594)));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(float *)(((char *)(r30) + (1204))) = (float)(f0);
    *(float *)(((char *)(r30) + (1208))) = (float)(f0);
    if (((r3) != (0))) goto L_824BE198;
    r3 = 256;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824BE184;
    r9 = 3;
    *(unsigned int *)((r3)) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    r10 = r3 + (104);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r31);
    r11 = r3 + (44);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r31);
    ctr = r9;
    *(unsigned int *)(((char *)(r3) + (88))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (220))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (224))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (212))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (216))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r31);
L_824BE15C:
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r31);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (36))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r10) + (28))) = (unsigned int)(r27);
    r10 = (unsigned int)(((char *)(r10) + (28)));
    if (--ctr != 0) goto L_824BE15C;
    r11 = r3;
    *(unsigned int *)(((char *)(r3) + (104))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (112))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r31);
    goto L_824BE188;
L_824BE184:
    r11 = r31;
L_824BE188:
    r3 = r11 + (228);
    r3 = (unsigned int)RtlInitializeCriticalSection(r3, r4, r5);
L_824BE198:
    r3 = (unsigned int)fn_8245E230(r3);
    if (((r3) != (0))) goto L_824BE254;
    r3 = 256;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824BE240;
    r9 = 3;
    *(unsigned int *)((r3)) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    r10 = r3 + (104);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r31);
    r11 = r3 + (44);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r31);
    ctr = r9;
    *(unsigned int *)(((char *)(r3) + (88))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (220))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (224))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (212))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (216))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r31);
L_824BE218:
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r31);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (36))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r10) + (28))) = (unsigned int)(r27);
    r10 = (unsigned int)(((char *)(r10) + (28)));
    if (--ctr != 0) goto L_824BE218;
    r11 = r3;
    *(unsigned int *)(((char *)(r3) + (104))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (112))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r31);
    goto L_824BE244;
L_824BE240:
    r11 = r31;
L_824BE244:
    r3 = r11 + (228);
    r3 = (unsigned int)RtlInitializeCriticalSection(r3, r4, r5);
L_824BE254:
    *(unsigned int *)(((char *)(r3) + (88))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    if (((r11) == (0))) goto L_824BE280;
    r11 = (r31 & 0xFFFFFFFFu);
    if (((r11) != (0))) goto L_824BE280;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    if (((r11) != (0))) goto L_824BE280;
    r3 = (unsigned int)fn_8245DD40(r3);
L_824BE280:
    r3 = (unsigned int)fn_8245A5C8(r3, r4, r5);
    fn_8245AA30(r3);
    return;
}
