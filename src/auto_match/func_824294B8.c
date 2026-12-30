#include "xdk/vectorintrinsics.h"

void *XMemSet(void *dest, int c, unsigned int count);

typedef struct Source_824294B8 Source_824294B8;

typedef struct Range_824294B8 {
    void *vtbl;
    char pad4[0x14];
} Range_824294B8;

typedef struct Param_824294B8 {
    void *vtbl;
    int refs;
    Range_824294B8 range; /* 0x8 */
} Param_824294B8;

typedef struct PackParam_824294B8 {
    void *vtbl;
    int refs;
} PackParam_824294B8;

typedef struct Mode1Data_824294B8 {
    float pos[4];    /* 0x00 */
    float vel[4];    /* 0x10 */
    int field20;     /* 0x20 */
    int flag24;      /* 0x24 */
    int flag28;      /* 0x28 */
    int field2c;     /* 0x2c */
    unsigned int id; /* 0x30 */
    char pad34[0x0c];
} Mode1Data_824294B8;

typedef struct Mode2Data_824294B8 {
    unsigned __int64 q[3]; /* 0x00 */
    float value;           /* 0x18 */
    unsigned int pad1c;    /* 0x1c */
} Mode2Data_824294B8;

typedef struct Desc_824294B8 {
    char pad0[8];
    int mode;                 /* 0x08 */
    unsigned int seq;         /* 0x0c */
    Mode1Data_824294B8 data1; /* 0x10 */
    Mode2Data_824294B8 data2; /* 0x50 */
} Desc_824294B8;

extern char lbl_821B8BAC[];
extern char lbl_821B8BC4[];
extern char lbl_821B8BDC[];

extern void fn_828ABF58(Range_824294B8 *range, int a, int b, int c);
extern void fn_82429898(Param_824294B8 *param, Source_824294B8 *source, unsigned int *value);
extern void fn_828ABBC0(Range_824294B8 *range, Source_824294B8 *source, unsigned int *value);
extern float fn_828E5538(Source_824294B8 *source, int a, int b);
extern unsigned int fn_8223C610(Source_824294B8 *source, int a, int b, int c);
extern void fn_82429BA8(PackParam_824294B8 *param, Source_824294B8 *source, float *value);

void fn_824294B8(void *self, Source_824294B8 *source, Desc_824294B8 *desc)
{
    unsigned int seq;
    Mode1Data_824294B8 data1;
    Param_824294B8 modeParam;
    Param_824294B8 subParam;
    Mode2Data_824294B8 data2;
    Range_824294B8 seqRange;
    int mode;

    modeParam.refs = 0;
    modeParam.vtbl = lbl_821B8BAC;
    fn_828ABF58(&modeParam.range, 0, 0, 3);
    {
        unsigned int value;
        fn_82429898(&modeParam, source, &value);
        fn_828ABF58(&seqRange, 0, 14, 24);
        fn_828ABBC0(&seqRange, source, &seq);
        mode = (int)value;
    }
    if (mode == 1) {
        __vector4 read;

        XMemSet(&data1, 0, sizeof(data1));
        read = __VMXGetReg(77);
        read.x = fn_828E5538(source, 3, 8);
        read.y = fn_828E5538(source, 3, 8);
        read.z = fn_828E5538(source, 3, 8);
        *(__vector4 *)data1.pos = read;
        read = __VMXGetReg(77);
        read.x = fn_828E5538(source, 10, 3);
        read.y = fn_828E5538(source, 10, 3);
        read.z = fn_828E5538(source, 10, 3);
        *(__vector4 *)data1.vel = read;
        subParam.refs = 0;
        subParam.vtbl = lbl_821B8BC4;
        fn_828ABF58(&subParam.range, 0, 0, 2);
        fn_82429898(&subParam, source, &data1.id);
        data1.flag28 = fn_8223C610(source, 1, 0, 0) != 0;
        data1.flag24 = fn_8223C610(source, 1, 0, 0) != 0;
        data1.field20 = 0;
        data1.field2c = 0;
        if (desc == 0) {
            return;
        }
        desc->data1 = data1;
    } else if (mode == 2) {
        PackParam_824294B8 packParam;

        XMemSet(&data2, 0, sizeof(data2));
        packParam.refs = 0;
        packParam.vtbl = lbl_821B8BDC;
        fn_82429BA8(&packParam, source, &data2.value);
        if (desc == 0) {
            return;
        }
        desc->data2 = data2;
    }
    if (desc != 0) {
        desc->mode = mode;
        desc->seq = seq;
    }
}
