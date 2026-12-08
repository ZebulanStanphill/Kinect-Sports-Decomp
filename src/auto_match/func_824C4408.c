#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern int fn_8225BD88();
extern int fn_8225C0A0();
extern void fn_8225C168();
extern int fn_8225C590();
extern int fn_8225C5F8();
extern int fn_8225CF60();
extern void fn_8225D1F8();
extern int fn_8225D288();
extern int fn_8225D930();
extern int fn_8225D9B8();
extern void fn_8229E090();
extern unsigned int fn_823AB470();
extern int fn_824C04E0();
extern int fn_824C4370();
extern void fn_82512A48();
extern unsigned int lbl_8219854C[];
extern unsigned int lbl_82198564[];
extern unsigned int lbl_832766F3[];
extern unsigned int lbl_8327674C[];

void fn_824C4408(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[448];
    unsigned int r5, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r24 = r4;
    if (((r3) != (0))) goto L_824C4E6C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
    r5 = 1;
    r4 = 0;
    fn_8229E090(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r23 = 0;
    *(unsigned int *)(((char *)(r24) + (24))) = (unsigned int)(r23);
    if (((r11) < (1))) goto L_824C4CC4;
    if (((r11) == (1))) goto L_824C4B3C;
    if (((r11) < (3))) goto L_824C49B4;
    if (((r11) == (3))) goto L_824C47F8;
    if (((r11) < (5))) goto L_824C463C;
    if (((r11) == (5))) goto L_824C4480;
    if (((r11) >= (7))) goto L_824C4E58;
    r5 = 1;
    r4 = 0;
    r3 = 0;
    fn_8229E090(r3, r4, r5);
    *(unsigned int *)(((char *)(r24) + (24))) = (unsigned int)(r23);
    goto L_824C4E8C;
L_824C4480:
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r3 = (unsigned int)fn_8225C5F8(r3, r4, r5);
    r31 = (unsigned int)&lbl_832766F3;
    r11 = 1;
    *(unsigned char *)((&lbl_832766F3)) = (unsigned char)(r11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r4 = r30;
    fn_8225D1F8(r3, r4);
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r3 = (unsigned int)fn_8225C5F8(r3, r4, r5);
    r11 = r23;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r3 = (unsigned int)fn_8225BD88(r3, r4, r5);
    r27 = r3;
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r31) == (r11))) goto L_824C4E4C;
    if (((int)(r31) < (int)(r11))) goto L_824C4CF4;
    r3 = 1;
    r3 = (unsigned int)fn_8225C0A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    if (((r11) != (-1))) goto L_824C453C;
    r11 = (unsigned int)&lbl_82198564;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r27);
    r11 = (unsigned int)&lbl_82198564;
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (96);
    r11 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    r5 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (128);
    r3 = r30;
    r3 = (unsigned int)fn_8225CF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (16))) = (unsigned int)(r3);
L_824C453C:
    if (((int)(r31) <= (int)(1))) goto L_824C4E4C;
    r26 = r31 + (-1);
L_824C4550:
    r29 = r23;
    r28 = r23;
L_824C4558:
    if (((r29) != (0))) goto L_824C461C;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8225D9B8(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_824C45C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    goto L_824C4590;
L_824C4580:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (r9))) goto L_824C4634;
    r11 = r11 + (4);
L_824C4590:
    if (((r11) != (r10))) goto L_824C4580;
    r11 = r23;
L_824C459C:
    r3 = r31;
    r22 = ((r11 >> 5) & 0x00000001u);
    r3 = (unsigned int)fn_823AB470(r3);
    r11 = r3 + (-2);
    r11 = r11 + (-1);
    r11 = (r11 & r22);
    if (((r11) == (0))) goto L_824C45C8;
    r29 = r31;
