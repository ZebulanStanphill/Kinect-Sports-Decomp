#include <string.h>

typedef union Color_8274F0B0 {
    unsigned int argb;

    struct {
        unsigned char alpha;
        unsigned char rgb[3];
    } channels;
} Color_8274F0B0;

typedef struct DropShadowFilter_8274F0B0 {
    char pad0[0x20];
    unsigned char flags;    /* 0x20 */
    unsigned char blurX;    /* 0x21 */
    unsigned char blurY;    /* 0x22 */
    unsigned char strength; /* 0x23 */
    short angle;            /* 0x24 */
    short distance;         /* 0x26 */
    Color_8274F0B0 color; /* 0x28 */
} DropShadowFilter_8274F0B0;

typedef struct DropShadowFilterObject_8274F0B0 {
    char pad0[0x10];
    DropShadowFilter_8274F0B0 filter; /* 0x10 */
} DropShadowFilterObject_8274F0B0;

typedef struct Value_8274F0B0 Value_8274F0B0;

typedef struct Name_8274F0B0 {
    const char *text;
} Name_8274F0B0;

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
extern float lbl_82005CCC;
extern float lbl_82011638;

extern double fn_826972E0(const Value_8274F0B0 *value, void *env);
extern int fn_82697610(const Value_8274F0B0 *value, void *env);
extern unsigned int fn_82697700(const Value_8274F0B0 *value, void *env);
extern unsigned char fn_82695608(const Value_8274F0B0 *value, void *env);
extern char *fn_826A7380(void *env);
extern void fn_826D6630(void *log, const char *fmt, ...);
extern int fn_826C1BA0(DropShadowFilter_8274F0B0 *self, void *env, Name_8274F0B0 **name,
                       const Value_8274F0B0 *value, int flags);

int fn_8274F0B0(DropShadowFilter_8274F0B0 *self, void *env, Name_8274F0B0 **name, const Value_8274F0B0 *value,
                int flags)
{
    const char *s = (*name)->text;
    char *log;
    unsigned int v;

    if (strcmp(s, lbl_821C81EC) == 0) {
        self->color.channels.alpha = (unsigned char)((float)fn_826972E0(value, env) * lbl_82005CCC);
        return 1;
    }
    if (strcmp(s, lbl_82013914) == 0) {
        self->angle = (short)(fn_82697610(value, env) * 10);
        return 1;
    }
    if (strcmp(s, lbl_820063E8) == 0) {
        v = (unsigned int)((float)fn_826972E0(value, env) * lbl_82011638 + 0.5f);
        if (v >= 0xff)
            v = 0xff;
        self->blurX = (unsigned char)v;
        return 1;
    }
    if (strcmp(s, lbl_820063E0) == 0) {
        v = (unsigned int)((float)fn_826972E0(value, env) * lbl_82011638 + 0.5f);
        if (v >= 0xff)
            v = 0xff;
        self->blurY = (unsigned char)v;
        return 1;
    }
    if (strcmp(s, lbl_821CDAE4) == 0) {
        unsigned int rgb = fn_82697700(value, env);
        unsigned char alpha = self->color.channels.alpha;
        DropShadowFilterObject_8274F0B0 *object = (DropShadowFilterObject_8274F0B0 *)((char *)self - 0x10);

        object->filter.color.argb = rgb;
        object->filter.color.channels.alpha = alpha;
        return 1;
    }
    if (strcmp(s, lbl_8201271C) == 0) {
        self->distance = (short)(fn_82697610(value, env) * 20);
        return 1;
    }
    if (strcmp(s, lbl_82013908) == 0) {
        DropShadowFilterObject_8274F0B0 *object = (DropShadowFilterObject_8274F0B0 *)((char *)self - 0x10);

        if (fn_82695608(value, env)) {
            object->filter.flags |= 0x40;
        } else {
            object->filter.flags &= ~0x40;
        }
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
        DropShadowFilterObject_8274F0B0 *object = (DropShadowFilterObject_8274F0B0 *)((char *)self - 0x10);

        if (fn_82695608(value, env)) {
            object->filter.flags |= 0x20;
        } else {
            object->filter.flags &= ~0x20;
        }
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
        v = (unsigned int)((float)fn_826972E0(value, env) * lbl_82011638 + 0.5f);
        if (v >= 0xff)
            v = 0xff;
        self->strength = (unsigned char)v;
        return 1;
    }
    return fn_826C1BA0(self, env, name, value, flags);
}
