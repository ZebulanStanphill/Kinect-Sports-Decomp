#include "xdk/vectorintrinsics.h"

extern int XNotifyGetNext();
extern int fn_82230218();
extern int fn_82230360();
extern int fn_825089A0();
extern void fn_8265CA20();
extern int fn_828EA368();
extern int fn_828EA3D8();
extern int fn_828EA490();
extern int fn_828EA548();
extern int fn_828EA668();
extern int fn_828EA718();
extern int fn_828EB518();
extern int fn_828EB920();
extern int fn_828EFFD0();
extern void fn_82A1EF78();
extern int fn_82A1F470();
extern int fn_82A2AB30();
extern unsigned int lbl_832144F4[];
extern unsigned int lbl_832144F5[];
extern unsigned int lbl_832144F6[];
extern unsigned int lbl_832144F8[];
extern unsigned int lbl_83214500[];

unsigned int fn_828EC080(void)
{
    __declspec(align(16)) unsigned char stack_buf[752];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r10 = ((unsigned int)stack) + (276);
    r22 = 0;
    r9 = (unsigned int)&lbl_832144F4;
    *(unsigned int *)((stack + (272))) = (unsigned int)(r22);
    r30 = 1;
    *(unsigned char *)((stack + (144))) = (unsigned char)(r22);
    r19 = r22;
    *(unsigned int *)((r10)) = (unsigned int)(r22);
    r11 = r30;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r22);
    r14 = (unsigned int)&lbl_832144F5;
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r22);
    *(unsigned char *)((&lbl_832144F4)) = (unsigned char)(r30);
    r17 = 15;
    r15 = -1;
    r16 = (unsigned int)&lbl_832144F6;
    goto L_828EC0D4;
L_828EC0D0:
    r30 = 1;
L_828EC0D4:
    r11 = ((unsigned int)stack) + (224);
    r5 = ((unsigned int)stack) + (224);
    r4 = 0;
    r3 = r19;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r11) + (32))) = (unsigned __int64)(r22);
    r3 = (unsigned int)fn_82A2AB30(r3, r4, r5);
    r31 = r3;
    if (((r3) == (0))) goto L_828EC114;
    r11 = r22;
    if (((r3) != (1317))) goto L_828EC118;
L_828EC114:
    r11 = r30;
L_828EC118:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_828EC128;
    r3 = (unsigned int)fn_82A1F470();
L_828EC128:
    r3 = r19;
    r3 = (unsigned int)fn_828EB518(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    r25 = r3;
    if (((r31) != (0))) goto L_828EC14C;
    r11 = r30;
    if (((r10) != (0))) goto L_828EC150;
L_828EC14C:
    r11 = r22;
L_828EC150:
    r28 = (r11 & 0xFFu);
    if (((r28) == (0))) goto L_828EC5A4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (232))));
    if (((r10) != (2))) goto L_828EC180;
    r3 = (unsigned int)fn_828EFFD0();
    r11 = (r3 & 0xFFu);
    r11 = r30;
    if (((r11) != (0))) goto L_828EC184;
L_828EC180:
    r11 = r22;
L_828EC184:
    r23 = (r18 & 0xFFu);
    r20 = (unsigned int)(*(const unsigned int *)((stack + (244))));
    r4 = (r11 & 0xFFu);
    if (((r23) != (0))) goto L_828EC19C;
    r20 = 4;
L_828EC19C:
    r31 = (r4 & 0xFFu);
    r21 = r22;
    if (((r31) == (0))) goto L_828EC1E0;
    if (((r23) == (0))) goto L_828EC1D4;
    r3 = r20;
    r3 = (unsigned int)fn_828EB518(r3, r4, r5);
    if (((r3) == (0))) goto L_828EC1CC;
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (108))));
    goto L_828EC1E0;
L_828EC1CC:
    r21 = r22;
    goto L_828EC1E0;
L_828EC1D4:
    r3 = r19;
    r3 = (unsigned int)fn_828EA368(r3, r4);
    r21 = r3;
L_828EC1E0:
    r27 = r22;
    r29 = r22;
    r30 = r22;
    r24 = 2;
    r26 = r22;
    if (((r31) == (0))) goto L_828EC31C;
    if (((r23) == (0))) goto L_828EC224;
    r3 = r20;
    r3 = (unsigned int)fn_828EB518(r3, r4, r5);
    if (((r3) == (0))) goto L_828EC21C;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (124))));
    goto L_828EC234;
L_828EC21C:
    r27 = 2;
    goto L_828EC234;
L_828EC224:
    r4 = r28;
    r3 = r19;
    r3 = (unsigned int)fn_828EA3D8(r3, r4);
    r27 = r3;
