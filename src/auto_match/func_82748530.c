#include <string.h>

typedef struct ColorTransform_82748530 {
    char pad0[0x20];
    float redMultiplier;   /* 0x20 */
    float redOffset;       /* 0x24 */
    float greenMultiplier; /* 0x28 */
    float greenOffset;     /* 0x2c */
    float blueMultiplier;  /* 0x30 */
    float blueOffset;      /* 0x34 */
    float alphaMultiplier; /* 0x38 */
    float alphaOffset;     /* 0x3c */
} ColorTransform_82748530;

typedef struct Name_82748530 {
    const char *text;
} Name_82748530;

typedef union Number_82748530 {
    double d;
    unsigned __int64 u;
} Number_82748530;

extern const char lbl_82012BC4[]; /* "redMultiplier" */
extern const char lbl_82012BB4[]; /* "greenMultiplier" */
extern const char lbl_82012BA4[]; /* "blueMultiplier" */
extern const char lbl_82012B94[]; /* "alphaMultiplier" */
extern const char lbl_82012B88[]; /* "redOffset" */
extern const char lbl_82012B7C[]; /* "greenOffset" */
extern const char lbl_82012B70[]; /* "blueOffset" */
extern const char lbl_82012B64[]; /* "alphaOffset" */
extern const char lbl_82012B60[]; /* "rgb" */

extern double fn_826972E0(const void *value, void *env);
extern int fn_826C1BA0(ColorTransform_82748530 *self, void *env, Name_82748530 **name, const void *value,
                       int flags);

int fn_82748530(ColorTransform_82748530 *self, void *env, Name_82748530 **name, const void *value, int flags)
{
    const char *s = (*name)->text;

    if (strcmp(s, lbl_82012BC4) == 0) {
        self->redMultiplier = (float)fn_826972E0(value, env);
        return 1;
    }
    if (strcmp(s, lbl_82012BB4) == 0) {
        self->greenMultiplier = (float)fn_826972E0(value, env);
        return 1;
    }
    if (strcmp(s, lbl_82012BA4) == 0) {
        self->blueMultiplier = (float)fn_826972E0(value, env);
        return 1;
    }
    if (strcmp(s, lbl_82012B94) == 0) {
        self->alphaMultiplier = (float)fn_826972E0(value, env);
        return 1;
    }
    if (strcmp(s, lbl_82012B88) == 0) {
        self->redOffset = (float)fn_826972E0(value, env);
        return 1;
    }
    if (strcmp(s, lbl_82012B7C) == 0) {
        self->greenOffset = (float)fn_826972E0(value, env);
        return 1;
    }
    if (strcmp(s, lbl_82012B70) == 0) {
        self->blueOffset = (float)fn_826972E0(value, env);
        return 1;
    }
    if (strcmp(s, lbl_82012B64) == 0) {
        self->alphaOffset = (float)fn_826972E0(value, env);
        return 1;
    }
    if (strcmp(s, lbl_82012B60) == 0) {
        unsigned int red = 0;
        unsigned int green = 0;
        unsigned int blue = 0;
        unsigned char isNaN;
        Number_82748530 number;

        self->redMultiplier = 0.0f;
        self->greenMultiplier = 0.0f;
        self->blueMultiplier = 0.0f;
        number.d = fn_826972E0(value, env);
        if ((number.u & 0x7ff0000000000000ULL) == 0x7ff0000000000000ULL &&
            (number.u & 0xfffffffffffffULL) != 0)
            isNaN = 1;
        else
            isNaN = 0;
        if (!isNaN) {
            unsigned int rgb = (unsigned int)fn_826972E0(value, env);

            red = (rgb >> 16) & 0xff;
            green = (rgb >> 8) & 0xff;
            blue = rgb & 0xff;
        }
        self->redOffset = (float)red;
        self->greenOffset = (float)green;
        self->blueOffset = (float)blue;
        return 1;
    }
    return fn_826C1BA0(self, env, name, value, flags);
}