L_824C45C8:
    r28 = r28 + (1);
    if (((int)(r28) < (int)(4))) goto L_824C4558;
    if (((r29) != (0))) goto L_824C461C;
    r4 = r25;
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (224);
    r3 = r30;
    r3 = (unsigned int)fn_8225D288(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r27;
    fn_8225C168(r3, r4);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_824C461C:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_8225D930(r3, r4, r5);
    r26 = r26 + (-1);
    if (((r26) != (0))) goto L_824C4550;
    goto L_824C4E4C;
L_824C4634:
    r11 = 1;
    goto L_824C459C;
L_824C463C:
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r3 = (unsigned int)fn_8225C5F8(r3, r4, r5);
    r31 = (unsigned int)&lbl_832766F3;
    r11 = 1;
    *(unsigned char *)((&lbl_832766F3)) = (unsigned char)(r11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r4 = r30;
    fn_8225D1F8(r3, r4);
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r3 = (unsigned int)fn_8225C5F8(r3, r4, r5);
    r11 = r23;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r3 = (unsigned int)fn_8225BD88(r3, r4, r5);
    r27 = r3;
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r31) == (r11))) goto L_824C4E4C;
    if (((int)(r31) < (int)(r11))) goto L_824C4CF4;
    r3 = 1;
    r3 = (unsigned int)fn_8225C0A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    if (((r11) != (-1))) goto L_824C46F8;
    r11 = (unsigned int)&lbl_82198564;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r27);
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r11 = (unsigned int)&lbl_82198564;
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (128);
    r11 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_8225CF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (16))) = (unsigned int)(r3);
L_824C46F8:
    if (((int)(r31) <= (int)(1))) goto L_824C4E4C;
    r26 = r31 + (-1);
L_824C470C:
    r29 = r23;
    r28 = r23;
L_824C4714:
    if (((r29) != (0))) goto L_824C47D8;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8225D9B8(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_824C4784;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    goto L_824C474C;
L_824C473C:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (r9))) goto L_824C47F0;
    r11 = r11 + (4);
L_824C474C:
    if (((r11) != (r10))) goto L_824C473C;
    r11 = r23;
L_824C4758:
    r3 = r31;
    r22 = ((r11 >> 5) & 0x00000001u);
    r3 = (unsigned int)fn_823AB470(r3);
    r11 = r3 + (-2);
    r11 = r11 + (-1);
    r11 = (r11 & r22);
    if (((r11) == (0))) goto L_824C4784;
    r29 = r31;
L_824C4784:
    r28 = r28 + (1);
    if (((int)(r28) < (int)(4))) goto L_824C4714;
    if (((r29) != (0))) goto L_824C47D8;
    r4 = r25;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (160);
    r3 = r30;
    r3 = (unsigned int)fn_8225D288(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r27;
    fn_8225C168(r3, r4);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_824C47D8:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_8225D930(r3, r4, r5);
    r26 = r26 + (-1);
    if (((r26) != (0))) goto L_824C470C;
    goto L_824C4E4C;
L_824C47F0:
    r11 = 1;
    goto L_824C4758;
L_824C47F8:
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r3 = (unsigned int)fn_8225C5F8(r3, r4, r5);
    r31 = (unsigned int)&lbl_832766F3;
    r11 = 1;
    *(unsigned char *)((&lbl_832766F3)) = (unsigned char)(r11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r4 = r30;
    fn_8225D1F8(r3, r4);
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r3 = (unsigned int)fn_8225C5F8(r3, r4, r5);
    r11 = r23;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r3 = (unsigned int)fn_8225BD88(r3, r4, r5);
    r27 = r3;
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r31) == (r11))) goto L_824C4E4C;
    if (((int)(r31) < (int)(r11))) goto L_824C4CF4;
    r3 = 1;
    r3 = (unsigned int)fn_8225C0A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    if (((r11) != (-1))) goto L_824C48B4;
    r11 = (unsigned int)&lbl_82198564;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r27);
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r11 = (unsigned int)&lbl_82198564;
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (128);
    r11 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_8225CF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (16))) = (unsigned int)(r3);
L_824C48B4:
    if (((int)(r31) <= (int)(1))) goto L_824C4E4C;
    r26 = r31 + (-1);
L_824C48C8:
    r29 = r23;
    r28 = r23;
L_824C48D0:
    if (((r29) != (0))) goto L_824C4994;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8225D9B8(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_824C4940;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    goto L_824C4908;
L_824C48F8:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (r9))) goto L_824C49AC;
    r11 = r11 + (4);
L_824C4908:
    if (((r11) != (r10))) goto L_824C48F8;
    r11 = r23;
L_824C4914:
    r3 = r31;
    r22 = ((r11 >> 5) & 0x00000001u);
    r3 = (unsigned int)fn_823AB470(r3);
    r11 = r3 + (-2);
    r11 = r11 + (-1);
    r11 = (r11 & r22);
    if (((r11) == (0))) goto L_824C4940;
    r29 = r31;
