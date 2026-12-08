#include "xdk/vectorintrinsics.h"

extern int fn_828358A8();
extern void fn_82835968();
extern int fn_82F64020();

double fn_82836098(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;

    r31 = r5;
    r5 = ((unsigned int)stack) + (88);
    r30 = r3;
    fn_82835968(r3, r4, r5);
    r3 = r30;
    r3 = (unsigned int)fn_828358A8(r3);
    r11 = r3;
    r10 = r5 + (-220);
L_828360D4:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828360F8;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_828360D4;
L_828360F8:
    if (((r9) != (0))) goto L_8283610C;
    r5 = r5 + (-216);
L_82836104:
    r6 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    goto L_82836454;
L_8283610C:
    r10 = r5 + (-212);
    r11 = r3;
L_82836114:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82836138;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82836114;
L_82836138:
    if (((r9) != (0))) goto L_82836148;
    r5 = r5 + (-196);
    goto L_82836104;
L_82836148:
    r10 = r5 + (-192);
    r11 = r3;
L_82836150:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82836174;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82836150;
L_82836174:
    if (((r9) != (0))) goto L_82836188;
    r6 = (unsigned int)(*(const short *)((stack + (88))));
    r5 = r5 + (-184);
    goto L_82836454;
L_82836188:
    r10 = r5 + (-180);
    r11 = r3;
L_82836190:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828361B4;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82836190;
L_828361B4:
    if (((r9) != (0))) goto L_828361C8;
    r6 = (unsigned int)(*(const unsigned short *)((stack + (88))));
    r5 = r5 + (-164);
    goto L_82836454;
L_828361C8:
    r10 = r5 + (-160);
    r11 = r3;
L_828361D0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828361F4;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_828361D0;
L_828361F4:
    if (((r9) != (0))) goto L_82836204;
    r5 = r5 + (-152);
    goto L_82836104;
L_82836204:
    r10 = r5 + (-148);
    r11 = r3;
L_8283620C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82836230;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8283620C;
L_82836230:
    if (((r9) != (0))) goto L_82836240;
    r5 = r5 + (-132);
    goto L_82836104;
L_82836240:
    r10 = r5 + (-128);
    r11 = r3;
L_82836248:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_8283626C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82836248;
L_8283626C:
    if (((r9) != (0))) goto L_8283627C;
    r5 = r5 + (-116);
    goto L_828362B4;
L_8283627C:
    r10 = r5 + (-108);
    r11 = r3;
L_82836284:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828362A8;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82836284;
L_828362A8:
    if (((r9) != (0))) goto L_828362C8;
    r5 = r5 + (-88);
L_828362B4:
    r4 = 256;
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r3 = r31;
    r3 = (unsigned int)fn_82F64020(r3, r4, r5);
    goto L_82836460;
L_828362C8:
    r10 = r5 + (-80);
    r11 = r3;
L_828362D0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828362F4;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_828362D0;
L_828362F4:
    if (((r9) != (0))) goto L_82836324;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r5 = r5 + (-72);
    r4 = 256;
    r3 = r31;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f1 = (double)(*(const float *)((stack + (80))));
    *(double *)((stack + (40))) = (double)(f1);
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (40))));
    r3 = (unsigned int)fn_82F64020(r3, r4, r5);
    goto L_82836460;
L_82836324:
    r10 = r5 + (-68);
    r11 = r3;
L_8283632C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82836350;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8283632C;
L_82836350:
    if (((r9) != (0))) goto L_82836388;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r5 = r5 + (-60);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r4 = 256;
    r3 = r31;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    f1 = (double)(*(const double *)((stack + (80))));
    *(double *)((stack + (40))) = (double)(f1);
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (40))));
    r3 = (unsigned int)fn_82F64020(r3, r4, r5);
    goto L_82836460;
L_82836388:
    r10 = r5 + (-56);
    r11 = r3;
L_82836390:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_828363B4;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82836390;
L_828363B4:
    if (((r9) != (0))) goto L_828363D8;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (88))));
    r6 = r5 + (-48);
    if (((r11) != (0))) goto L_828363D0;
    r6 = r5 + (-40);
L_828363D0:
    r5 = r5 + (-32);
    goto L_82836454;
L_828363D8:
    r10 = r5 + (-28);
    r11 = r3;
L_828363E0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82836404;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_828363E0;
L_82836404:
    if (((r9) != (0))) goto L_8283641C;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (88))));
    r5 = r5 + (-20);
    r6 = (unsigned int)(signed char)r11;
    goto L_82836454;
L_8283641C:
    r10 = r5 + (-16);
    r11 = r3;
L_82836424:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82836448;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82836424;
L_82836448:
    if (((r9) != (0))) goto L_82836460;
    r6 = (unsigned int)(*(const unsigned char *)((stack + (88))));
L_82836454:
    r4 = 256;
    r3 = r31;
    r3 = (unsigned int)fn_82F64020(r3, r4, r5);
L_82836460:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
