#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_8294B688();
extern void fn_82965280();
extern int fn_82975B00();
extern void fn_82F65B18();
extern int isdigit();
extern int memset();
extern int tolower();
extern unsigned int fn_8294A858[];

void fn_82954D90(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r22 = 0;
    r18 = r6;
    r25 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    r14 = r4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r22);
    r19 = r5;
    r15 = r7;
    r16 = r8;
    r6 = r22;
    if (((r11) <= (0))) goto L_82954EBC;
    r5 = r22;
L_82954DD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r5))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r22);
    r10 = (r7 & 0x00000400u);
    if (((r10) != (0))) goto L_82954EA8;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r22);
    r8 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    if (((r10) <= (0))) goto L_82954E44;
    r9 = r22;
L_82954E04:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r4) != (r6))) goto L_82954E30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    if (((r10) <= (r4))) goto L_82954E30;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_82954E30:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r8 = r8 + (1);
    r9 = r9 + (4);
    if (((r8) < (r10))) goto L_82954E04;
L_82954E44:
    r10 = (r7 & 0x00000100u);
    if (((r10) == (0))) goto L_82954E5C;
    r10 = (r7 & 0x00000800u);
    if (((r10) != (0))) goto L_82954E5C;
    r10 = (r7 & 0xFFFFFFBFu);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82954E5C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (r10 & 0x00000010u);
    if (((r9) == (0))) goto L_82954E80;
    r9 = (r10 & 0x00000200u);
    if (((r9) != (0))) goto L_82954E80;
    r9 = (r10 & 0x00000800u);
    if (((r9) != (0))) goto L_82954E80;
    r10 = (r10 & 0xFFFFFFBFu);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82954E80:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (r10 & 0x00000080u);
    if (((r9) == (0))) goto L_82954EA8;
    r9 = (r10 & 0x00000800u);
    if (((r9) != (0))) goto L_82954EA8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r9) != (1))) goto L_82954EA8;
    r10 = (r10 & 0xFFFFFFBFu);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82954EA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r6 = r6 + (1);
    r5 = r5 + (4);
    if (((r6) < (r11))) goto L_82954DD4;
L_82954EBC:
    r31 = (unsigned int)((int)r19 * (12));
    r4 = 0x24810000u;
    r3 = r31;
    fn_8265C940(r3, r4);
    r17 = r3;
    if (((r17) == (0))) goto L_829557A0;
    r5 = r31;
    r4 = 0;
    r3 = r17;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r26 = r22;
    r21 = -1;
    r20 = 1;
    if (((r11) == (0))) goto L_8295518C;
    r24 = r22;
L_82954F08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (r11 & r18);
    if (((r10) != (r18))) goto L_82955178;
    r10 = (r11 & r15);
    if (((r10) != (0))) goto L_82955178;
    r10 = (r11 & 0x00000040u);
    if (((r10) == (0))) goto L_82955178;
    r11 = (r11 & 0x00000800u);
    if (((r11) == (0))) goto L_82955178;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r11) == (0))) goto L_82955178;
    *(unsigned int *)(((char *)(r27) + (16))) = (unsigned int)(r21);
    r28 = r22;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r29 = r20;
    r8 = r22;
    if (((r9) == (0))) goto L_82954FA0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r10 = r22;
L_82954F68:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r6) != (r26))) goto L_82954F90;
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = r11;
    r11 = (r6 & 0x10000000u);
    r11 = (unsigned int)(0 - (int)r11);
    r29 = (r11 & r29);
L_82954F90:
    r8 = r8 + (1);
    r10 = r10 + (4);
    if (((r8) < (r9))) goto L_82954F68;
L_82954FA0:
    r7 = r26;
    r4 = (unsigned int)(*(const unsigned int *)((r27)));
    r6 = r16;
    r5 = ((unsigned int)stack) + (88);
    r3 = r25;
    r3 = (unsigned int)fn_8294B688(r3, r4, r5, r6, r7);
    r31 = r3;
    if (((int)(r31) >= (int)(0))) goto L_82954FD8;
    if (((r29) != (0))) goto L_82955178;
    if (((r28) == (0))) goto L_82955308;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (96))));
    goto L_8295530C;
L_82954FD8:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r31) == (0))) goto L_82955054;
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r3 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)tolower(r3, r4, r5);
    r11 = (unsigned int)(signed char)r16;
    if (((r11) != (r3))) goto L_82955054;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    r30 = r31 + (1);
    r3 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)isdigit(r3, r4, r5);
    if (((r3) == (0))) goto L_82955054;
    r31 = r31 + (2);
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    goto L_82955024;
L_82955020:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    r31 = (unsigned int)(((char *)(r31) + (1)));
L_82955024:
    r3 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)isdigit(r3, r4, r5);
    if (((r3) != (0))) goto L_82955020;
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_82955048;
    if (((r11) != (59))) goto L_82955054;