L_824C4940:
    r28 = r28 + (1);
    if (((int)(r28) < (int)(4))) goto L_824C48D0;
    if (((r29) != (0))) goto L_824C4994;
    r4 = r25;
    r3 = ((unsigned int)stack) + (288);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (288);
    r3 = r30;
    r3 = (unsigned int)fn_8225D288(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (288);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r27;
    fn_8225C168(r3, r4);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_824C4994:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_8225D930(r3, r4, r5);
    r26 = r26 + (-1);
    if (((r26) != (0))) goto L_824C48C8;
    goto L_824C4E4C;
L_824C49AC:
    r11 = 1;
    goto L_824C4914;
L_824C49B4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r3 = (unsigned int)fn_8225BD88(r3, r4, r5);
    r27 = r3;
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r31) == (r11))) goto L_824C4E4C;
    if (((int)(r31) < (int)(r11))) goto L_824C4CF4;
    r3 = 1;
    r3 = (unsigned int)fn_8225C0A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    if (((r11) != (-1))) goto L_824C4A3C;
    r11 = (unsigned int)&lbl_82198564;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r27);
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r11 = (unsigned int)&lbl_82198564;
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (128);
    r11 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_8225CF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (16))) = (unsigned int)(r3);
L_824C4A3C:
    if (((int)(r31) <= (int)(1))) goto L_824C4E4C;
    r26 = r31 + (-1);
L_824C4A50:
    r29 = r23;
    r28 = r23;
L_824C4A58:
    if (((r29) != (0))) goto L_824C4B1C;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8225D9B8(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_824C4AC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    goto L_824C4A90;
L_824C4A80:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (r9))) goto L_824C4B34;
    r11 = r11 + (4);
L_824C4A90:
    if (((r11) != (r10))) goto L_824C4A80;
    r11 = r23;
L_824C4A9C:
    r3 = r31;
    r22 = ((r11 >> 5) & 0x00000001u);
    r3 = (unsigned int)fn_823AB470(r3);
    r11 = r3 + (-2);
    r11 = r11 + (-1);
    r11 = (r11 & r22);
    if (((r11) == (0))) goto L_824C4AC8;
    r29 = r31;
L_824C4AC8:
    r28 = r28 + (1);
    if (((int)(r28) < (int)(4))) goto L_824C4A58;
    if (((r29) != (0))) goto L_824C4B1C;
    r4 = r25;
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (192);
    r3 = r30;
    r3 = (unsigned int)fn_8225D288(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r27;
    fn_8225C168(r3, r4);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_824C4B1C:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_8225D930(r3, r4, r5);
    r26 = r26 + (-1);
    if (((r26) != (0))) goto L_824C4A50;
    goto L_824C4E4C;
L_824C4B34:
    r11 = 1;
    goto L_824C4A9C;
L_824C4B3C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r3 = (unsigned int)fn_8225BD88(r3, r4, r5);
    r27 = r3;
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r31) == (r11))) goto L_824C4E4C;
    if (((int)(r31) < (int)(r11))) goto L_824C4CF4;
    r3 = 1;
    r3 = (unsigned int)fn_8225C0A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    if (((r11) != (-1))) goto L_824C4BC4;
    r11 = (unsigned int)&lbl_82198564;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r27);
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r11 = (unsigned int)&lbl_82198564;
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (128);
    r11 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_8225CF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (16))) = (unsigned int)(r3);
L_824C4BC4:
    if (((int)(r31) <= (int)(1))) goto L_824C4E4C;
    r26 = r31 + (-1);
L_824C4BD8:
    r29 = r23;
    r28 = r23;
L_824C4BE0:
    if (((r29) != (0))) goto L_824C4CA4;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8225D9B8(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_824C4C50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    goto L_824C4C18;
L_824C4C08:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (r9))) goto L_824C4CBC;
    r11 = r11 + (4);
L_824C4C18:
    if (((r11) != (r10))) goto L_824C4C08;
    r11 = r23;
L_824C4C24:
    r3 = r31;
    r22 = ((r11 >> 5) & 0x00000001u);
    r3 = (unsigned int)fn_823AB470(r3);
    r11 = r3 + (-2);
    r11 = r11 + (-1);
    r11 = (r11 & r22);
    if (((r11) == (0))) goto L_824C4C50;
    r29 = r31;
