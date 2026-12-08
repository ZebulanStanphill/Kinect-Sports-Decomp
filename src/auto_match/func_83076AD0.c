#include "xdk/vectorintrinsics.h"

extern __vector4 fn_8306ECC8();
extern __vector4 fn_8306ECD8();
extern __vector4 fn_8306ECE8();
extern __vector4 fn_830763C8(__vector4, double);

__vector4 fn_83076AD0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    double f1 = 0.0;
    __vector4 v1, v57, v58, v59, v60, v61, v62, v63, v126, v127;

    *(unsigned __int64 *)((stack + (144))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)((stack + (152))) = (unsigned __int64)(r4);
    v1 = fn_8306ECD8();
    f1 = (double)(*(const float *)((stack + (148))));
    v1 = fn_830763C8(v1, f1);
    v127 = v1;
    v1 = fn_8306ECE8();
    f1 = (double)(*(const float *)((stack + (152))));
    v1 = fn_830763C8(v1, f1);
    v126 = __vspltisw(-0x1);
    v63 = __vpermwi(v127, 177);
    v62 = __vpermwi(v127, 78);
    v61 = __vpermwi(v127, 228);
    v60 = v126;
    v60 = __vxor(v1, v60);
    v59 = v60;
    v58 = v60;
    v57 = v60;
    v60 = __vrlimi(v60, v1, 0xb, 0);
    v59 = __vrlimi(v59, v1, 0x1, 0);
    v58 = __vrlimi(v58, v1, 0xd, 0);
    v57 = __vrlimi(v57, v1, 0x7, 0);
    v61 = __vmsum4fp(v60, v61);
    v59 = __vmsum4fp(v59, v127);
    v63 = __vmsum4fp(v58, v63);
    v62 = __vmsum4fp(v57, v62);
    v63 = __vmrghw(v63, v59);
    v62 = __vmrghw(v61, v62);
    v127 = __vmrghw(v62, v63);
    v1 = fn_8306ECC8();
    f1 = (double)(*(const float *)((stack + (144))));
    v1 = fn_830763C8(v1, f1);
    v63 = __vpermwi(v127, 177);
    v62 = __vpermwi(v127, 78);
    v61 = __vpermwi(v127, 228);
    v60 = __vxor(v1, v60);
    v59 = v60;
    v58 = v60;
    v57 = v60;
    v60 = __vrlimi(v60, v1, 0xb, 0);
    v59 = __vrlimi(v59, v1, 0x1, 0);
    v58 = __vrlimi(v58, v1, 0xd, 0);
    v57 = __vrlimi(v57, v1, 0x7, 0);
    v61 = __vmsum4fp(v60, v61);
    v59 = __vmsum4fp(v59, v127);
    v63 = __vmsum4fp(v58, v63);
    v62 = __vmsum4fp(v57, v62);
    v63 = __vmrghw(v63, v59);
    v62 = __vmrghw(v61, v62);
    v1 = __vmrghw(v62, v63);
    return v1;
}
