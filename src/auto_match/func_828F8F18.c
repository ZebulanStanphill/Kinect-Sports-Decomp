#include "xdk/vectorintrinsics.h"

extern int fn_828F5848();
extern int fn_828F8968();
extern void fn_828F9D68();
extern int fn_828F9D90();
extern void fn_828FA8D8();
extern int fn_828FBB60();
extern int fn_829301D0();
extern void fn_82930318();
extern void fn_829304E0();
extern void fn_82930940();
extern void fn_82BA02A8();
extern int memcpy();
extern unsigned int lbl_82027240[];
extern unsigned int lbl_82029650[];
extern unsigned int lbl_82029694[];
extern unsigned int lbl_82029698[];

void fn_828F8F18(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r18 = 0;
    r20 = r3;
    r26 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r18);
    r19 = r5;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r18);
    r27 = r6;
    if (((r5) != (0))) goto L_828F8F98;
    r31 = ((unsigned int)stack) + (80);
    goto L_828F8F84;
L_828F8F50:
    r3 = 48;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_828F8F6C;
    r4 = r27 + (16);
    fn_82930940(r3, r4);
    goto L_828F8F70;
L_828F8F6C:
    r3 = r18;
L_828F8F70:
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_828F9818;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r31 = r3 + (12);
L_828F8F84:
    if (((r27) != (0))) goto L_828F8F50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (112))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    goto L_828F9858;
L_828F8F98:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (112))));
    if (((r10) == (0))) goto L_828F9020;
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (16))));
    r11 = r20 + (640);
    r11 = r10 + (16);
    *(unsigned __int64 *)(((char *)(r20) + (640))) = (unsigned __int64)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (640))));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (24))));
    *(unsigned __int64 *)(((char *)(r20) + (648))) = (unsigned __int64)(r9);
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (32))));
    *(unsigned __int64 *)(((char *)(r20) + (656))) = (unsigned __int64)(r9);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (40))));
    *(unsigned __int64 *)(((char *)(r20) + (664))) = (unsigned __int64)(r11);
    if (((r11) != (1))) goto L_828F9868;
    r9 = (unsigned int)&lbl_82027240;
    r11 = r20 + (648);
    r9 = (unsigned int)&lbl_82027240;
L_828F8FE4:
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r9)));
    r8 = r8 - r7;
    if (((r8) == (0))) goto L_828F9008;
    r11 = r11 + (1);
    r9 = r9 + (1);
    if (((r8) == (0))) goto L_828F8FE4;
L_828F9008:
    if (((r8) != (0))) goto L_828F9868;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    *(unsigned int *)(((char *)(r20) + (112))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r18);
    goto L_828F90D8;
L_828F9020:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (632))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r9))) goto L_828F907C;
L_828F9034:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (unsigned int)(signed char)r10;
    if (((r10) == (32))) goto L_828F9054;
    if (((int)(r10) < (int)(9))) goto L_828F9068;
    if (((int)(r10) > (int)(13))) goto L_828F9068;
L_828F9054:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (632))));
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r11) < (r10))) goto L_828F9034;
L_828F9068:
    if (((r11) >= (r9))) goto L_828F907C;
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r11) != (40))) goto L_828F9868;
L_828F907C:
    r31 = r20 + (640);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (672))));
    r5 = r31;
    r3 = (unsigned int)fn_828FBB60(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_828F9868;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (1))) goto L_828F9868;
    r10 = (unsigned int)&lbl_82027240;
    r11 = r20 + (648);
    r10 = (unsigned int)&lbl_82027240;
L_828F90AC:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828F90D0;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_828F90AC;
L_828F90D0:
    if (((r9) != (0))) goto L_828F9868;
L_828F90D8:
    r29 = 1;
    r30 = ((unsigned int)stack) + (84);
    r31 = r18;
