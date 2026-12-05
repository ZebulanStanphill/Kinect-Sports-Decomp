#include "xdk/vectorintrinsics.h"

typedef struct Data_82F50DA8 {
    struct Data_82F50DA8 *base;
    int pad[11];
    __vector4 vecs[1];
} Data_82F50DA8;

typedef struct Obj_82F50DA8 {
    int f0;
    Data_82F50DA8 *data;
} Obj_82F50DA8;

extern int fn_82F4FF20(void *key);

__vector4 *fn_82F50DA8(__vector4 *out, Obj_82F50DA8 *obj, void *key, int flag)
{
    __vector4 v;
    if (flag == 0) {
        v = obj->data->vecs[fn_82F4FF20(key) + 0x2e];
    } else {
        v = obj->data->vecs[fn_82F4FF20(key) + 0x1a];
    }
    *out = v;
    return out;
}