L_828EC234:
    if (((r23) == (0))) goto L_828EC268;
    r3 = r20;
    r3 = (unsigned int)fn_828EB518(r3, r4, r5);
    if (((r3) == (0))) goto L_828EC258;
    if (((r11) == (0))) goto L_828EC260;
L_828EC258:
    r29 = 2;
    goto L_828EC278;
L_828EC260:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (128))));
    goto L_828EC278;
L_828EC268:
    r4 = r28;
    r3 = r19;
    r3 = (unsigned int)fn_828EA490(r3, r4);
    r29 = r3;
L_828EC278:
    if (((r23) == (0))) goto L_828EC2A0;
    r3 = r20;
    r3 = (unsigned int)fn_828EB518(r3, r4, r5);
    if (((r3) == (0))) goto L_828EC298;
    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (136))));
    goto L_828EC2B0;
L_828EC298:
    r30 = r22;
    goto L_828EC2B0;
L_828EC2A0:
    r4 = r28;
    r3 = r19;
    r3 = (unsigned int)fn_828EA668(r3, r4);
    r30 = r3;
L_828EC2B0:
    if (((r23) == (0))) goto L_828EC2D0;
    r3 = r20;
    r3 = (unsigned int)fn_828EB518(r3, r4, r5);
    if (((r3) == (0))) goto L_828EC2DC;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (140))));
    goto L_828EC2DC;
L_828EC2D0:
    r3 = r19;
    r3 = (unsigned int)fn_828EA718(r3);
    r24 = r3;
L_828EC2DC:
    if (((r23) == (0))) goto L_828EC310;
    r3 = r20;
    r3 = (unsigned int)fn_828EB518(r3, r4, r5);
    if (((r3) == (0))) goto L_828EC31C;
    if (((r10) == (0))) goto L_828EC308;
    r26 = 2;
    goto L_828EC31C;
L_828EC308:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (132))));
    goto L_828EC31C;
L_828EC310:
    r3 = r19;
    r3 = (unsigned int)fn_828EA548(r3);
    r26 = r3;
L_828EC31C:
    if (((r25) == (0))) goto L_828EC3A8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (216))));
    if (((r11) != (0))) goto L_828EC374;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (32))));
    r11 = r25 + (12);
    if (((r10) < (16))) goto L_828EC344;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_828EC344:
    r10 = ((unsigned int)stack) + (248);
L_828EC348:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828EC36C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_828EC348;
L_828EC36C:
    if (((r9) != (0))) goto L_828EC394;
L_828EC374:
    if (((r23) == (0))) goto L_828EC46C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (116))));
    if (((r11) == (0))) goto L_828EC46C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
    if (((r11) == (r20))) goto L_828EC46C;
L_828EC394:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_828EC3A8:
    r9 = ((unsigned int)stack) + (304);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r17);
    r11 = ((unsigned int)stack) + (248);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r22);
    *(unsigned char *)((stack + (192))) = (unsigned char)(r22);
    r10 = r11;
    *(unsigned __int64 *)((r9)) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r9) + (8))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r9) + (16))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r9) + (24))) = (unsigned __int64)(r22);
    *(unsigned int *)(((char *)(r9) + (32))) = (unsigned int)(r22);
L_828EC3D4:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_828EC3D4;
    r11 = r11 - r10;
    r4 = ((unsigned int)stack) + (248);
    r11 = r11 + (-1);
    r3 = ((unsigned int)stack) + (192);
    r5 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (336))));
    r4 = ((unsigned int)stack) + (192);
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (304))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (312))));
    r3 = r19;
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (320))));
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (328))));
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (224))));
    *(unsigned int *)((stack + (132))) = (unsigned int)(r26);
    *(unsigned char *)((stack + (143))) = (unsigned char)(r22);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r20);
    *(unsigned char *)((stack + (103))) = (unsigned char)(r18);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r21);
    r3 = (unsigned int)fn_828EB920(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    if (((r9) < (16))) goto L_828EC454;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    fn_8265CA20(r3);
L_828EC454:
    r11 = 1;
    *(unsigned int *)((stack + (212))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r22);
    *(unsigned char *)((stack + (192))) = (unsigned char)(r22);
    goto L_828EC5C8;
L_828EC46C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (124))));
    if (((r27) == (r11))) goto L_828EC47C;
    *(unsigned int *)(((char *)(r25) + (124))) = (unsigned int)(r27);
L_828EC47C:
    r11 = 2;
    if (((r10) != (0))) goto L_828EC490;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (128))));
L_828EC490:
    if (((r29) == (r11))) goto L_828EC49C;
    *(unsigned int *)(((char *)(r25) + (128))) = (unsigned int)(r29);
