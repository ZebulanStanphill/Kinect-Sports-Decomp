#include "xdk/vectorintrinsics.h"

extern int fn_82D78938();
extern unsigned int lbl_82132D00[];

void fn_82D68990(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[224];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r7, r8, r9, r10, r11, r31;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r9 = 80;
    r10 = r4 + (192);
    r11 = r4 + (32);
    r8 = 32;
    r7 = 16;
    v0 = *(const __vector4 *)(((const char *)(r4) + (80)));
    r6 = (unsigned int)&lbl_82132D00;
    *(__vector4 *)(r10) = v0;
    v13 = v0;
    v10 = *(const __vector4 *)(r11);
    r10 = (unsigned int)&lbl_82132D00;
    v12 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r31 = r3;
    v11 = *(const __vector4 *)(((const char *)(r11) + (16)));
    r3 = r4;
    v9 = __vmsum3fp(v10, v13);
    r5 = 208;
    v7 = __vmsum3fp(v12, v13);
    v0 = *(const __vector4 *)(r10);
    v8 = __vmsum3fp(v11, v13);
    r4 = r4 + (128);
    v5 = __vmrghw(v9, v7);
    v6 = __vmrghw(v8, v0);
    v4 = __vmrghw(v5, v6);
    *(__vector4 *)(((const char *)(r3) + (208))) = v4;
    r3 = (unsigned int)fn_82D78938(r3, r4, r5);
    r9 = r3 + (0);
    r3 = r31;
    r7 = ((r8 >> 5) & 0x00000001u);
    *(unsigned char *)((r31)) = (unsigned char)(r7);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
