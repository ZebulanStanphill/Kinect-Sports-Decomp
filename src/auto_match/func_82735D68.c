#include "xdk/vectorintrinsics.h"

extern unsigned int fn_8268ACE8();
extern void fn_826944C8();
extern int fn_82695DA0();
extern void fn_82696330();
extern int fn_8269A190();
extern int fn_826A79D8();
extern int fn_82726AB8();
extern int fn_8278C028();
extern unsigned int lbl_82001394[];
extern unsigned int lbl_82011720[];
extern unsigned int lbl_82011728[];
extern unsigned int lbl_82011738[];
extern unsigned int lbl_8201173C[];
extern unsigned int lbl_82011754[];
extern unsigned int lbl_82011774[];
extern unsigned int lbl_8201178C[];
extern double lbl_82011888;
extern unsigned int lbl_821C81EC[];
extern unsigned int lbl_821CDAE4[];

void fn_82735D68(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f13, f31;

    *(double *)((stack + (-80))) = (double)(f31);
    r30 = r3;
    r27 = r4;
    r4 = r5;
    r3 = r3 + (48);
    r29 = r5;
    r11 = 0;
    r3 = (unsigned int)fn_82726AB8(r3, r4);
    r11 = 1;
    r26 = 2;
    *(unsigned char *)((stack + (96))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r11 = (r11 >> 4);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82735DCC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (40))));
    r31 = 1;
    *(unsigned char *)((stack + (192))) = (unsigned char)(r26);
    r6 = ((unsigned int)stack) + (192);
    r11 = (r11 & 0x1u);
    *(unsigned char *)((stack + (196))) = (unsigned char)(r11);
    goto L_82735DE0;
L_82735DCC:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r31 = r26;
    r3 = (unsigned int)fn_82695DA0(r3, r4);
    r6 = r3;
L_82735DE0:
    r11 = (unsigned int)&lbl_8201178C;
    r24 = r30 + (16);
    r5 = (unsigned int)&lbl_8201178C;
    r4 = r27;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00000002u);
    if (((r11) == (0))) goto L_82735E0C;
    r3 = ((unsigned int)stack) + (80);
    r31 = ((r31) & 0xFFFFFFFDu);
    fn_82696330(r3);
L_82735E0C:
    r11 = (r31 & 0x1u);
    if (((r11) == (0))) goto L_82735E20;
    r3 = ((unsigned int)stack) + (192);
    r31 = (r31 & 0xFFFFFFFEu);
    fn_82696330(r3);
L_82735E20:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r11 = (r11 >> 5);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82735E4C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (40))));
    r31 = r31 | 0x4u;
    *(unsigned char *)((stack + (272))) = (unsigned char)(r26);
    r6 = ((unsigned int)stack) + (272);
    r11 = ((r11 >> 1) & 0x00000001u);
    *(unsigned char *)((stack + (276))) = (unsigned char)(r11);
    goto L_82735E60;
L_82735E4C:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r31 = r31 | 0x8u;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r6 = r3;
L_82735E60:
    r11 = (unsigned int)&lbl_82011774;
    r4 = r27;
    r5 = (unsigned int)&lbl_82011774;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00000008u);
    if (((r11) == (0))) goto L_82735E88;
    r3 = ((unsigned int)stack) + (80);
    r31 = ((r31) & 0xFFFFFFF7u);
    fn_82696330(r3);
L_82735E88:
    r11 = ((r31) & 0x00000004u);
    if (((r11) == (0))) goto L_82735E9C;
    r3 = ((unsigned int)stack) + (272);
    r31 = ((r31) & 0xFFFFFFFBu);
    fn_82696330(r3);
L_82735E9C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r11 = (r11 >> 6);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82735EC8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (40))));
    r31 = r31 | 0x10u;
    *(unsigned char *)((stack + (160))) = (unsigned char)(r26);
    r6 = ((unsigned int)stack) + (160);
    r11 = ((r11 >> 2) & 0x00000001u);
    *(unsigned char *)((stack + (164))) = (unsigned char)(r11);
    goto L_82735EDC;
L_82735EC8:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r31 = r31 | 0x20u;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r6 = r3;
L_82735EDC:
    r11 = (unsigned int)&lbl_8201173C;
    r4 = r27;
    r5 = (unsigned int)&lbl_8201173C;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00000020u);
    if (((r11) == (0))) goto L_82735F04;
    r3 = ((unsigned int)stack) + (80);
    r31 = ((r31) & 0xFFFFFFDFu);
    fn_82696330(r3);
L_82735F04:
    r11 = ((r31) & 0x00000010u);
    if (((r11) == (0))) goto L_82735F18;
    r3 = ((unsigned int)stack) + (160);
    r31 = ((r31) & 0xFFFFFFEFu);
    fn_82696330(r3);