L_824C4C50:
    r28 = r28 + (1);
    if (((int)(r28) < (int)(4))) goto L_824C4BE0;
    if (((r29) != (0))) goto L_824C4CA4;
    r4 = r25;
    r3 = ((unsigned int)stack) + (256);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (256);
    r3 = r30;
    r3 = (unsigned int)fn_8225D288(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (256);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r27;
    fn_8225C168(r3, r4);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_824C4CA4:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_8225D930(r3, r4, r5);
    r26 = r26 + (-1);
    if (((r26) != (0))) goto L_824C4BD8;
    goto L_824C4E4C;
L_824C4CBC:
    r11 = 1;
    goto L_824C4C24;
L_824C4CC4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r3 = (unsigned int)fn_8225BD88(r3, r4, r5);
    r27 = r3;
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r31) == (r11))) goto L_824C4E4C;
    if (((int)(r31) >= (int)(r11))) goto L_824C4D00;
L_824C4CF4:
    r3 = r31;
    r3 = (unsigned int)fn_8225C0A0(r3, r4, r5);
    goto L_824C4E4C;
L_824C4D00:
    r3 = 1;
    r3 = (unsigned int)fn_8225C0A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    if (((r11) != (-1))) goto L_824C4D58;
    r11 = (unsigned int)&lbl_82198564;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r27);
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r11 = (unsigned int)&lbl_82198564;
    r10 = (unsigned int)&lbl_8219854C;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (128);
    r11 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_8225CF60(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (16))) = (unsigned int)(r3);
L_824C4D58:
    if (((int)(r31) <= (int)(1))) goto L_824C4E4C;
    r26 = r31 + (-1);
L_824C4D6C:
    r29 = r23;
    r28 = r23;
L_824C4D74:
    if (((r29) != (0))) goto L_824C4E38;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_8225D9B8(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_824C4DE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    goto L_824C4DAC;
L_824C4D9C:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (r9))) goto L_824C4E64;
    r11 = r11 + (4);
L_824C4DAC:
    if (((r11) != (r10))) goto L_824C4D9C;
    r11 = r23;
L_824C4DB8:
    r3 = r31;
    r22 = ((r11 >> 5) & 0x00000001u);
    r3 = (unsigned int)fn_823AB470(r3);
    r11 = r3 + (-2);
    r11 = r11 + (-1);
    r11 = (r11 & r22);
    if (((r11) == (0))) goto L_824C4DE4;
    r29 = r31;
L_824C4DE4:
    r28 = r28 + (1);
    if (((int)(r28) < (int)(4))) goto L_824C4D74;
    if (((r29) != (0))) goto L_824C4E38;
    r4 = r25;
    r3 = ((unsigned int)stack) + (320);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (320);
    r3 = r30;
    r3 = (unsigned int)fn_8225D288(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (320);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r27;
    fn_8225C168(r3, r4);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_824C4E38:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_8225D930(r3, r4, r5);
    r26 = r26 + (-1);
    if (((r26) != (0))) goto L_824C4D6C;
L_824C4E4C:
    r3 = (unsigned int)fn_8225BD88(r3, r4, r5);
    r11 = 1;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
L_824C4E58:
    r3 = r24;
    r3 = (unsigned int)fn_824C4370(r3, r4, r5);
    goto L_824C4EC0;
L_824C4E64:
    r11 = 1;
    goto L_824C4DB8;
L_824C4E6C:
    if (((r3) != (1))) goto L_824C4E9C;
    r5 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    r4 = 0;
    fn_8229E090(r3, r4, r5);
    r11 = 0;
    *(unsigned int *)(((char *)(r24) + (24))) = (unsigned int)(r11);
L_824C4E8C:
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r3 = (unsigned int)fn_824C04E0(r3, r4);
    goto L_824C4EC0;
L_824C4E9C:
    r31 = (unsigned int)&lbl_8327674C;
    r23 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8327674C)));
    if (((r3) == (0))) goto L_824C4EBC;
    fn_82512A48(r3);
    r11 = r23;
L_824C4EBC:
    *(unsigned int *)(((char *)(r24) + (24))) = (unsigned int)(r23);
L_824C4EC0:
    return;
}
