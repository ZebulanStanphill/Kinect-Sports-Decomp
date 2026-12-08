#include "xdk/vectorintrinsics.h"

extern void fn_8251E530();
extern void fn_82536690();
extern void fn_8253D448();
extern int fn_8255DB38();
extern void fn_82CE4118();
extern void fn_82CE5410();
extern int fn_82D82E28();
extern int fn_82D83B68();

void fn_8253EA20(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2000))));
    r29 = r3;
    r11 = (r11 & 0x00000400u);
    if (((r11) != (0))) goto L_8253EC78;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    if (((r31) == (0))) goto L_8253EC78;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1984))));
    r30 = r3 + (1984);
    if (((r26) == (0))) goto L_8253EC78;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (936))));
    if (((r28) == (0))) goto L_8253EC78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (96))));
    r27 = 0;
    if (((r11) == (0))) goto L_8253EAC8;
    r10 = r31 + (496);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (700))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (696))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (100))));
    r3 = r10 + (200);
    goto L_8253EA9C;
L_8253EA8C:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r4))) goto L_8253EB60;
    r11 = r11 + (4);
L_8253EA9C:
    if (((r11) < (r9))) goto L_8253EA8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    if (((r11) == (0))) goto L_8253EAB8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r3 = (unsigned int)fn_82D82E28(r3, r4);
L_8253EAB8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (100))));
    fn_82CE4118(r3);
    *(unsigned int *)(((char *)(r30) + (100))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r30) + (96))) = (unsigned int)(r27);
L_8253EAC8:
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (96);
    r3 = r29;
    r3 = (unsigned int)fn_8255DB38(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (144);
    r7 = 1;
    v0 = *(const __vector4 *)(r11);
    r31 = r31 + (496);
    v13 = *(const __vector4 *)(r10);
    *(unsigned int *)(((char *)(r30) + (96))) = (unsigned int)(r7);
    *(__vector4 *)(r9) = v0;
    r4 = 12;
    *(__vector4 *)(r8) = v13;
    r3 = r31;
    fn_8253D448(r3, r4);
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 224;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 224;
    r5 = 14;
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r11);
    r4 = ((unsigned int)stack) + (128);
    r11 = r3;
    r3 = r31 + (220);
    *(unsigned int *)(((char *)(r30) + (100))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (100))));
    goto L_8253EB7C;
L_8253EB60:
    r4 = r11;
    fn_8251E530(r3, r4);
    goto L_8253EAB8;
L_8253EB6C:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r4))) goto L_8253EBB8;
    r11 = r11 + (4);
L_8253EB7C:
    if (((r11) < (r10))) goto L_8253EB6C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_82D83B68(r3, r4, r5);
L_8253EB8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (100))));
    r29 = r27;
    r31 = r11 + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    if (((int)(r11) <= (int)(0))) goto L_8253EC78;
    r30 = r27;
L_8253EBA8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_8253EBCC;
L_8253EBB8:
    r4 = r11;
    fn_8251E530(r3, r4);
    goto L_8253EB8C;
L_8253EBC4:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_8253EBCC:
    if (((r10) != (0))) goto L_8253EBC4;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r10) != (1))) goto L_8253EBF0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r9 = r10 + r11;
    goto L_8253EBF4;
L_8253EBF0:
    r9 = r27;
L_8253EBF4:
    if (((r9) == (0))) goto L_8253EC64;
    if (((r9) == (r26))) goto L_8253EC64;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (232))));
    if (((r11) == (5))) goto L_8253EC1C;
    r11 = r27;
    if (((r11) != (4))) goto L_8253EC20;
L_8253EC1C:
    r11 = 1;
L_8253EC20:
    r11 = (unsigned int)(signed char)r11;
    if (((r11) != (0))) goto L_8253EC64;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (316))));
    r3 = r28 + (312);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (312))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    goto L_8253EC4C;
L_8253EC3C:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r9))) goto L_8253EC54;
    r11 = r11 + (4);
L_8253EC4C:
    if (((r11) != (r10))) goto L_8253EC3C;
L_8253EC54:
    if (((r11) != (r10))) goto L_8253EC64;
    r4 = ((unsigned int)stack) + (80);
    fn_82536690(r3, r4);
L_8253EC64:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r29 = r29 + (1);
    r30 = r30 + (4);
    if (((int)(r29) < (int)(r11))) goto L_8253EBA8;
L_8253EC78:
    return;
}
