#include "xdk/vectorintrinsics.h"

extern unsigned int fn_8265BF48(const char *name, int seed);
extern int fn_823D9828(void *self, unsigned int *ids, unsigned int count, int flags, __vector4 position);

int fn_823D9168(void *self, int flags, __vector4 position)
{
    unsigned int ids[3];

    ids[0] = fn_8265BF48("centershoot", 0);
    ids[1] = fn_8265BF48("leftshoot", 0);
    ids[2] = fn_8265BF48("rightshoot", 0);
    return fn_823D9828(self, ids, 3, flags, position);
}
