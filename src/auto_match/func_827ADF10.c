#include "xdk/vectorintrinsics.h"

extern void fn_8267BE38();
extern int fn_826824B0();
extern int fn_8268B330();
extern void fn_8268B400();
extern void fn_8268BC50();
extern void fn_8268BEA8();
extern void fn_826944C8();
extern int fn_82695468();
extern void fn_826954C0();
extern void fn_82696330();
extern void fn_82696BC8();
extern int fn_8269A190();
extern void fn_826A2F80();
extern int fn_826A8E58();
extern int fn_826B32D0();
extern void fn_826EA050();
extern void fn_827A58A8();
extern void fn_827A5B10();

void fn_827ADF10(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r4, r5, r6, r7, r9, r10, r11, r26, r27, r28, r29, r30, r31;

    r4 = 31;
    r26 = r3;
    r3 = (unsigned int)fn_82695468(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_827ADF4C;
    r6 = 0;
    r5 = 0;
    r3 = r26;
    fn_826954C0(r3, r4);
    goto L_827AE11C;
L_827ADF4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r31 = 0;
    r29 = r11 + (-16);
    if (((r11) != (0))) goto L_827ADF64;
    r29 = r31;
L_827ADF64:
    if (((r29) == (0))) goto L_827AE11C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r7 = -1;
    r6 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r5 = r10 + (16);
    r11 = r10;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (672))));
    r3 = (unsigned int)fn_826B32D0(r3, r4, r5);
    r30 = r3;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8268B330(r3, r4, r5);
    r27 = r29 + (48);
    r3 = r27;
    fn_826EA050();
    r4 = r3;
    r3 = ((unsigned int)stack) + (104);
    fn_827A5B10(r3, r4);
    r11 = r3;
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    fn_826EA050();
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_827AE0C4;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r11);
L_827ADFFC:
    r3 = ((unsigned int)stack) + (80);
    fn_8268BEA8(r3);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r31 = (unsigned int)((int)r11 * (20));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r31 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r11) != (1))) goto L_827AE030;
    r4 = 46;
    r3 = ((unsigned int)stack) + (80);
    fn_8268B400(r3, r4);
L_827AE030:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = ((unsigned int)stack) + (80);
    r11 = r31 + r11;
    r4 = r11 + (16);
    fn_8268BC50(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (120))));
    r5 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (88);
    r4 = r11 + (596);
    r3 = (unsigned int)fn_8269A190(r3, r4, r5);
    r11 = 5;
    r4 = ((unsigned int)stack) + (112);
    *(unsigned char *)((stack + (112))) = (unsigned char)(r11);
    r3 = r30;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    fn_826A2F80(r3, r4);
    r3 = ((unsigned int)stack) + (112);
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_827AE0A0;
    r3 = r31;
    fn_826944C8(r3);
L_827AE0A0:
    r3 = ((unsigned int)stack) + (96);
    fn_827A58A8(r3);
    r3 = r27;
    fn_826EA050();
    r4 = ((unsigned int)stack) + (104);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_827ADFFC;
L_827AE0C4:
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    fn_82696BC8(r3, r4);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = -1;
    r3 = (r7 & 0xFFFFFFFCu);
    r7 = r3 + (4);
L_827AE0E0:
    r9 = r11 + r10;
    if (((r11) != (0))) goto L_827AE0E0;
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_827AE10C;
    fn_8267BE38(r3);
L_827AE10C:
    if (((r30) == (0))) goto L_827AE11C;
    r3 = r30;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_827AE11C:
    return;
}
