#include <string.h>

typedef union Color_8274EC68 {
    unsigned int argb;

    struct {
        unsigned char alpha;
        unsigned char rgb[3];
    } channels;
} Color_8274EC68;

typedef struct DropShadowFilter_8274EC68 {
    char pad0[0x20];
    unsigned char flags;    /* 0x20 */
    unsigned char blurX;    /* 0x21 */
    unsigned char blurY;    /* 0x22 */
    unsigned char strength; /* 0x23 */
    short angle;            /* 0x24 */
    short distance;         /* 0x26 */
    Color_8274EC68 color;   /* 0x28 */
} DropShadowFilter_8274EC68;

typedef struct Value_8274EC68 {
    unsigned char type; /* 0x00 */
    char pad1[3];
    unsigned char boolValue; /* 0x04 */
} Value_8274EC68;

typedef struct Name_8274EC68 {
    const char *text;
} Name_8274EC68;

extern const char lbl_821C81EC[]; /* "alpha" */
extern const char lbl_82013914[]; /* "angle" */
extern const char lbl_820063E8[]; /* "blurX" */
extern const char lbl_820063E0[]; /* "blurY" */
extern const char lbl_821CDAE4[]; /* "color" */
extern const char lbl_8201271C[]; /* "distance" */
extern const char lbl_82013908[]; /* "hideObject" */
extern const char lbl_82013900[]; /* "inner" */
extern const char lbl_820138B8[]; /* "knockout" */
extern const char lbl_820138B0[]; /* "quality" */
extern const char lbl_82013864[]; /* "strength" */
extern float lbl_82005328;

extern void fn_82681898(Value_8274EC68 *value, double number);
extern void fn_8269A1F0(Value_8274EC68 *value, int number);
extern void fn_826959C8(Value_8274EC68 *value);
extern char *fn_826A7380(void *env);
extern void fn_826D6630(void *log, const char *fmt, ...);
extern int fn_82713EE8(DropShadowFilter_8274EC68 *self, void *env, Name_8274EC68 **name,
                       Value_8274EC68 *value);

int fn_8274EC68(DropShadowFilter_8274EC68 *self, void *env, Name_8274EC68 **name, Value_8274EC68 *value)
{
    const char *s = (*name)->text;
    char *log;

    if (strcmp(s, lbl_821C81EC) == 0) {
        fn_82681898(
            value, self->color.channels.alpha == 0 ? 0.0f : (float)self->color.channels.alpha * lbl_82005328);
        return 1;
    }
    if (strcmp(s, lbl_82013914) == 0) {
        fn_8269A1F0(value, (short)(self->angle / 10));
        return 1;
    }
    if (strcmp(s, lbl_820063E8) == 0) {
        fn_82681898(value, (float)self->blurX * 0.0625f);
        return 1;
    }
    if (strcmp(s, lbl_820063E0) == 0) {
        fn_82681898(value, (float)self->blurY * 0.0625f);
        return 1;
    }
    if (strcmp(s, lbl_821CDAE4) == 0) {
        fn_8269A1F0(value, self->color.argb & 0xffffff);
        return 1;
    }
    if (strcmp(s, lbl_8201271C) == 0) {
        fn_8269A1F0(value, (short)(self->distance / 20));
        return 1;
    }
    if (strcmp(s, lbl_82013908) == 0) {
        unsigned char hideObject = (self->flags & 0x40) != 0;

        fn_826959C8(value);
        value->type = 2;
        value->boolValue = hideObject;
        return 1;
    }
    if (strcmp(s, lbl_82013900) == 0) {
        log = fn_826A7380(env);
        if (log != 0) {
            fn_826D6630(log + 0xc, "Warning: DropShadowFilter.inner property is not supported!\n");
        }
        return 1;
    }
    if (strcmp(s, lbl_820138B8) == 0) {
        unsigned char knockout = (self->flags & 0x20) != 0;

        fn_826959C8(value);
        value->type = 2;
        value->boolValue = knockout;
        return 1;
    }
    if (strcmp(s, lbl_820138B0) == 0) {
        log = fn_826A7380(env);
        if (log != 0) {
            fn_826D6630(log + 0xc, "Warning: DropShadowFilter.quality property is not supported!\n");
        }
        return 1;
    }
    if (strcmp(s, lbl_82013864) == 0) {
        fn_82681898(value, (float)self->strength * 0.0625f);
        return 1;
    }
    return fn_82713EE8(self, env, name, value);
}
