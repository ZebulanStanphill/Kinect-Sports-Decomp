// Forwards to fn_82A962F0 with the constant vector lbl_820D2780.

#include "xdk/vectorintrinsics.h"

extern void fn_82A962F0(void *self, __vector4 v);
extern __vector4 lbl_820D2780;

void fn_82A964C8(void *self)
{
    fn_82A962F0(self, lbl_820D2780);
}
