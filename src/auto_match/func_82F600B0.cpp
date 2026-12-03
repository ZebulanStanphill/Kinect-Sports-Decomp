#include "xdk/vectorintrinsics.h"

struct Params_82F600B0 {
    unsigned __int64 words[4];
};

struct Object_82F600B0 {
    Params_82F600B0 params;
    __vector4 rows[20];
};

extern "C" {
void fn_82F5FE40(Object_82F600B0 *self);
bool fn_82F60010(Object_82F600B0 *self);
void fn_82F5E8F0(Object_82F600B0 *self);
}

extern "C" bool fn_82F600B0(Object_82F600B0 *self, Params_82F600B0 params, const __vector4 *rows)
{
    int i;

    self->params = params;
    for (i = 0; i < 20; i++)
        self->rows[i] = rows[i];
    fn_82F5FE40(self);
    if (!fn_82F60010(self))
        return false;
    fn_82F5E8F0(self);
    return true;
}
