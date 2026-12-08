#include "xdk/vectorintrinsics.h"

typedef struct Source_82447040 Source_82447040;

typedef struct Range_82447040 {
    void *vtbl;
    char pad4[0x14];
} Range_82447040;

typedef struct Param_82447040 {
    void *vtbl;
    int refs;
    Range_82447040 range; /* 0x8 */
} Param_82447040;

typedef struct Desc_82447040 {
    char pad0[8];
    unsigned int mode;   /* 0x8 */
    int enabled;         /* 0xc */
    __vector4 area;      /* 0x10 */
    float speed;         /* 0x20 */
    unsigned char index; /* 0x24 */
} Desc_82447040;

extern char lbl_821B9BCC[];
extern char lbl_821B9BE4[];

extern void fn_828ABF58(Range_82447040 *range, int a, int b, int c);
extern void fn_82429898(Param_82447040 *param, Source_82447040 *source, unsigned int *value);
extern void fn_82447388(Param_82447040 *param, Source_82447040 *source, unsigned char *value);
extern float fn_828E5538(Source_82447040 *source, int a, int b);
extern unsigned int fn_8223C610(Source_82447040 *source, int a, int b, int c);

void fn_82447040(void *self, Source_82447040 *source, Desc_82447040 *desc)
{
    Param_82447040 modeParam;
    Param_82447040 indexParam;
    int mode;
    unsigned char index;
    __vector4 area;
    __vector4 read;
    float speed;
    int enabled = 0;

    modeParam.refs = 0;
    modeParam.vtbl = lbl_821B9BCC;
    fn_828ABF58(&modeParam.range, 0, 0, 3);
    {
        unsigned int value;
        fn_82429898(&modeParam, source, &value);
        index = 0;
        area = __VMXGetReg(77);
        speed = 0.0f;
        mode = value;
    }
    switch (mode) {
    case 0:
        enabled = fn_8223C610(source, 1, 0, 0) != 0;
        break;
    case 1:
    case 2:
        read = __VMXGetReg(77);
        read.x = fn_828E5538(source, 9, 8);
        read.y = fn_828E5538(source, 9, 8);
        read.z = fn_828E5538(source, 9, 8);
        area = read;
        if (mode == 1) {
            speed = fn_828E5538(source, 5, 10);
        } else {
            indexParam.refs = 0;
            indexParam.vtbl = lbl_821B9BE4;
            fn_828ABF58(&indexParam.range, 0, 0, 8);
            fn_82447388(&indexParam, source, &index);
        }
        break;
    }
    if (desc != 0) {
        desc->speed = speed;
        desc->mode = mode;
        desc->enabled = enabled;
        desc->index = index;
        desc->area = area;
    }
}
