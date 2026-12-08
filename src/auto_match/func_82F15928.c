#include "xdk/vectorintrinsics.h"

extern int fn_82F02410();

void fn_82F15928(unsigned int r3)
{
    unsigned int r4, r5, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30728))));
    r31 = r3;
    r28 = 0;
    r26 = 0;
    r27 = 0;
    if (((r11) == (0))) goto L_82F1595C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30784))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30788))));
    goto L_82F15964;
L_82F1595C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30752))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30756))));
L_82F15964:
    if (((int)(r30) > (int)(0))) goto L_82F15974;
    if (((int)(r29) <= (int)(0))) goto L_82F15978;
L_82F15974:
    r28 = 1;
L_82F15978:
    r5 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7868))));
    r4 = r28;
    r3 = (unsigned int)fn_82F02410(r3, r4, r5);
    if (((r28) == (0))) goto L_82F159E0;
    if (((r30) != (r29))) goto L_82F159A0;
    r27 = r30;
    goto L_82F159D0;
L_82F159A0:
    if (((int)(r30) <= (int)(0))) goto L_82F159D0;
    if (((int)(r30) >= (int)(7))) goto L_82F159C0;
    r11 = r30 + (2);
    if (((r29) == (r11))) goto L_82F159CC;
L_82F159C0:
    if (((r30) != (7))) goto L_82F159D0;
    if (((r29) != (8))) goto L_82F159D0;
L_82F159CC:
    r27 = r30 + (8);
L_82F159D0:
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7868))));
    r4 = r27;
    r3 = (unsigned int)fn_82F02410(r3, r4, r5);
L_82F159E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30648))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (796))));
    if (((r10) != (r11))) goto L_82F15A00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (800))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30652))));
    if (((r11) == (r10))) goto L_82F15A04;
L_82F15A00:
    r26 = 1;
L_82F15A04:
    r5 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7868))));
    r4 = r26;
    r3 = (unsigned int)fn_82F02410(r3, r4, r5);
    if (((r26) == (0))) goto L_82F15A8C;
    r5 = 2;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30708))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7868))));
    r3 = (unsigned int)fn_82F02410(r3, r4, r5);
    r5 = 2;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7868))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30712))));
    r3 = (unsigned int)fn_82F02410(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30708))));
    if (((r11) != (0))) goto L_82F15A8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (30712))));
    if (((r11) != (0))) goto L_82F15A8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (796))));
    r5 = 12;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7868))));
    r10 = (unsigned int)((int)r11 >> 1);
    r11 = r10;
    r4 = r11 + (-1);
    r3 = (unsigned int)fn_82F02410(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (800))));
    r5 = 12;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7868))));
    r8 = (unsigned int)((int)r9 >> 1);
    r11 = r8;
    r4 = r11 + (-1);
    r3 = (unsigned int)fn_82F02410(r3, r4, r5);
L_82F15A8C:
    return;
}