L_828F90EC:
    r4 = ((unsigned int)stack) + (96);
    r3 = r20;
    r3 = (unsigned int)fn_828F8968(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (84))));
    if (((r11) != (0))) goto L_828F9818;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) == (13))) goto L_828F9278;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (0))) goto L_828F9154;
    r3 = 20;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_828F9140;
    r6 = r28;
    r5 = 0;
    r4 = 0;
    fn_829304E0(r3, r4, r5, r6);
    goto L_828F9144;
L_828F9140:
    r3 = r18;
L_828F9144:
    *(unsigned int *)((r30)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_828F9818;
    r31 = r3 + (8);
L_828F9154:
    if (((r29) != (1))) goto L_828F9198;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) != (1))) goto L_828F9198;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (104))));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (44))) goto L_828F9180;
    if (((r11) != (41))) goto L_828F9198;
L_828F9180:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (105))));
    if (((r11) != (0))) goto L_828F9198;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r30 = r11 + (12);
    goto L_828F91D4;
L_828F9198:
    r3 = 48;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_828F91B4;
    r4 = ((unsigned int)stack) + (96);
    fn_82930940(r3, r4);
    goto L_828F91B8;
L_828F91B4:
    r3 = r18;
L_828F91B8:
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_828F9818;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r31 = r3 + (12);
    if (((r11) != (1))) goto L_828F9224;
L_828F91D4:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (105))));
    if (((r11) != (0))) goto L_828F9224;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (104))));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (40))) goto L_828F9220;
    if (((r11) == (41))) goto L_828F9218;
    if (((r11) == (91))) goto L_828F9220;
    if (((r11) == (93))) goto L_828F9218;
    if (((r11) == (123))) goto L_828F9220;
    if (((r11) != (125))) goto L_828F9224;
L_828F9218:
    r29 = r29 + (-1);
    goto L_828F9224;
L_828F9220:
    r29 = r29 + (1);
L_828F9224:
    if (((r29) != (0))) goto L_828F90EC;
    r21 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r19;
    r11 = r21;
L_828F9238:
    if (((r11) == (0))) goto L_828F925C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r9) == (0))) goto L_828F925C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) != (0))) goto L_828F9238;
L_828F925C:
    if (((r10) == (0))) goto L_828F92B8;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) != (9))) goto L_828F9294;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    goto L_828F929C;
L_828F9278:
    r5 = 1515;
    r4 = r26;
    r3 = r20 + (24);
    fn_828FA8D8(r3, r4, r5, r6);
    goto L_828F9818;
L_828F9294:
L_828F929C:
L_828F92A4:
    r5 = 1516;
    r4 = r26;
    r3 = r20 + (24);
    fn_828FA8D8(r3, r4, r5, r6);
    goto L_828F9818;
L_828F92B8:
    if (((r11) == (0))) goto L_828F92E8;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) != (9))) goto L_828F92D4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    goto L_828F92DC;
L_828F92D4:
L_828F92DC:
    goto L_828F92A4;
L_828F92E8:
    r28 = r18;
    r29 = r18;
    r25 = r18;
    r30 = ((unsigned int)stack) + (80);
    r24 = r27;
    if (((r27) == (0))) goto L_828F9638;
    r11 = (unsigned int)&lbl_82029698;
    r10 = (unsigned int)&lbl_82029650;
    r23 = (unsigned int)&lbl_82029698;
    r22 = (unsigned int)&lbl_82029650;
L_828F9314:
    r31 = r24 + (16);
    r26 = r30;
    if (((r28) != (0))) goto L_828F93C0;
    if (((r29) != (0))) goto L_828F93C0;
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r8) != (1))) goto L_828F93C0;
    r10 = r22;
    r11 = r31 + (8);
L_828F9340:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_828F9364;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_828F9340;
L_828F9364:
    if (((r9) != (0))) goto L_828F9378;
    r25 = r31;
    r28 = 1;
    goto L_828F962C;
L_828F9378:
    if (((r8) != (1))) goto L_828F93C0;
    r10 = r23;
    r11 = r31 + (8);
L_828F9388:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828F93AC;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_828F9388;
L_828F93AC:
    if (((r9) != (0))) goto L_828F93C0;
    r25 = r31;
    r29 = 1;
    goto L_828F962C;