L_828EC49C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (136))));
    r10 = (r30 & 0xFFu);
    if (((r10) == (r11))) goto L_828EC4B8;
    r11 = 1;
    *(unsigned char *)(((char *)(r25) + (136))) = (unsigned char)(r30);
L_828EC4B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (140))));
    if (((r24) == (r11))) goto L_828EC4D0;
    r11 = 1;
    *(unsigned int *)(((char *)(r25) + (140))) = (unsigned int)(r24);
L_828EC4D0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (216))));
    if (((r11) == (0))) goto L_828EC558;
    r11 = ((unsigned int)stack) + (248);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r22);
    r10 = r11;
    *(unsigned char *)((stack + (160))) = (unsigned char)(r22);
L_828EC4F0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_828EC4F0;
    r11 = r11 - r10;
    r4 = ((unsigned int)stack) + (248);
    r11 = r11 + (-1);
    r3 = ((unsigned int)stack) + (160);
    r5 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r3 = r25 + (12);
    r6 = r15;
    r5 = 0;
    r4 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82230218(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    if (((r10) < (16))) goto L_828EC540;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    fn_8265CA20(r3);
L_828EC540:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (224))));
    *(unsigned int *)((stack + (180))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r22);
    *(unsigned char *)((stack + (160))) = (unsigned char)(r22);
    *(unsigned char *)(((char *)(r25) + (216))) = (unsigned char)(r22);
    *(unsigned __int64 *)(((char *)(r25) + (40))) = (unsigned __int64)(r11);
L_828EC558:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (108))));
    if (((r11) == (r21))) goto L_828EC5C8;
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (224))));
    *(unsigned __int64 *)(((char *)(r25) + (40))) = (unsigned __int64)(r10);
    if (((r11) != (2))) goto L_828EC57C;
    if (((r21) == (1))) goto L_828EC580;
L_828EC57C:
    *(unsigned int *)(((char *)(r25) + (108))) = (unsigned int)(r21);
L_828EC580:
    if (((r21) == (0))) goto L_828EC594;
    *(unsigned char *)(((char *)(r25) + (116))) = (unsigned char)(r18);
    *(unsigned int *)(((char *)(r25) + (120))) = (unsigned int)(r20);
    goto L_828EC5C8;
L_828EC594:
    r11 = 4;
    *(unsigned char *)(((char *)(r25) + (116))) = (unsigned char)(r22);
    *(unsigned int *)(((char *)(r25) + (120))) = (unsigned int)(r11);
    goto L_828EC5C8;
L_828EC5A4:
    if (((r25) == (0))) goto L_828EC5C8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (216))));
    if (((r11) != (0))) goto L_828EC5C8;
    r11 = (r19 << 2);
    *(unsigned char *)((stack + (144))) = (unsigned char)(r30);
    r10 = ((unsigned int)stack) + (272);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r30);
L_828EC5C8:
    r19 = r19 + (1);
    if (((int)(r19) < (int)(4))) goto L_828EC0D0;
    r10 = (unsigned int)(*(const unsigned char *)((stack + (144))));
    if (((r10) == (0))) goto L_828EC660;
    r3 = (unsigned int)fn_825089A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r9) != (0))) goto L_828EC610;
    r10 = (unsigned int)&lbl_832144F8;
    r11 = 1;
    *(unsigned __int64 *)((&lbl_832144F8)) = (unsigned __int64)(r3);
    goto L_828EC664;
L_828EC610:
    r11 = (unsigned int)&lbl_832144F8;
    r11 = (unsigned int)(*(const unsigned __int64 *)((&lbl_832144F8)));
    r10 = r3 - r11;
    if (((r9) < (0))) goto L_828EC668;
    r31 = r22;
    r30 = ((unsigned int)stack) + (272);
L_828EC62C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_828EC650;
    r3 = r31;
    r3 = (unsigned int)fn_828EB518(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_828EC650:
    r31 = r31 + (1);
    r30 = r30 + (4);
    if (((r31) < (4))) goto L_828EC62C;
L_828EC660:
    r11 = r22;
L_828EC664:
L_828EC668:
    r31 = (unsigned int)&lbl_83214500;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83214500)));
    if (((r3) != (0))) goto L_828EC684;
    r3 = 1;
    fn_82A1EF78(r3);
L_828EC684:
    r6 = ((unsigned int)stack) + (288);
    r5 = ((unsigned int)stack) + (148);
    r4 = 0;
    r3 = (unsigned int)XNotifyGetNext(r3, r4, r5);
    if (((r3) == (0))) goto L_828EC6B0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r11) != (17))) goto L_828EC6B0;
    r11 = 1;
L_828EC6B0:
    return r3;
}
