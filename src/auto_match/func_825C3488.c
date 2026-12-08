#include "xdk/vectorintrinsics.h"

extern int fn_82535298();
extern int fn_825354B8();
extern void fn_82536288();
extern int fn_8255E0B0();
extern int fn_82563230();
extern int fn_82574340();
extern int fn_825932A8();
extern int fn_825934E8();
extern int fn_825C36B0();
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];

void fn_825C3488(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13, v67, v77;

    r30 = r3;
    r28 = r4;
    r31 = r5;
    r26 = r6;
    r25 = r7;
    r27 = r8;
    r29 = 0;
    if (((r4) == (0))) goto L_825C34F8;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_825C34F8;
    r3 = r4;
    r3 = (unsigned int)fn_825934E8(r3);
    r11 = 12;
    v0 = __lvlx((const void *)(r3), (int)(0));
    v12 = v67;
    v13 = v77;
    r10 = ((unsigned int)stack) + (96);
    v11 = __lvrx((const void *)(r11), (int)(r3));
    v11 = __vsldoi(v11, v11, 4);
    v0 = __vor(v0, v11);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r10) = v12;
    goto L_825C3508;
L_825C34F8:
    r11 = 80;
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r31) + (80)));
    *(__vector4 *)(r10) = v0;
L_825C3508:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    if (((r11) == (0))) goto L_825C356C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    r3 = r31;
    r4 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_825932A8(r3, r4);
    r29 = r3;
    if (((r29) == (0))) goto L_825C356C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r10) != (0))) goto L_825C3540;
L_825C3538:
    r5 = 0;
    goto L_825C355C;
L_825C3540:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    if (((r11) == (0))) goto L_825C3538;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (68))));
    r10 = r10 + (32);
    r10 = (r10 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_825C355C:
    r6 = ((unsigned int)stack) + (96);
    r4 = r31 + (240);
    r3 = r29;
    r3 = (unsigned int)fn_82574340(r3, r4, r5);
L_825C356C:
    r5 = r30 + (72);
    if (((r5) == (0))) goto L_825C3584;
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r10 = r11 + (-1);
    goto L_825C3588;
L_825C3584:
    r11 = 0;
L_825C3588:
    if (((r11) == (0))) goto L_825C3614;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    if (((r11) == (0))) goto L_825C3600;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    r10 = (unsigned int)&lbl_83296BD0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_825C35D4;
    r8 = (unsigned int)&lbl_83296BC0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2124))));
    r6 = (unsigned int)&lbl_83296BD0;
    r5 = (unsigned int)&lbl_83296BC0;
    r3 = (unsigned int)fn_82535298(r3, r4, r5);
    goto L_825C35F0;
L_825C35D4:
    r7 = (unsigned int)&lbl_83296BC0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2124))));
    r7 = (unsigned int)&lbl_83296BC0;
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
L_825C35F0:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
    goto L_825C3614;
L_825C3600:
    r7 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    r6 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_82563230(r3, r4, r5, r6, r7);
L_825C3614:
    if (((r27) == (0))) goto L_825C3620;
    *(unsigned int *)((r27)) = (unsigned int)(r29);
L_825C3620:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (100))));
    if (((r11) == (0))) goto L_825C3680;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (96))));
    r5 = ((unsigned int)stack) + (96);
    r3 = r31;
    r4 = (unsigned int)(short)r11;
    r3 = (unsigned int)fn_8255E0B0(r3, r4, r5);
    if (((r28) == (0))) goto L_825C3680;
    r10 = ((unsigned int)stack) + (96);
    r11 = r28 + (4);
    r9 = 4;
    r8 = 8;
    v0 = *(const __vector4 *)(r10);
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    __stvewx(v13, (void *)(r11), (int)(0));
    __stvewx(v12, (void *)(r11), (int)(4));
    __stvewx(v0, (void *)(r11), (int)(8));
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = r11 | 0x1u;
    *(unsigned int *)((r28)) = (unsigned int)(r11);
L_825C3680:
    r7 = ((unsigned int)stack) + (96);
    r6 = r25;
    r5 = r28;
    r4 = r30 + (84);
    r3 = r31;
    r3 = (unsigned int)fn_825C36B0(r3, r4, r5);
    if (((r26) == (0))) goto L_825C36A4;
    *(unsigned int *)((r26)) = (unsigned int)(r3);
L_825C36A4:
    return;
}