L_828F93C0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (9))) goto L_828F946C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = r19;
    r6 = r21;
L_828F93D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r10 = r7;
L_828F93E0:
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r5 = (unsigned int)(*(const unsigned char *)((r10)));
    r8 = r8 - r5;
    if (((r8) == (0))) goto L_828F9404;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r8) == (0))) goto L_828F93E0;
L_828F9404:
    if (((r8) == (0))) goto L_828F941C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    if (((r9) != (0))) goto L_828F93D8;
L_828F941C:
    if (((r9) == (0))) goto L_828F946C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    goto L_828F9460;
L_828F942C:
    r3 = 48;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_828F9448;
    r4 = r31 + (16);
    fn_82930940(r3, r4);
    goto L_828F944C;
L_828F9448:
    r3 = r18;
L_828F944C:
    *(unsigned int *)((r30)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_828F9818;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r3 + (12);
L_828F9460:
    if (((r31) != (0))) goto L_828F942C;
    goto L_828F949C;
L_828F946C:
    r3 = 48;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_828F9488;
    r4 = r31;
    fn_82930940(r3, r4);
    goto L_828F948C;
L_828F9488:
    r3 = r18;
L_828F948C:
    *(unsigned int *)((r30)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_828F9818;
    r30 = r3 + (12);
L_828F949C:
    if (((r28) != (0))) goto L_828F94AC;
    if (((r29) == (0))) goto L_828F962C;
L_828F94AC:
    r31 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = r18;
    r30 = 1;
    goto L_828F9500;
L_828F94BC:
    if (((r11) == (0))) goto L_828F94D4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) == (r10))) goto L_828F94D4;
    r30 = r30 + (1);
L_828F94D4:
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = r20;
    r3 = (unsigned int)fn_828F5848(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r30 = r3 + r30;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r10 + r11;
L_828F9500:
    if (((r31) != (0))) goto L_828F94BC;
    r4 = r30 + (1);
    r5 = 1;
    r3 = r20;
    r27 = r4;
    r3 = (unsigned int)fn_829301D0(r3, r4, r5);
    r29 = r3;
    if (((r29) == (0))) goto L_828F9818;
    r10 = (unsigned int)(0 - (int)r28);
    r11 = r18;
    r30 = 1;
    r10 = (r10 & 0xFFFFFFFBu);
    r28 = r10 + (39);
    *(unsigned char *)((r29)) = (unsigned char)(r28);
    r31 = (unsigned int)(*(const unsigned int *)((r26)));
    goto L_828F9594;
L_828F9548:
    if (((r11) == (0))) goto L_828F9568;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) == (r10))) goto L_828F9568;
    r11 = 32;
    *(unsigned char *)(((const char *)(r29) + (int)(r30))) = (unsigned char)(r11);
    r30 = r30 + (1);
L_828F9568:
    r7 = r27 - r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r6 = r29 + r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = r20;
    r3 = (unsigned int)fn_828F5848(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r30 = r3 + r30;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r10 + r11;
L_828F9594:
    if (((r31) != (0))) goto L_828F9548;
    *(unsigned char *)(((const char *)(r29) + (int)(r30))) = (unsigned char)(r28);
    r3 = ((unsigned int)stack) + (128);
    fn_828F9D68(r3);
    r9 = r20 + (24);
    r8 = r20;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r5 = r30 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r4 = r29;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_828F9D90(r3, r4, r5, r6, r7, r8, r9);
    r3 = ((unsigned int)stack) + (128);
    if (((int)(r3) < (int)(0))) goto L_828F9814;
    r5 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (672))));
    r3 = (unsigned int)fn_828FBB60(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_828F9810;
    r3 = 48;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_828F9608;
    r4 = ((unsigned int)stack) + (96);
    fn_82930940(r3, r4);
    r11 = r3;
    goto L_828F960C;
L_828F9608:
    r11 = r18;
L_828F960C:
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (128);
    if (((r11) == (0))) goto L_828F9814;
    r30 = r11 + (12);
    r29 = r18;
    r28 = r18;
    fn_82BA02A8();
L_828F962C:
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    if (((r24) != (0))) goto L_828F9314;
L_828F9638:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r25 = ((unsigned int)stack) + (80);
    if (((r11) == (0))) goto L_828F9850;
    r11 = (unsigned int)&lbl_82029694;
    r24 = (unsigned int)&lbl_82029694;
L_828F9650:
    r26 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r26) == (0))) goto L_828F9664;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    goto L_828F9668;
