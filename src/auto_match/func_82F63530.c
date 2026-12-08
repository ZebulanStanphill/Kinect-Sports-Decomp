#include "xdk/vectorintrinsics.h"

extern int _errno();
extern int fn_82F632D8();
extern int fn_82F70480();

void fn_82F63530(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r28 = r3;
    r30 = r4;
    r29 = r5;
    r27 = r6;
    if (((r4) != (0))) goto L_82F63558;
    r30 = ((unsigned int)stack) + (80);
L_82F63558:
    r31 = r28;
    r3 = (unsigned int)fn_82F70480();
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    goto L_82F63570;
L_82F63568:
    r3 = (unsigned int)fn_82F70480();
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    r31 = (unsigned int)(((char *)(r31) + (1)));
L_82F63570:
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r3) + (int)(r11))));
    r11 = (r11 & 0x00000008u);
    if (((r11) != (0))) goto L_82F63568;
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (45))) goto L_82F635A0;
    if (((r11) == (43))) goto L_82F635A0;
    r11 = 43;
    goto L_82F635A4;
L_82F635A0:
    r31 = r31 + (1);
L_82F635A4:
    r5 = r29;
    r6 = r27;
    r4 = r30;
    r3 = r31;
    r29 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)fn_82F632D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) != (r11))) goto L_82F635CC;
    *(unsigned int *)((r30)) = (unsigned int)(r28);
L_82F635CC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = 0x7FFF0000u;
    r31 = r10 | 0xFFFFu;
    if (((r28) != (r11))) goto L_82F635E8;
    if (((r3) != (0))) goto L_82F63610;
L_82F635E8:
    r11 = (unsigned int)(signed char)r29;
    if (((r11) != (43))) goto L_82F635FC;
    if (((r3) > (r31))) goto L_82F63610;
L_82F635FC:
    if (((r11) != (45))) goto L_82F63650;
    r10 = 0x80000000u;
    if (((r3) <= (r10))) goto L_82F63644;
L_82F63610:
    r3 = (unsigned int)_errno(r3, r4, r5);
    r11 = 34;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    if (((r27) == (0))) goto L_82F6362C;
    r11 = 1;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
L_82F6362C:
    r11 = (unsigned int)(signed char)r29;
    r3 = 0x80000000u;
    if (((r11) == (45))) goto L_82F63650;
    r3 = r31;
    goto L_82F63650;
L_82F63644:
    if (((r11) != (45))) goto L_82F63650;
    r3 = (unsigned int)(-(int)r3);
L_82F63650:
    return;
}
