#include "xdk/vectorintrinsics.h"

extern int fn_8227CB30();
extern void fn_82359C18();
extern int fn_823D2148();
extern int memcpy();
extern unsigned int fn_823D0570[];

void fn_823EB920(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)&fn_823D0570;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r3 = 0;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r4);
    r10 = (unsigned int)&fn_823D0570;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r3);
    *(float *)((stack + (224))) = (float)(f1);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (88);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    r4 = ((unsigned int)stack) + (216);
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r30);
    r5 = 16;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r11);
    r31 = r11 + (2552);
    *(unsigned char *)((stack + (192))) = (unsigned char)(r6);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r8);
    *(unsigned char *)((stack + (216))) = (unsigned char)(r9);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r30;
    r3 = ((unsigned int)stack) + (128);
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (168))));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (176))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (184))));
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (192))));
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (200))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (208))));
    r3 = (unsigned int)fn_823D2148(r3, r4, r5);
    r30 = r3;
    r3 = r31 + (168);
    r4 = r30;
    r3 = (unsigned int)fn_8227CB30(r3, r4, r5);
    r3 = r30;
    fn_82359C18(r3);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