L_828F9664:
    r10 = r18;
L_828F9668:
    if (((r10) == (0))) goto L_828F9678;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    goto L_828F967C;
L_828F9678:
    r27 = r18;
L_828F967C:
    r29 = r26 + (16);
    if (((r26) != (0))) goto L_828F968C;
    r29 = r18;
L_828F968C:
    r11 = r10 + (16);
    if (((r10) != (0))) goto L_828F969C;
    r11 = r18;
L_828F969C:
    r28 = r27 + (16);
    if (((r27) != (0))) goto L_828F96AC;
    r28 = r18;
L_828F96AC:
    if (((r26) == (0))) goto L_828F9840;
    if (((r10) == (0))) goto L_828F9840;
    if (((r27) == (0))) goto L_828F9840;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (1))) goto L_828F9840;
    r10 = r24;
    r11 = r11 + (8);
L_828F96D8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828F96FC;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_828F96D8;
L_828F96FC:
    if (((r9) != (0))) goto L_828F9840;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r5 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r3 = r20;
    r30 = r10 + r11;
    r4 = r30;
    r3 = (unsigned int)fn_829301D0(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_828F9818;
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r3 = r11 + r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = ((unsigned int)stack) + (128);
    fn_828F9D68(r3);
    r9 = r20 + (24);
    r8 = r20;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r5 = r30;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r4 = r31;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_828F9D90(r3, r4, r5, r6, r7, r8, r9);
    if (((int)(r3) < (int)(0))) goto L_828F9810;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r31 = r26;
L_828F9784:
    r5 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (672))));
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_828FBB60(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_828F9810;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) == (13))) goto L_828F9820;
    if (((r31) == (0))) goto L_828F97E0;
    r11 = ((unsigned int)stack) + (96);
    r10 = r31 + (16);
    r31 = r18;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (24))));
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r10) + (8))) = (unsigned __int64)(r8);
    *(unsigned __int64 *)(((char *)(r10) + (16))) = (unsigned __int64)(r7);
    *(unsigned __int64 *)(((char *)(r10) + (24))) = (unsigned __int64)(r11);
    goto L_828F9784;
L_828F97E0:
    r3 = 48;
    fn_82930318(r3);
    if (((r3) == (0))) goto L_828F97FC;
    r4 = ((unsigned int)stack) + (96);
    fn_82930940(r3, r4);
    goto L_828F9800;
L_828F97FC:
    r3 = r18;
L_828F9800:
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r3);
    r26 = r3;
    if (((r3) != (0))) goto L_828F9784;
L_828F9810:
    r3 = ((unsigned int)stack) + (128);
L_828F9814:
    fn_82BA02A8();
L_828F9818:
    r3 = r18;
    goto L_828F986C;
L_828F9820:
    if (((r31) != (0))) goto L_828F9830;
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r30);
    goto L_828F9834;
L_828F9830:
    *(unsigned int *)((r25)) = (unsigned int)(r30);
L_828F9834:
    r3 = ((unsigned int)stack) + (128);
    fn_82BA02A8();
    goto L_828F9844;
L_828F9840:
    r25 = r26 + (12);
L_828F9844:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r11) != (0))) goto L_828F9650;
L_828F9850:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (112))));
    *(unsigned int *)((r25)) = (unsigned int)(r11);
L_828F9858:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = 1;
    *(unsigned int *)(((char *)(r20) + (112))) = (unsigned int)(r11);
    goto L_828F986C;
L_828F9868:
    r3 = 2;
L_828F986C:
    return;
}