L_82955048:
    r3 = r30;
    fn_82F65B18(r3);
    *(unsigned int *)(((char *)(r27) + (16))) = (unsigned int)(r3);
L_82955054:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    if (((r11) < (r19))) goto L_82955068;
    if (((r29) == (0))) goto L_82955328;
L_82955068:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r29 = r22;
    if (((r11) <= (0))) goto L_82955178;
L_82955078:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r9 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r6 = r11;
    r8 = r10 + r29;
    if (((r11) == (0))) goto L_829550D8;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r7 = r22;
L_8295509C:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r7))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r4) != (r26))) goto L_829550C8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r29) != (r4))) goto L_829550C8;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = r9;
    r10 = (r10 & 0x10000000u);
    if (((r10) == (0))) goto L_829550D8;
L_829550C8:
    r9 = r9 + (1);
    r7 = r7 + (4);
    if (((r9) < (r11))) goto L_8295509C;
L_829550D8:
    if (((r6) == (r11))) goto L_82955168;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r10 = (r6 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0x10000000u);
    if (((r11) != (0))) goto L_82955100;
    if (((r8) >= (r19))) goto L_8295535C;
L_82955100:
    if (((r11) == (0))) goto L_82955110;
    if (((r8) >= (r19))) goto L_82955168;
L_82955110:
    r10 = (unsigned int)((int)r8 * (12));
    r31 = r10 + r17;
    if (((r11) != (0))) goto L_82955150;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82955150;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_82955150;
    r6 = r23;
    r7 = (unsigned int)(signed char)r16;
    r5 = 4500;
    r4 = 0;
    r3 = r25;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
L_82955150:
    *(unsigned int *)((r31)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0x10000000u);
    if (((r11) != (0))) goto L_82955168;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r20);
L_82955168:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r29 = r29 + (1);
    if (((r29) < (r11))) goto L_82955078;
L_82955178:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r26 = r26 + (1);
    r24 = r24 + (4);
    if (((r26) < (r11))) goto L_82954F08;
L_8295518C:
    r5 = r22;
    r6 = r22;
    if (((r11) == (0))) goto L_829551F0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r9 = r22;
L_829551A4:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r4 = (r10 & r18);
    if (((r4) != (r18))) goto L_829551E0;
    r4 = (r10 & r15);
    if (((r4) != (0))) goto L_829551E0;
    r4 = (r10 & 0x00000040u);
    if (((r4) == (0))) goto L_829551E0;
    r10 = (r10 & 0x00000800u);
    if (((r10) != (0))) goto L_829551E0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    if (((r10) == (0))) goto L_829551E0;
    r5 = r5 + (1);
L_829551E0:
    r6 = r6 + (1);
    r9 = r9 + (4);
    if (((r6) < (r11))) goto L_829551A4;
L_829551F0:
    r4 = 0x24810000u;
    r3 = (r5 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_829557A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r31 = r22;
    r8 = r22;
    r30 = (r3 & 0xFFFFFFFFu);
    if (((r11) <= (0))) goto L_82955280;
    r10 = r22;
    r7 = r30 + (-4);
L_82955228:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r6 = (r11 & r18);
    if (((r6) != (r18))) goto L_8295526C;
    r6 = (r11 & r15);
    if (((r6) != (0))) goto L_8295526C;
    r6 = (r11 & 0x00000040u);
    if (((r6) == (0))) goto L_8295526C;
    r11 = (r11 & 0x00000800u);
    if (((r11) != (0))) goto L_8295526C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    if (((r11) == (0))) goto L_8295526C;
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r8);
    r7 = (unsigned int)(((char *)(r7) + (4)));
    r31 = r31 + (1);
L_8295526C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r8 = r8 + (1);
    r10 = r10 + (4);
    if (((r8) < (r11))) goto L_82955228;
L_82955280:
    r11 = (unsigned int)&fn_8294A858;
    r6 = r25;
    r5 = r31;
    r4 = r30;
    r3 = (unsigned int)&fn_8294A858;
    fn_82965280(r3, r4, r5, r6);
    r3 = r22;
    if (((r31) == (0))) goto L_829554B8;
    r4 = r30;
