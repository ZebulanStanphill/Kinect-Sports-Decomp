#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_82A59598();
extern int fn_82C1D7C0();
extern unsigned int fn_82E23BF0();
extern int fn_82E33030();
extern int fn_82E34D10();
extern int fn_82E38788();
extern int fn_82E388C8();
extern int fn_82E39BD8();
extern int memset();

void fn_82E24770(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;

    r30 = r3;
    r29 = r5;
    r31 = 0;
    r5 = 112;
    r4 = 0;
    *(unsigned int *)((stack + (240))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (244);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = ((unsigned int)stack) + (84);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r5 = 22;
    r4 = 0;
    *(unsigned short *)((stack + (112))) = (unsigned short)(r31);
    r3 = ((unsigned int)stack) + (114);
    *(unsigned int *)((r11)) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r31);
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = 90;
    r4 = 0;
    *(unsigned short *)((stack + (144))) = (unsigned short)(r31);
    r3 = ((unsigned int)stack) + (146);
    r3 = (unsigned int)memset(r3, r4, r5);
    if (((r29) == (0))) goto L_82E247EC;
    *(unsigned int *)((r29)) = (unsigned int)(r31);
L_82E247EC:
    r3 = (unsigned int)fn_82E33030(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (88))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82E24924;
    r11 = 0x00000000u;
    r29 = 2;
    r11 = r11 | 0xBB80u;
    r4 = 2;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r3 = r30;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82E23BF0(r3, r4);
    r11 = 16;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    fn_82A59598(r3, r4);
    r11 = 24000;
    r10 = 353;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r5 = ((unsigned int)stack) + (144);
    *(unsigned short *)((stack + (112))) = (unsigned short)(r10);
    r4 = ((unsigned int)stack) + (240);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82E39BD8(r3, r4, r5);
    if (((r3) != (0))) goto L_82E24870;
    r31 = 0x80070000u;
    r31 = r31 | 0x57u;
    goto L_82E24938;
L_82E24870:
    r4 = r30 + (220);
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82C1D7C0(r3, r4, r5);
    r8 = 0;
    r7 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    r6 = ((unsigned int)stack) + (144);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (240);
    r3 = (unsigned int)fn_82E388C8(r3, r4, r5);
    if (((int)(r3) >= (int)(0))) goto L_82E248A8;
    r31 = r3;
    goto L_82E24938;
L_82E248A8:
    *(unsigned int *)(((char *)(r30) + (204))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (240);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = ((unsigned int)stack) + (144);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)((int)r11 * (int)r10);
    r29 = (r11 >> 3);
    r3 = (unsigned int)fn_82E34D10(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (204))));
    r10 = (unsigned int)((int)r3 * (int)r29);
    r3 = r10 + r11;
    r4 = 0x208C0000u;
    *(unsigned int *)(((char *)(r30) + (204))) = (unsigned int)(r3);
    r4 = r4 | 0x804Du;
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r30) + (200))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82E24924;
    r5 = 1;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82E38788(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (156))));
    r4 = 0x208C0000u;
    r3 = (unsigned int)((int)r3 * (int)r11);
    *(unsigned int *)(((char *)(r30) + (216))) = (unsigned int)(r3);
    r4 = r4 | 0x804Du;
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r30) + (212))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82E24930;
L_82E24924:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_82E24938;
L_82E24930:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    *(unsigned int *)(((char *)(r30) + (248))) = (unsigned int)(r11);
L_82E24938:
    r3 = r31;
    return;
}
