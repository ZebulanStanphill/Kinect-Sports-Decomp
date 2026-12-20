#include "xdk/vectorintrinsics.h"

extern int fn_823CD4D8(void *self, const void *request, unsigned char flag, __vector4 target, float scale,
                       int team, int count);
extern int fn_823CCFA0(void *self, const void *request, unsigned char flag, __vector4 target, float spin,
                       int count);
extern void fn_823CCA90(void *self, const void *request, int count);

int fn_823D84A0(void *self, __vector4 target, const void *request, int kind, unsigned char flag, float scale,
                float spin, int team, int count)
{
    switch (kind) {
    case 2:
        return fn_823CD4D8(self, request, flag, target, scale, team, count);
    case 3:
        fn_823CCA90(self, request, count);
        break;
    case 4:
        return fn_823CCFA0(self, request, flag, target, spin, count);
    case 5:
        if (!fn_823CD4D8(self, request, flag, target, scale, team, count)) {
            fn_823CCA90(self, request, count);
        }
        break;
    case 6:
        if (!fn_823CD4D8(self, request, flag, target, scale, team, count)) {
            return fn_823CCFA0(self, request, flag, target, spin, count);
        }
        break;
    }
    return 1;
}
