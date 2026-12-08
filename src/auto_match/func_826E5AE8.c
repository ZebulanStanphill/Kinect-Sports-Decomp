#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C4F0();
extern void fn_82683F88();
extern unsigned int fn_826861C8();
extern int fn_82686CA8();
extern void fn_82687270();
extern void fn_826874B8();
extern void fn_82687570();
extern int fn_82687AB8();
extern int fn_8268B330();
extern int fn_8268C590();
extern int fn_826D90B0();
extern int fn_826E4198();
extern void fn_826E4218();
extern int fn_826E4408();
extern int fn_826E4608();
extern int fn_826E47B0();
extern int fn_826E57D8();
extern int fn_826F3420();
extern void fn_826F3458();
extern void fn_826F35B0();
extern int fn_826F35E8();
extern int fn_826F3630();
extern int fn_826F4C88();
extern unsigned int lbl_82196582[];
extern unsigned int lbl_831E7E64[];

void fn_826E5AE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = ((unsigned int)stack) + (84);
    r30 = r4;
    r27 = r5;
    r19 = r6;
    r26 = r7;
    r3 = (unsigned int)fn_8268B330(r3);
    r5 = r30;
    r4 = ((unsigned int)stack) + (84);
    r3 = r31;
    fn_826F35B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r23 = 0;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r23);
    r17 = r23;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r23);
    r21 = r23;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r23);
    r28 = r23;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r23);
    r16 = r23;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r23);
    r18 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_826E5B64;
    r27 = r27 | 0x11u;
L_826E5B64:
    r11 = (r27 & 0x00000020u);
    if (((r11) != (0))) goto L_826E5B78;
    r11 = (r27 & 0x00000010u);
    r11 = r23;
    if (((r11) != (0))) goto L_826E5B7C;
L_826E5B78:
    r11 = 1;
L_826E5B7C:
    r4 = r27;
    r3 = r31;
    r25 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_826F3420(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r29 = r3;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r30) == (0))) goto L_826E5BC8;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r11 & 0xFFFFFFFCu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r4 = r11 + (8);
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r5 = r3;
    goto L_826E5BCC;
L_826E5BC8:
    r5 = r23;
L_826E5BCC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r30;
    r11 = (r11 & 0xFFFFFFFCu);
    r3 = ((unsigned int)stack) + (120);
    r4 = r11 + (8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r3 = (unsigned int)fn_826D90B0(r3, r4, r5, r6, r7, r8);
    r5 = ((unsigned int)stack) + (120);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82687AB8(r3, r4, r5);
    r22 = (unsigned int)&lbl_831E7E64;
    r15 = -1;
    if (((r3) != (3))) goto L_826E5FD0;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8268B330(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = ((unsigned int)stack) + (88);
    r11 = (r11 & 0xFFFFFFFCu);
    r7 = ((unsigned int)stack) + (100);
    r6 = ((unsigned int)stack) + (104);
    r5 = r31;
    r4 = r27;
    r3 = r11 + (8);
    r3 = (unsigned int)fn_826E4408(r3, r4, r5);
    r18 = r3;
    if (((r18) != (0))) goto L_826E5D40;
    if (((r20) == (0))) goto L_826E5C68;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = r20 + (12);
    r11 = (r11 & 0xFFFFFFFCu);
    r5 = r11 + (8);
    fn_82683F88(r3, r4);
L_826E5C68:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (r11 & 0xFFFFFFFCu);
    r4 = r11 + (8);
    fn_82687570(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r15 = -1;
    r3 = (r8 & 0xFFFFFFFCu);
    r8 = r3 + (4);
L_826E5C8C:
    r10 = r15 + r11;
    if (((r18) != (0))) goto L_826E5C8C;
    r11 = r11;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826E5CB8;
    fn_8267BE38(r3);
L_826E5CB8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_826E5CD8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E5CD8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r11) != (1))) goto L_826E5CF0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_82687270(r3);
    goto L_826E5D00;
L_826E5CF0:
    if (((int)(r11) < (int)(2))) goto L_826E5D00;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_8267C4F0(r3);
L_826E5D00:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_826E5D0C:
    r9 = r15 + r10;
    if (((r11) != (0))) goto L_826E5D0C;
L_826E5D28:
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826E5D38;
    fn_8267BE38(r3);
L_826E5D38:
    r3 = 0;
    goto L_826E6610;