L_82735F18:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r25 = 3;
    r11 = (r11 >> 3);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82735F64;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (38))));
    r31 = r31 | 0x40u;
    *(unsigned char *)((stack + (224))) = (unsigned char)(r25);
    r6 = ((unsigned int)stack) + (224);
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(__int64)(f0);
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(double *)((stack + (232))) = (double)(f0);
    goto L_82735F78;
L_82735F64:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r31 = r31 | 0x80u;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r6 = r3;
L_82735F78:
    r11 = (unsigned int)&lbl_82011754;
    r4 = r27;
    r5 = (unsigned int)&lbl_82011754;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00000080u);
    if (((r11) == (0))) goto L_82735FA0;
    r3 = ((unsigned int)stack) + (80);
    r31 = ((r31) & 0xFFFFFF7Fu);
    fn_82696330(r3);
L_82735FA0:
    r11 = ((r31) & 0x00000040u);
    if (((r11) == (0))) goto L_82735FB4;
    r3 = ((unsigned int)stack) + (224);
    r31 = ((r31) & 0xFFFFFFBFu);
    fn_82696330(r3);
L_82735FB4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r28 = 5;
    r11 = (r11 >> 2);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8273600C;
    r11 = r31 | 0x100u;
    r3 = r29;
    r31 = r11 | 0x200u;
    r3 = (unsigned int)fn_8278C028(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = r3;
    r4 = r11 + (596);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8269A190(r3, r4, r5);
    *(unsigned char *)((stack + (128))) = (unsigned char)(r28);
    r6 = ((unsigned int)stack) + (128);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (132))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    goto L_82736024;
L_8273600C:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    r31 = r31 | 0x400u;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = r3;
L_82736024:
    r11 = (unsigned int)&lbl_82001394;
    r4 = r27;
    r5 = (unsigned int)&lbl_82001394;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00000400u);
    if (((r11) == (0))) goto L_8273604C;
    r3 = ((unsigned int)stack) + (112);
    r31 = ((r31) & 0xFFFFFBFFu);
    fn_82696330(r3);
L_8273604C:
    r11 = ((r31) & 0x00000200u);
    if (((r11) == (0))) goto L_82736060;
    r3 = ((unsigned int)stack) + (128);
    r31 = ((r31) & 0xFFFFFDFFu);
    fn_82696330(r3);
L_82736060:
    r11 = ((r31) & 0x00000100u);
    if (((r11) == (0))) goto L_82736084;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r31 = ((r31) & 0xFFFFFEFFu);
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82736084;
    r3 = r30;
    fn_826944C8(r3);
L_82736084:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827360B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r31 = r31 | 0x800u;
    *(unsigned char *)((stack + (256))) = (unsigned char)(r25);
    r6 = ((unsigned int)stack) + (256);
    r11 = (r11 & 0xFFFFFFu);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(__int64)(f0);
    *(double *)((stack + (264))) = (double)(f0);
    goto L_827360CC;
L_827360B8:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    r31 = r31 | 0x1000u;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r6 = r3;
L_827360CC:
    r11 = (unsigned int)&lbl_821CDAE4;
    r4 = r27;
    r5 = (unsigned int)&lbl_821CDAE4;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00001000u);
    if (((r11) == (0))) goto L_827360F4;
    r3 = ((unsigned int)stack) + (112);
    r31 = ((r31) & 0xFFFFEFFFu);
    fn_82696330(r3);
L_827360F4:
    r11 = ((r31) & 0x00000800u);
    if (((r11) == (0))) goto L_82736108;
    r3 = ((unsigned int)stack) + (256);
    r31 = ((r31) & 0xFFFFF7FFu);
    fn_82696330(r3);
L_82736108:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r11 = (r11 >> 1);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82736144;
    r11 = (unsigned int)(*(const short *)(((char *)(r29) + (36))));
    r31 = r31 | 0x2000u;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r6 = ((unsigned int)stack) + (144);
    *(unsigned char *)((stack + (144))) = (unsigned char)(r25);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(__int64)(f0);
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(double *)((stack + (152))) = (double)(f0);
    goto L_82736158;
L_82736144:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    r31 = r31 | 0x4000u;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r6 = r3;
L_82736158:
    r11 = (unsigned int)&lbl_82011728;
    r4 = r27;
    r5 = (unsigned int)&lbl_82011728;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00004000u);
    if (((r11) == (0))) goto L_82736180;
    r3 = ((unsigned int)stack) + (112);
    r31 = ((r31) & 0xFFFFBFFFu);
    fn_82696330(r3);
