#include <string.h>

typedef struct Data_82C07E78 {
    int f0;
    int f4;
    int f8;
    unsigned short fc;
    unsigned short fe;
} Data_82C07E78;

typedef struct Src_82C07E78 {
    int f0;
    int type;
    Data_82C07E78 *data;
} Src_82C07E78;

typedef struct Desc_82C07E78 {
    int type;
    int kind;
    int f8;
    int fc;
    int f10;
    int f14;
    Src_82C07E78 *src;
    int arg;
    int one;
} Desc_82C07E78;

int fn_82C07E78(Src_82C07E78 *src, int arg, Desc_82C07E78 *desc)
{
    int hr = 0;
    int type;
    int t;

    memset(desc, 0, sizeof(*desc));
    type = src->type;
    desc->src = src;
    desc->arg = arg;
    desc->one = 1;
    desc->type = type;
    switch (src->type) {
    case 1:
        desc->f8 = src->data->f4;
        t = src->data->fe;
        desc->kind = 3;
        *(unsigned char *)&desc->fc = (unsigned char)t;
        break;
    case 2:
        desc->f8 = 0;
        desc->fc = src->data->f8;
        t = *(int *)&src->data->fc;
        desc->kind = 7;
        desc->f10 = t;
        break;
    default:
        hr = 0x805000b8;
        break;
    }
    return hr;
}