L_826E5D40:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = r26;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (r11 & 0xFFFFFFFCu);
    r6 = 0;
    r5 = r11 + (8);
    r4 = r29;
    r3 = ((unsigned int)stack) + (120);
    r3 = (unsigned int)fn_826E4198(r3, r4, r5);
    r24 = r3;
    if (((r24) == (0))) goto L_826E5E88;
    r4 = r24;
    r3 = r31;
    fn_826F3458(r3, r4);
    if (((r29) != (1))) goto L_826E5DF0;
    r5 = 0;
    r4 = 792;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_826E5DB4;
    r6 = r27;
    r5 = r31;
    r4 = r24;
    r3 = (unsigned int)fn_826F4C88(r3, r4, r5);
    r30 = r3;
    goto L_826E5DB8;
L_826E5DB4:
    r30 = r23;
L_826E5DB8:
    r16 = r30;
    if (((r30) == (0))) goto L_826E5DE0;
    r4 = r18;
    r3 = r30;
    r3 = (unsigned int)fn_826F3630(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826E5DF0;
    r3 = r30;
    fn_8267C4F0(r3);
L_826E5DE0:
    r3 = r24;
    r16 = r23;
    fn_82687270(r3);
    r24 = r23;
L_826E5DF0:
    if (((r24) == (0))) goto L_826E5E88;
    if (((r29) != (1))) goto L_826E5E10;
    r11 = (r25 & 0xFFu);
    if (((r11) == (0))) goto L_826E5E3C;
    r6 = ((unsigned int)stack) + (92);
    goto L_826E5E14;
L_826E5E10:
    r6 = r23;
L_826E5E14:
    r10 = 0;
    r9 = r26;
    r8 = r19;
    r7 = 1;
    r5 = r27;
    r4 = r24;
    r3 = r31;
    r3 = (unsigned int)fn_826E47B0(r3, r4, r5);
    r17 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r21 = r3;
L_826E5E3C:
    r4 = r24;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_826874B8(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r28 = 1;
    r3 = (r8 & 0xFFFFFFFCu);
    r8 = r3 + (4);
L_826E5E58:
    r10 = r15 + r11;
    if (((r11) != (0))) goto L_826E5E58;
    r11 = r11;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826E60A4;
    fn_8267BE38(r3);
    goto L_826E60A4;
L_826E5E88:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r11 & 0xFFFFFFFCu);
    r5 = r11 + (8);
    r3 = ((unsigned int)stack) + (108);
    r3 = (unsigned int)fn_8268C590(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (r11 & 0xFFFFFFFCu);
    r4 = r11 + (8);
    fn_82687570(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r15 = -1;
    r3 = (r8 & 0xFFFFFFFCu);
    r8 = r3 + (4);
L_826E5ED0:
    r10 = r15 + r11;
    if (((r11) != (0))) goto L_826E5ED0;
    r11 = r11;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826E5EFC;
    fn_8267BE38(r3);
L_826E5EFC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_826E5F08:
    r9 = r15 + r10;
    if (((r11) != (0))) goto L_826E5F08;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826E5F34;
    fn_8267BE38(r3);
L_826E5F34:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_826E5F54;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E5F54:
    r3 = r18;
    fn_8267C4F0(r3);
    if (((r16) == (0))) goto L_826E5F6C;
    r3 = r16;
    fn_8267C4F0(r3);
L_826E5F6C:
    if (((r24) == (0))) goto L_826E5F7C;
    r3 = r24;
    fn_82687270(r3);
L_826E5F7C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r11) != (1))) goto L_826E5F94;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_82687270(r3);
    goto L_826E5FA4;
L_826E5F94:
    if (((int)(r11) < (int)(2))) goto L_826E5FA4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_8267C4F0(r3);
L_826E5FA4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_826E5FB0:
    r9 = r15 + r10;
    if (((r11) != (0))) goto L_826E5FB0;
    goto L_826E5D28;
L_826E5FD0:
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82686CA8(r3, r4, r5);
    r24 = r3;
    if (((r24) != (0))) goto L_826E6094;
    if (((r20) == (0))) goto L_826E601C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((int)(r11) < (int)(2))) goto L_826E6004;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r3 = (unsigned int)fn_826861C8(r3);
    r5 = r3;
    goto L_826E600C;
L_826E6004:
    r11 = (unsigned int)&lbl_82196582;
    r5 = (unsigned int)&lbl_82196582;