L_829552A8:
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = r22;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r11 = (r11 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r9 = (r11 & 0x00000100u);
    if (((r9) == (0))) goto L_829552D4;
    r11 = (r11 & 0x00000200u);
    r11 = r20;
    if (((r11) != (0))) goto L_829552D8;
L_829552D4:
    r11 = r22;
L_829552D8:
    r6 = (r11 & 0xFFu);
    if (((r19) == (0))) goto L_82955444;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
L_829552E8:
    if (((r10) >= (r19))) goto L_829553E8;
    r9 = (r6 & 0xFFu);
L_829552F4:
    if (((r9) == (0))) goto L_829553C8;
    r11 = r19 - r10;
    r11 = r11 + (-1);
    goto L_829553CC;
L_82955308:
    r4 = r22;
L_8295530C:
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = 4556;
    r3 = r25;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
    goto L_8295587C;
L_82955328:
    if (((r28) == (0))) goto L_82955338;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (96))));
    goto L_8295533C;
L_82955338:
    r4 = r22;
L_8295533C:
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    r8 = (unsigned int)(signed char)r16;
    r5 = 4509;
    r3 = r25;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
    goto L_829557F0;
L_8295535C:
    r11 = (unsigned int)(signed char)r16;
    if (((r11) == (98))) goto L_829553B8;
    if (((r11) == (99))) goto L_829553A8;
    if (((r11) == (105))) goto L_82955690;
    if (((r11) == (115))) goto L_82955398;
    if (((r11) != (118))) goto L_829557F0;
L_82955388:
    r5 = 4506;
    goto L_829557E4;
L_82955398:
    r5 = 4510;
L_8295539C:
    goto L_829557E4;
L_829553A8:
    r5 = 4507;
    goto L_829557E4;
L_829553B8:
    r5 = 4550;
    goto L_829557E4;
L_829553C8:
    r11 = r10;
L_829553CC:
    r11 = (unsigned int)((int)r11 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r17))));
    if (((r11) == (0))) goto L_829553E8;
    r10 = r10 + (1);
    if (((r10) < (r19))) goto L_829552F4;
L_829553E8:
    r11 = r10;
    if (((r10) >= (r19))) goto L_8295542C;
    r8 = (r6 & 0xFFu);
L_829553F8:
    if (((r8) == (0))) goto L_8295540C;
    r9 = r19 - r11;
    r9 = r9 + (-1);
    goto L_82955410;
L_8295540C:
    r9 = r11;
L_82955410:
    r9 = (unsigned int)((int)r9 * (12));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r17))));
    if (((r9) != (0))) goto L_8295542C;
    r11 = r11 + (1);
    if (((r11) < (r19))) goto L_829553F8;
L_8295542C:
    r9 = r11 - r10;
    if (((r9) >= (r7))) goto L_82955444;
    r10 = r11;
    if (((r11) < (r19))) goto L_829552E8;
L_82955444:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r9 = r11 + r10;
    if (((r9) > (r19))) goto L_8295565C;
    r9 = (r6 & 0xFFu);
    if (((r9) == (0))) goto L_8295546C;
    r10 = r19 - r10;
    r10 = r10 + (-1);
    r10 = r10 - r11;
    r10 = r10 + (1);
L_8295546C:
    r9 = r22;
    if (((r11) == (0))) goto L_829554A4;
    r11 = (unsigned int)((int)r10 * (12));
    r11 = r11 + r17;
    r11 = r11 + (-4);
L_82955484:
    r8 = (unsigned int)(*(const unsigned int *)((r4)));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r20);
    r11 = (unsigned int)(((char *)(r11) + (12)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    if (((r9) < (r8))) goto L_82955484;
L_829554A4:
    r3 = r3 + (1);
    *(unsigned int *)(((char *)(r5) + (16))) = (unsigned int)(r10);
    r4 = r4 + (4);
    if (((r3) < (r31))) goto L_829552A8;
L_829554B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r10 = r22;
    if (((r11) <= (0))) goto L_82955508;
    r11 = r22;
L_829554CC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r10 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = r11 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (12))));
    r6 = (r6 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    r9 = r8 + r9;
    *(unsigned int *)(((char *)(r7) + (12))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    if (((r10) < (r9))) goto L_829554CC;
L_82955508:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = r22;
    if (((r11) == (0))) goto L_8295554C;
    r9 = r22;
L_8295551C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r10 = r10 + (1);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r9 = r9 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    *(unsigned int *)(((char *)(r7) + (16))) = (unsigned int)(r22);
    r11 = r8 + r11;
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    if (((r10) < (r11))) goto L_8295551C;
L_8295554C:
    r30 = r22;
    if (((r11) == (0))) goto L_8295573C;
    r28 = r22;
L_8295555C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (r11 & r18);
    if (((r10) != (r18))) goto L_82955728;
    r10 = (r11 & r15);
    if (((r10) != (0))) goto L_82955728;
    r10 = (r11 & 0x00000040u);
    if (((r10) != (0))) goto L_82955728;
    r10 = (r11 & 0x00000800u);
    if (((r10) != (0))) goto L_82955728;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) == (0))) goto L_82955728;
    r9 = (r11 & 0x00000100u);
    if (((r9) == (0))) goto L_829555AC;
    r11 = (r11 & 0x00000200u);
    r11 = r20;
    if (((r11) != (0))) goto L_829555B0;
