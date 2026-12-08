#include <string.h>

typedef struct Rect_82746818 {
    double left;
    double top;
    double right;
    double bottom;
} Rect_82746818;

typedef struct Pair_82746818 {
    double x;
    double y;
} Pair_82746818;

typedef struct Name_82746818 {
    const char *text;
} Name_82746818;

typedef struct SetFlags_82746818 {
    unsigned char bits;
} SetFlags_82746818;

typedef struct Env_82746818 Env_82746818;
typedef struct Value_82746818 Value_82746818;

extern const char lbl_821ADAE0[]; /* "left" */
extern const char lbl_8201169C[]; /* "top" */
extern const char lbl_821ADAE8[]; /* "right" */
extern const char lbl_820116A0[]; /* "bottom" */
extern const char lbl_82012A08[]; /* "topLeft" */
extern const char lbl_820129FC[]; /* "bottomRight" */
extern const char lbl_82011754[]; /* "size" */

extern void fn_827459D8(void *rectangle, Env_82746818 *env, Rect_82746818 *rect);
extern void fn_827451A8(void *rectangle, Env_82746818 *env, Rect_82746818 *rect);
extern double fn_826972E0(const Value_82746818 *value, Env_82746818 *env);
extern void *fn_82696958(const Value_82746818 *value, Env_82746818 *env);
extern void fn_82743C08(Env_82746818 *env, void *point, Pair_82746818 *xy);
extern int fn_826C1BA0(void *self, Env_82746818 *env, Name_82746818 **name, const Value_82746818 *value,
                       SetFlags_82746818 *flags);

static __forceinline void GetRect_82746818(void *rectangle, Env_82746818 *env, Rect_82746818 *rect)
{
    rect->left = 0.0;
    rect->top = 0.0;
    rect->right = 0.0;
    rect->bottom = 0.0;
    fn_827459D8(rectangle, env, rect);
}

int fn_82746818(void *self, Env_82746818 *env, Name_82746818 **name, const Value_82746818 *value,
                SetFlags_82746818 *flags)
{
    const char *s;
    void *rectangle;
    void *point;
    Rect_82746818 rect;
    Pair_82746818 topLeft;
    Pair_82746818 bottomRight;
    Pair_82746818 size;

    if (flags->bits & 4) {
        return 0;
    }
    s = (*name)->text;
    if (strcmp(s, lbl_821ADAE0) == 0) {
        rectangle = (char *)self - 0x10;
        GetRect_82746818(rectangle, env, &rect);
        rect.left = fn_826972E0(value, env);
        fn_827451A8(rectangle, env, &rect);
        return 1;
    }
    if (strcmp(s, lbl_8201169C) == 0) {
        rectangle = (char *)self - 0x10;
        GetRect_82746818(rectangle, env, &rect);
        rect.top = fn_826972E0(value, env);
        fn_827451A8(rectangle, env, &rect);
        return 1;
    }
    if (strcmp(s, lbl_821ADAE8) == 0) {
        rectangle = (char *)self - 0x10;
        GetRect_82746818(rectangle, env, &rect);
        rect.right = fn_826972E0(value, env);
        fn_827451A8(rectangle, env, &rect);
        return 1;
    }
    if (strcmp(s, lbl_820116A0) == 0) {
        rectangle = (char *)self - 0x10;
        GetRect_82746818(rectangle, env, &rect);
        rect.bottom = fn_826972E0(value, env);
        fn_827451A8(rectangle, env, &rect);
        return 1;
    }
    if (strcmp(s, lbl_82012A08) == 0) {
        rectangle = (char *)self - 0x10;
        GetRect_82746818(rectangle, env, &rect);
        point = fn_82696958(value, env);
        if (point != 0) {
            fn_82743C08(env, point, &topLeft);
            rect.left = topLeft.x;
            rect.top = topLeft.y;
        }
        fn_827451A8(rectangle, env, &rect);
        return 1;
    }
    if (strcmp(s, lbl_820129FC) == 0) {
        rectangle = (char *)self - 0x10;
        GetRect_82746818(rectangle, env, &rect);
        point = fn_82696958(value, env);
        if (point != 0) {
            fn_82743C08(env, point, &bottomRight);
            rect.right = bottomRight.x;
            rect.bottom = bottomRight.y;
        }
        fn_827451A8(rectangle, env, &rect);
        return 1;
    }
    if (strcmp(s, lbl_82011754) == 0) {
        rectangle = (char *)self - 0x10;
        GetRect_82746818(rectangle, env, &rect);
        point = fn_82696958(value, env);
        if (point != 0) {
            fn_82743C08(env, point, &size);
            rect.right = size.x + rect.left;
            rect.bottom = rect.top + size.y;
        }
        fn_827451A8(rectangle, env, &rect);
        return 1;
    }
    return fn_826C1BA0(self, env, name, value, flags);
}