L_826E600C:
    r3 = r20 + (12);
    fn_82683F88(r3, r4);
L_826E601C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_826E603C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E603C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r11) != (1))) goto L_826E6054;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_82687270(r3);
    goto L_826E6064;
L_826E6054:
    if (((int)(r11) < (int)(2))) goto L_826E6064;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_8267C4F0(r3);
L_826E6064:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = -1;
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_826E6074:
    r8 = r9 + r10;
    if (((r24) != (0))) goto L_826E6074;
    goto L_826E5D28;
L_826E6094:
    r4 = r24;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r3 = r31;
    fn_826F3458(r3, r4);
L_826E60A4:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_826E60B4;
    r11 = (r25 & 0xFFu);
    if (((r11) != (0))) goto L_826E6114;
L_826E60B4:
    if (((r21) != (0))) goto L_826E61C8;
    r11 = r29 + (-1);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r23);
    r8 = ((unsigned int)stack) + (92);
    r11 = r11 + (-1);
    r10 = ((unsigned int)stack) + (80);
    r9 = r26;
    r6 = (r11 & r8);
    r8 = r19;
    r7 = 0;
    r5 = r27;
    r4 = r24;
    r3 = r31;
    r3 = (unsigned int)fn_826E47B0(r3, r4, r5);
    r21 = r3;
    if (((r29) != (2))) goto L_826E6110;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((r11) == (0))) goto L_826E6110;
    r28 = 1;
L_826E6110:
    r17 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_826E6114:
    if (((r21) != (0))) goto L_826E61C8;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_826E613C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E613C:
    if (((r18) == (0))) goto L_826E614C;
    r3 = r18;
    fn_8267C4F0(r3);
L_826E614C:
    if (((r16) == (0))) goto L_826E615C;
    r3 = r16;
    fn_8267C4F0(r3);
L_826E615C:
    if (((r17) == (0))) goto L_826E616C;
    r3 = r17;
    fn_8267C4F0(r3);
L_826E616C:
    r3 = r24;
    fn_82687270(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r11) != (1))) goto L_826E618C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_82687270(r3);
    goto L_826E619C;
L_826E618C:
    if (((int)(r11) < (int)(2))) goto L_826E619C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_8267C4F0(r3);
L_826E619C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_826E61A8:
    r9 = r15 + r10;
    if (((r11) != (0))) goto L_826E61A8;
    goto L_826E5D28;
L_826E61C8:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_826E6534;
    if (((r29) != (1))) goto L_826E6270;
    r11 = (r27 & 0x00000030u);
    if (((r11) == (0))) goto L_826E61E8;
    r30 = r23;
    goto L_826E6200;
L_826E61E8:
    r30 = r17;
    if (((r17) == (0))) goto L_826E6200;
    r4 = r17;
    r3 = r16;
    fn_826E4218(r3, r4);
L_826E6200:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (48))));
    r10 = (r27 & 0x1u);
    *(unsigned int *)(((char *)(r16) + (704))) = (unsigned int)(r11);
    if (((r10) != (0))) goto L_826E6224;
    r4 = r16;
    r3 = r31;
    r3 = (unsigned int)fn_826F35E8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826E6238;
L_826E6224:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = r16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E6238:
    if (((r30) == (0))) goto L_826E624C;
    r3 = r17;
    fn_8267C4F0(r3);
    r17 = r23;
L_826E624C:
    r3 = r16;
    fn_8267C4F0(r3);
    r16 = r23;
    if (((r18) == (0))) goto L_826E6268;
    r3 = r18;
    fn_8267C4F0(r3);
L_826E6268:
    r18 = r23;
    goto L_826E6534;
