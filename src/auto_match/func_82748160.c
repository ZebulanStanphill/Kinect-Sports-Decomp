#include <string.h>

typedef struct Value_82748160 {
    unsigned char type; /* 0x00 */
    double number;      /* 0x08 */
} Value_82748160;

typedef struct Channel_82748160 {
    float multiplier;
    float offset;
} Channel_82748160;

typedef struct ColorTransform_82748160 {
    char pad0[0x20];
    Channel_82748160 red;   /* 0x20 */
    Channel_82748160 green; /* 0x28 */
    Channel_82748160 blue;  /* 0x30 */
    Channel_82748160 alpha; /* 0x38 */
} ColorTransform_82748160;

typedef struct Name_82748160 {
    const char *text;
} Name_82748160;

extern const char lbl_82012BC4[]; /* "redMultiplier" */
extern const char lbl_82012BB4[]; /* "greenMultiplier" */
extern const char lbl_82012BA4[]; /* "blueMultiplier" */
extern const char lbl_82012B94[]; /* "alphaMultiplier" */
extern const char lbl_82012B88[]; /* "redOffset" */
extern const char lbl_82012B7C[]; /* "greenOffset" */
extern const char lbl_82012B70[]; /* "blueOffset" */
extern const char lbl_82012B64[]; /* "alphaOffset" */
extern const char lbl_82012B60[]; /* "rgb" */

extern void fn_82695FA0(void *value, const Value_82748160 *source);
extern void fn_82696330(Value_82748160 *value);
extern int fn_82713EE8(ColorTransform_82748160 *self, void *env, Name_82748160 **name, void *value);

int fn_82748160(ColorTransform_82748160 *self, void *env, Name_82748160 **name, void *value)
{
    const char *s = (*name)->text;
    Value_82748160 redMultiplier;
    Value_82748160 greenMultiplier;
    Value_82748160 blueMultiplier;
    Value_82748160 alphaMultiplier;
    Value_82748160 redOffset;
    Value_82748160 greenOffset;
    Value_82748160 blueOffset;
    Value_82748160 alphaOffset;
    Value_82748160 rgbValue;
    Value_82748160 redTemp;
    Value_82748160 greenTemp;
    Value_82748160 blueTemp;

    if (strcmp(s, lbl_82012BC4) == 0) {
        redMultiplier.type = 3;
        redMultiplier.number = self->red.multiplier;
        fn_82695FA0(value, &redMultiplier);
        fn_82696330(&redMultiplier);
        return 1;
    }
    if (strcmp(s, lbl_82012BB4) == 0) {
        greenMultiplier.type = 3;
        greenMultiplier.number = self->green.multiplier;
        fn_82695FA0(value, &greenMultiplier);
        fn_82696330(&greenMultiplier);
        return 1;
    }
    if (strcmp(s, lbl_82012BA4) == 0) {
        blueMultiplier.type = 3;
        blueMultiplier.number = self->blue.multiplier;
        fn_82695FA0(value, &blueMultiplier);
        fn_82696330(&blueMultiplier);
        return 1;
    }
    if (strcmp(s, lbl_82012B94) == 0) {
        alphaMultiplier.type = 3;
        alphaMultiplier.number = self->alpha.multiplier;
        fn_82695FA0(value, &alphaMultiplier);
        fn_82696330(&alphaMultiplier);
        return 1;
    }
    if (strcmp(s, lbl_82012B88) == 0) {
        redOffset.type = 3;
        redOffset.number = self->red.offset;
        fn_82695FA0(value, &redOffset);
        fn_82696330(&redOffset);
        return 1;
    }
    if (strcmp(s, lbl_82012B7C) == 0) {
        greenOffset.type = 3;
        greenOffset.number = self->green.offset;
        fn_82695FA0(value, &greenOffset);
        fn_82696330(&greenOffset);
        return 1;
    }
    if (strcmp(s, lbl_82012B70) == 0) {
        blueOffset.type = 3;
        blueOffset.number = self->blue.offset;
        fn_82695FA0(value, &blueOffset);
        fn_82696330(&blueOffset);
        return 1;
    }
    if (strcmp(s, lbl_82012B64) == 0) {
        alphaOffset.type = 3;
        alphaOffset.number = self->alpha.offset;
        fn_82695FA0(value, &alphaOffset);
        fn_82696330(&alphaOffset);
        return 1;
    }
    if (strcmp(s, lbl_82012B60) == 0) {
        unsigned char r = (unsigned char)self->red.offset;
        unsigned char g = (unsigned char)self->green.offset;
        unsigned char b = (unsigned char)self->blue.offset;
        redTemp.type = 0;
        greenTemp.type = 0;
        blueTemp.type = 0;
        rgbValue.type = 3;
        rgbValue.number = (unsigned int)((((r << 8) | g) << 8) | b);
        fn_82695FA0(value, &rgbValue);
        fn_82696330(&rgbValue);
        fn_82696330(&blueTemp);
        fn_82696330(&greenTemp);
        fn_82696330(&redTemp);
        return 1;
    }
    return fn_82713EE8(self, env, name, value);
}
