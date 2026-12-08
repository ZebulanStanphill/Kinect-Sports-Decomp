#include "xdk/vectorintrinsics.h"

extern int fn_8227CB30();
extern void fn_82359C18();
extern void fn_823831D8();
extern int fn_823D2008();
extern int memcpy();
extern unsigned int fn_823CF178[];

void fn_823EB188(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)&fn_823CF178;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = ((unsigned int)stack) + (192);
    r10 = (unsigned int)&fn_823CF178;
    r8 = 0;
    r11 = r4;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r30 = r3;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r8);
    r4 = r5;
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    r3 = ((unsigned int)stack) + (208);
    *(__vector4 *)(r9) = v1;
    r5 = 24;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r11);
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r10);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = ((unsigned int)stack) + (88);
    r4 = ((unsigned int)stack) + (216);
    r5 = 24;
    r31 = r31 + (2552);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (160))));
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (168))));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (176))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (184))));
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (192))));
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (200))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (208))));
    r3 = (unsigned int)fn_823D2008(r3, r4, r5);
    r29 = r3;
    r3 = r31 + (312);
    r4 = r29;
    r3 = (unsigned int)fn_8227CB30(r3, r4, r5);
    r3 = r29;
    fn_82359C18(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r11 + (1808);
    fn_823831D8(r3);
    return;
}
