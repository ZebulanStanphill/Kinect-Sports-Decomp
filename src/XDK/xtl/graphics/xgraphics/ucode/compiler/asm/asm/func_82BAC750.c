#include "xdk/ucode_ir.h"

typedef struct Assembler {
    char pad00[0xc];
    unsigned char *controlEnd;
    char pad10[0x28];
    int controlCount;
    char pad3c[0x3c];
    XdkPtrList *jumps;
} Assembler;

extern void fn_82AB1538(void *, int, int, unsigned int);
extern void **fn_82BC0088(XdkPtrList *, unsigned int);
extern unsigned int lbl_820E2FB8[];

void fn_82BAC750(Assembler *self, unsigned char condition, int index, unsigned char unconditional)
{
    unsigned char *jump = self->controlEnd;

    fn_82AB1538(jump, 34, 1, 1);
    if (unconditional)
        fn_82AB1538(jump, 14, 1, 1);
    else
        fn_82AB1538(jump, 43, 1, condition == 1);
    fn_82AB1538(jump, 35, 8, index);
    fn_82AB1538(jump, 45, 4, lbl_820E2FB8[16]);
    *fn_82BC0088(self->jumps, self->jumps->count) = jump;
    self->controlEnd += 6;
    self->controlCount++;
}