L_829555AC:
    r11 = r22;
L_829555B0:
    r3 = (r10 << 2);
    r4 = 0x24810000u;
    r29 = (r11 & 0xFFu);
    fn_8265C940(r3, r4);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_829557A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r31 = (r3 & 0xFFFFFFFFu);
    r4 = 255;
    r5 = (r11 << 2);
    r3 = r31;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r7 = r22;
    if (((r11) <= (0))) goto L_82955718;
    r8 = r22;
L_829555F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((r11) != (r30))) goto L_82955704;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r11) != (-1))) goto L_829556F4;
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_8295569C;
    r11 = r19 + (-1);
    if (((r11) >= (r21))) goto L_829556C8;
    r10 = (unsigned int)((int)r11 * (12));
    r10 = r10 + r17;
L_8295563C:
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r6) == (0))) goto L_829556C8;
    r11 = r11 + (-1);
    r10 = r10 + (-12);
    if (((r11) < (r21))) goto L_8295563C;
    goto L_829556C8;
L_8295565C:
    r11 = (unsigned int)(signed char)r16;
    if (((r11) == (118))) goto L_82955388;
    if (((r11) == (99))) goto L_829553A8;
    if (((r11) != (115))) goto L_82955680;
L_82955678:
    r5 = 4546;
    goto L_8295539C;
L_82955680:
    if (((r11) == (98))) goto L_829553B8;
    if (((r11) != (105))) goto L_829557F0;
L_82955690:
    goto L_829557E0;
L_8295569C:
    r11 = r22;
    if (((r19) == (0))) goto L_829557AC;
    r10 = r17;
L_829556AC:
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r6) == (0))) goto L_829556C8;
    r11 = r11 + (1);
    r10 = r10 + (12);
    if (((r11) < (r19))) goto L_829556AC;
L_829556C8:
    if (((r11) >= (r19))) goto L_829557AC;
    r10 = (unsigned int)((int)r11 * (12));
    r10 = r10 + r17;
    *(unsigned int *)((r10)) = (unsigned int)(r30);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r6);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r31))) = (unsigned int)(r11);
L_829556F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    *(unsigned int *)(((char *)(r9) + (12))) = (unsigned int)(r11);
L_82955704:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r7 = r7 + (1);
    r8 = r8 + (4);
    if (((r7) < (r11))) goto L_829555F8;
L_82955718:
    r4 = 0x24810000u;
    r3 = r31;
    fn_8265C990(r3, r4);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r22);
L_82955728:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r30 = r30 + (1);
    r28 = r28 + (4);
    if (((r30) < (r11))) goto L_8295555C;
L_8295573C:
    if (((r14) == (-1))) goto L_82955878;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r8 = r22;
    if (((r11) <= (0))) goto L_82955828;
    r9 = r22;
L_82955758:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r11 & r18);
    if (((r7) != (r18))) goto L_82955814;
    r7 = (r11 & r15);
    if (((r7) != (0))) goto L_82955814;
    r7 = (r11 & 0x00000100u);
    if (((r7) == (0))) goto L_82955810;
    r7 = (r11 & 0x00040000u);
    if (((r7) == (0))) goto L_829557FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (392))));
    goto L_82955808;
L_829557A0:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_8295587C;
L_829557AC:
    r11 = (unsigned int)(signed char)r16;
    if (((r11) == (118))) goto L_82955388;
    if (((r11) == (99))) goto L_829553A8;
    if (((r11) == (115))) goto L_82955678;
    if (((r11) == (98))) goto L_829553B8;
    if (((r11) != (105))) goto L_829557F0;
L_829557E0:
    r5 = 4551;
L_829557E4:
    r4 = 0;
    r3 = r25;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
L_829557F0:
    r31 = 0x80000000u;
    r31 = r31 | 0x4005u;
    goto L_8295587C;
L_829557FC:
    r11 = (r11 & 0x00000800u);
    if (((r11) != (0))) goto L_82955814;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
L_82955808:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    goto L_82955814;
L_82955810:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r14);
L_82955814:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r8 = r8 + (1);
    r9 = r9 + (4);
    if (((r8) < (r11))) goto L_82955758;
L_82955828:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r10 = (r14 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r22);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r19);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (124))));
    if (((r14) != (r11))) goto L_82955878;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r22);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r19);
L_82955878:
    r31 = r22;
L_8295587C:
    r4 = 0x24810000u;
    r3 = r17;
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    fn_8265C990(r3, r4);
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    fn_8265C990(r3, r4);
    r3 = r31;
    return;
}
