#include "xdk/vectorintrinsics.h"

extern void fn_824619D0();
extern int fn_82461CE0();
extern int fn_8249ABC0();
extern unsigned int fn_8249B598();
extern int fn_825279F8();
extern int fn_82528948();
extern void fn_82529320();
extern int fn_82F4EBC0();
extern int fn_82F4EEC0();
extern void fn_82F4EFF8();

__vector4 fn_82461538(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;
    unsigned int ctr = 0;

    r26 = 0;
    r27 = r3;
    r30 = r3 + (464);
    r28 = r26;
L_82461554:
    r29 = (r28 & 0xFFu);
    r3 = r29;
    r3 = (unsigned int)fn_82F4EBC0(r3);
    if (((r3) == (0))) goto L_824615B8;
    fn_82F4EFF8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_824615B8;
    r3 = (unsigned int)fn_8249ABC0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    if (((r11) == (0))) goto L_824615A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) != (0))) goto L_82461598;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    goto L_824615A4;
L_82461598:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    goto L_824615A4;
L_824615A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
L_824615A4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r31 = 1;
    r11 = (r10 & r11);
    if (((r11) == (32))) goto L_824615BC;
L_824615B8:
    r31 = r26;
L_824615BC:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r3) == (0))) goto L_824615E8;
    if (((r31) != (0))) goto L_824615DC;
    r4 = 0;
    fn_82529320(r3, r4);
    *(unsigned int *)((r30)) = (unsigned int)(r26);
L_824615DC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (0))) goto L_824615FC;
L_824615E8:
    if (((r31) == (0))) goto L_824615FC;
    r4 = r28;
    r3 = r27;
    fn_824619D0(r3, r4);
L_824615FC:
    r3 = r29;
    r3 = (unsigned int)fn_82F4EBC0(r3, r4);
    if (((r3) == (0))) goto L_824616F4;
    fn_82F4EFF8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_824616F4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_824616F4;
    r3 = (unsigned int)fn_8249ABC0(r3, r4);
    r4 = r28;
    r3 = (unsigned int)fn_8249B598(r3, r4);
    r3 = (r3 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3, r4);
    r4 = r3;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F4EEC0(r3, r4);
    r11 = r3;
    r3 = ((unsigned int)stack) + (80);
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_82461CE0(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r31;
    r3 = (unsigned int)fn_825279F8(r3);
    if (((r3) == (0))) goto L_824616CC;
    if (((r3) == (3))) goto L_824616CC;
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (440))));
    r9 = 48;
    v12 = v67;
    r8 = r11 + (80);
    r7 = 32;
    r6 = 16;
    v0 = *(const __vector4 *)(r10);
    r11 = r31 + (112);
    v8 = __vspltw(v0, 0x2);
    v13 = *(const __vector4 *)(((const char *)(r8) + (48)));
    v11 = *(const __vector4 *)(((const char *)(r8) + (32)));
    v7 = __vspltw(v0, 0x1);
    v10 = *(const __vector4 *)(((const char *)(r8) + (16)));
    v6 = __vspltw(v0, 0x0);
    v9 = *(const __vector4 *)(r8);
    v0 = v77;
    v13 = __vmaddfp(v11, v8, v13);
    v13 = __vmaddfp(v7, v10, v13);
    v13 = __vmaddfp(v6, v9, v13);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r11) = v12;
    goto L_824616DC;
L_824616CC:
    r10 = ((unsigned int)stack) + (80);
    r11 = r31 + (112);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r11) = v0;
L_824616DC:
    r10 = 96;
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r26);
    r3 = r31;
    *(__vector4 *)(((const char *)(r31) + (96))) = v0;
    r3 = (unsigned int)fn_82528948(r3, r4);
L_824616F4:
    r28 = r28 + (1);
    r30 = r30 + (4);
    if (((int)(r28) < (int)(2))) goto L_82461554;
    r3 = (unsigned int)fn_8249ABC0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    if (((r11) == (0))) goto L_82461730;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) != (0))) goto L_82461728;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    goto L_82461734;
L_82461728:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    goto L_82461734;
L_82461730:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
L_82461734:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r11 = (r10 & r11);
    r10 = r27 + (472);
    r11 = 2;
    ctr = r11;
    if (((r11) != (32))) goto L_8246176C;
L_82461750:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_82461760;
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r26);
L_82461760:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82461750;
    goto L_82461788;
L_8246176C:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_82461780;
    r9 = 1;
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r9);
L_82461780:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_8246176C;
L_82461788:
    return v1;
}