L_826E6270:
    if (((r18) != (0))) goto L_826E63E4;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8268B330(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = ((unsigned int)stack) + (96);
    r11 = (r11 & 0xFFFFFFFCu);
    r7 = ((unsigned int)stack) + (100);
    r6 = ((unsigned int)stack) + (104);
    r5 = r31;
    r4 = r27;
    r3 = r11 + (8);
    r3 = (unsigned int)fn_826E4408(r3, r4, r5);
    r18 = r3;
    if (((r18) != (0))) goto L_826E63AC;
    if (((r20) == (0))) goto L_826E62D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = r20 + (12);
    r11 = (r11 & 0xFFFFFFFCu);
    r5 = r11 + (8);
    fn_82683F88(r3, r4);
L_826E62D0:
    r3 = r21;
    fn_82687270(r3);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (r8 & 0xFFFFFFFCu);
    r8 = r3 + (4);
L_826E62E4:
    r10 = r15 + r11;
    if (((r18) != (0))) goto L_826E62E4;
    r11 = r11;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826E6310;
    fn_8267BE38(r3);
L_826E6310:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_826E6330;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E6330:
    if (((r16) == (0))) goto L_826E6340;
    r3 = r16;
    fn_8267C4F0(r3);
L_826E6340:
    if (((r17) == (0))) goto L_826E6350;
    r3 = r17;
    fn_8267C4F0(r3);
L_826E6350:
    r3 = r24;
    fn_82687270(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r11) != (1))) goto L_826E6370;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_82687270(r3);
    goto L_826E6380;
L_826E6370:
    if (((int)(r11) < (int)(2))) goto L_826E6380;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_8267C4F0(r3);
L_826E6380:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_826E638C:
    r9 = r15 + r10;
    if (((r11) != (0))) goto L_826E638C;
    goto L_826E5D28;
L_826E63AC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_826E63B8:
    r9 = r15 + r10;
    if (((r11) != (0))) goto L_826E63B8;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826E63E4;
    fn_8267BE38(r3);
L_826E63E4:
    r5 = 0;
    r4 = 40;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_826E641C;
    r8 = r31;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r6 = r18;
    r5 = r21;
    r4 = r24;
    r3 = (unsigned int)fn_826E57D8(r3, r4, r5, r6, r7, r8);
    r30 = r3;
    goto L_826E6420;
L_826E641C:
    r30 = r23;
L_826E6420:
    r11 = r27 & 0x11u;
    if (((r11) != (0))) goto L_826E6440;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_826F35E8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826E6524;
L_826E6440:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r11) != (0))) goto L_826E6524;
    if (((r21) == (0))) goto L_826E6470;
    r3 = r21;
    fn_82687270(r3);
L_826E6470:
    r3 = r30;
    fn_8267C4F0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_826E6498;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E6498:
    if (((r18) == (0))) goto L_826E64A8;
    r3 = r18;
    fn_8267C4F0(r3);
L_826E64A8:
    if (((r16) == (0))) goto L_826E64B8;
    r3 = r16;
    fn_8267C4F0(r3);
L_826E64B8:
    if (((r17) == (0))) goto L_826E64C8;
    r3 = r17;
    fn_8267C4F0(r3);
L_826E64C8:
    r3 = r24;
    fn_82687270(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r11) != (1))) goto L_826E64E8;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_82687270(r3);
    goto L_826E64F8;
L_826E64E8:
    if (((int)(r11) < (int)(2))) goto L_826E64F8;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_8267C4F0(r3);
L_826E64F8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_826E6504:
    r9 = r15 + r10;
    if (((r11) != (0))) goto L_826E6504;
    goto L_826E5D28;
L_826E6524:
    if (((r30) == (0))) goto L_826E6534;
    r3 = r30;
    fn_8267C4F0(r3);
L_826E6534:
    r7 = r19;
    r6 = r27;
    r5 = r31;
    r4 = r17;
    r3 = r21;
    r3 = (unsigned int)fn_826E4608(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r31 = r3;
    if (((r11) == (0))) goto L_826E6574;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826E6574:
    if (((r18) == (0))) goto L_826E6584;
    r3 = r18;
    fn_8267C4F0(r3);
L_826E6584:
    if (((r16) == (0))) goto L_826E6594;
    r3 = r16;
    fn_8267C4F0(r3);
L_826E6594:
    if (((r17) == (0))) goto L_826E65A4;
    r3 = r17;
    fn_8267C4F0(r3);
L_826E65A4:
    r3 = r24;
    fn_82687270(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r11) != (1))) goto L_826E65C4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_82687270(r3);
    goto L_826E65D4;
L_826E65C4:
    if (((int)(r11) < (int)(2))) goto L_826E65D4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    fn_8267C4F0(r3);
L_826E65D4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (r11 & 0xFFFFFFFCu);
    r11 = r3 + (4);
L_826E65E0:
    r9 = r15 + r10;
    if (((r11) != (0))) goto L_826E65E0;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_826E660C;
    fn_8267BE38(r3);
L_826E660C:
    r3 = r31;
L_826E6610:
    return;
}
