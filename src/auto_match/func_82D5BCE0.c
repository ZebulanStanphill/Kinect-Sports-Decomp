#include "xdk/vectorintrinsics.h"

extern int memcpy();

void fn_82D5BCE0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    f0 = (double)(*(const float *)(((char *)(r6) + (12336))));
    r30 = r3;
    f13 = (double)(*(const float *)(((char *)(r3) + (4144))));
    r31 = r6;
    if (((f0) == (f13))) goto L_82D5BD88;
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r5 = r6 + (12368);
    r3 = r7;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r30 + (4112);
    r10 = r31 + (12304);
    r8 = 16;
    r9 = 6;
    r7 = r11 + (48);
    v0 = *(const __vector4 *)(r11);
    r7 = r11 + (56);
    *(__vector4 *)(r10) = v0;
    r6 = r10 + (48);
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    r6 = r10 + (56);
    *(__vector4 *)(((const char *)(r10) + (16))) = v13;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4144))));
    *(unsigned int *)(((char *)(r31) + (12336))) = (unsigned int)(r5);
    ctr = r9;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4148))));
    *(unsigned int *)(((char *)(r31) + (12340))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (4160))));
    *(unsigned __int64 *)(((char *)(r31) + (12352))) = (unsigned __int64)(r3);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (4168))));
    *(unsigned __int64 *)(((char *)(r31) + (12360))) = (unsigned __int64)(r11);
L_82D5BD7C:
    if (--ctr != 0) goto L_82D5BD7C;
L_82D5BD88:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12416))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_82D5BDA8;
    r5 = 4104;
    r4 = r30 + (4);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82D5BDA8:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
