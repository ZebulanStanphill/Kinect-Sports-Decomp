#include "xdk/vectorintrinsics.h"

extern double lbl_8216A060;
extern double lbl_8216A068;

void fn_82F788F0(double f1)
{
    unsigned int r12 = 0;
    double f4 = 0.0, f5 = 0.0, f6 = 0.0;

    r12 = (unsigned int)&lbl_8216A060;
    f4 = (double)(*(const double *)((&lbl_8216A060)));
    r12 = (unsigned int)&lbl_8216A068;
    f5 = (double)(*(const double *)((&lbl_8216A068)));
    f6 = (f1 < 0.0 ? -f1 : f1);
    if (((f1) < (f4))) goto L_82F78928;
    f4 = (f1 + f5);
    f1 = (f4 - f5);
    goto L_82F78930;
L_82F78928:
    f4 = (f1 - f5);
    f1 = (f4 + f5);
L_82F78930:
    return;
}