L_82736180:
    r11 = ((r31) & 0x00002000u);
    if (((r11) == (0))) goto L_82736194;
    r3 = ((unsigned int)stack) + (144);
    r31 = ((r31) & 0xFFFFDFFFu);
    fn_82696330(r3);
L_82736194:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r11 = (r11 >> 7);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827361C0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (40))));
    r31 = r31 | 0x8000u;
    *(unsigned char *)((stack + (176))) = (unsigned char)(r26);
    r6 = ((unsigned int)stack) + (176);
    r11 = ((r11 >> 3) & 0x00000001u);
    *(unsigned char *)((stack + (180))) = (unsigned char)(r11);
    goto L_827361D4;
L_827361C0:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    r31 = r31 | 0x10000u;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r6 = r3;
L_827361D4:
    r11 = (unsigned int)&lbl_82011720;
    r4 = r27;
    r5 = (unsigned int)&lbl_82011720;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00010000u);
    if (((r11) == (0))) goto L_827361FC;
    r3 = ((unsigned int)stack) + (112);
    r31 = ((r31) & 0xFFFEFFFFu);
    fn_82696330(r3);
L_827361FC:
    r11 = ((r31) & 0x00008000u);
    if (((r11) == (0))) goto L_82736210;
    r3 = ((unsigned int)stack) + (176);
    r31 = ((r31) & 0xFFFF7FFFu);
    fn_82696330(r3);
L_82736210:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r11 = ((r11) & 0x00000100u);
    if (((r11) == (0))) goto L_82736230;
    r3 = r29 + (16);
    r3 = (unsigned int)fn_8268ACE8(r3);
    r11 = 1;
    if (((r3) != (0))) goto L_82736234;
L_82736230:
    r11 = 0;
L_82736234:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82736278;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = r31 | 0x20000u;
    r5 = r29 + (16);
    r4 = r11 + (596);
    r3 = ((unsigned int)stack) + (80);
    r31 = r10 | 0x40000u;
    r3 = (unsigned int)fn_8269A190(r3, r4, r5);
    *(unsigned char *)((stack + (208))) = (unsigned char)(r28);
    r6 = ((unsigned int)stack) + (208);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (212))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    goto L_82736290;
L_82736278:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    r31 = r31 | 0x80000u;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = r3;
L_82736290:
    r11 = (unsigned int)&lbl_82011738;
    r4 = r27;
    r5 = (unsigned int)&lbl_82011738;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00080000u);
    if (((r11) == (0))) goto L_827362B8;
    r3 = ((unsigned int)stack) + (112);
    r31 = ((r31) & 0xFFF7FFFFu);
    fn_82696330(r3);
L_827362B8:
    r11 = ((r31) & 0x00040000u);
    if (((r11) == (0))) goto L_827362CC;
    r3 = ((unsigned int)stack) + (208);
    r31 = ((r31) & 0xFFFBFFFFu);
    fn_82696330(r3);
L_827362CC:
    r11 = ((r31) & 0x00020000u);
    if (((r11) == (0))) goto L_827362F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r31 = ((r31) & 0xFFFDFFFFu);
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_827362F0;
    r3 = r30;
    fn_826944C8(r3);
L_827362F0:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (676))));
    if (((r11) != (1))) goto L_82736388;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (42))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8273633C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (32))));
    r10 = (unsigned int)&lbl_82011888;
    r31 = r31 | 0x100000u;
    *(unsigned char *)((stack + (240))) = (unsigned char)(r25);
    r6 = ((unsigned int)stack) + (240);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f13 = (double)(__int64)(f0);
    f0 = (double)(*(const double *)((&lbl_82011888)));
    f0 = (f13 * f0);
    *(double *)((stack + (248))) = (double)(f0);
    goto L_82736350;
L_8273633C:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    r31 = r31 | 0x200000u;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
    r6 = r3;
L_82736350:
    r11 = (unsigned int)&lbl_821C81EC;
    r4 = r27;
    r5 = (unsigned int)&lbl_821C81EC;
    r3 = r24;
    r3 = (unsigned int)fn_826A79D8(r3, r4, r5, r6);
    r11 = ((r31) & 0x00200000u);
    if (((r11) == (0))) goto L_82736378;
    r3 = ((unsigned int)stack) + (112);
    r31 = ((r31) & 0xFFDFFFFFu);
    fn_82696330(r3);
L_82736378:
    r11 = ((r31) & 0x00100000u);
    if (((r11) == (0))) goto L_82736388;
    r3 = ((unsigned int)stack) + (240);
    fn_82696330(r3);
L_82736388:
    r3 = ((unsigned int)stack) + (96);
    fn_82696330(r3);
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
