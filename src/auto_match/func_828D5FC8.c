#include "xdk/vectorintrinsics.h"

extern unsigned int fn_8240D928();
extern unsigned int fn_8240D930();
extern void fn_8265C9E0();
extern unsigned int fn_82897BD0();
extern int fn_828BE158();
extern int fn_828DC720();
extern int fn_828DCAD8();
extern void fn_828DCFF0();
extern int fn_828E1EB0();
extern int fn_828E1EE8();
extern int fn_828E1F60();
extern void fn_828E1FA0();
extern int fn_828E21D8();

void fn_828D5FC8(unsigned int r3)
{
    unsigned int r4, r5, r6, r11, r27, r28, r29, r30, r31;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r28 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    if (((r30) == (r11))) goto L_828D6148;
L_828D5FE8:
    r3 = r30;
    r29 = 0;
    r3 = (unsigned int)fn_8240D928(r3);
    if (((r3) == (0))) goto L_828D6138;
L_828D5FFC:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_828E1EE8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_828D6124;
    r4 = r29;
    r3 = r30;
    r31 = 0;
    r3 = (unsigned int)fn_828E1F60(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_828D6124;
L_828D6030:
    if (((r31) != (0))) goto L_828D6078;
    r3 = 152;
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r3) == (0))) goto L_828D6074;
    r3 = r30;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r3 = (unsigned int)fn_8240D930(r3);
    r3 = (unsigned int)fn_8240D928(r3);
    r4 = r3;
    r3 = r31;
    r5 = r27;
    r3 = (unsigned int)fn_828DCAD8(r3, r4, r5);
    r31 = r3;
    goto L_828D6078;
L_828D6074:
    r31 = 0;
L_828D6078:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_828E21D8(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    fn_828DCFF0(r3);
    r4 = r29;
    r3 = r30;
    fn_828E1FA0(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_828DC720(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_828D60DC;
    r4 = r29;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = r30;
    r3 = (unsigned int)fn_828E1EB0(r3, r4);
    r3 = (unsigned int)fn_82897BD0(r3);
    r5 = r3;
    r4 = r31;
    r3 = r27;
    r6 = 1;
    r3 = (unsigned int)fn_828BE158(r3, r4, r5);
    r31 = 0;
L_828D60DC:
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_828E1F60(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_828D6030;
    if (((r31) == (0))) goto L_828D6124;
    r4 = r29;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = r30;
    r3 = (unsigned int)fn_828E1EB0(r3, r4);
    r3 = (unsigned int)fn_82897BD0(r3);
    r5 = r3;
    r4 = r31;
    r3 = r27;
    r6 = 1;
    r3 = (unsigned int)fn_828BE158(r3, r4, r5);
L_828D6124:
    r3 = r30;
    r29 = r29 + (1);
    r3 = (unsigned int)fn_8240D928(r3);
    if (((r29) < (r3))) goto L_828D5FFC;
L_828D6138:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r30 = r30 + (28);
    if (((r30) != (r11))) goto L_828D5FE8;
L_828D6148:
    return;
}
