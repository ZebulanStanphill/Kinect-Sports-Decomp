#include <string.h>

typedef struct Value_82746C98 {
    unsigned char type; /* 0x00 */
    double number;      /* 0x08 */
} Value_82746C98;

typedef struct Rect_82746C98 {
    double left;
    double top;
    double right;
    double bottom;
} Rect_82746C98;

typedef struct Pair_82746C98 {
    double x;
    double y;
} Pair_82746C98;

typedef struct Name_82746C98 {
    const char *text;
} Name_82746C98;

typedef struct Globals_82746C98 {
    char pad0[0x288];
    void *heap; /* 0x288 */
} Globals_82746C98;

typedef struct Env_82746C98 {
    char pad0[0x78];
    Globals_82746C98 *globals; /* 0x78 */
} Env_82746C98;

extern const char lbl_821ADAE0[]; /* "left" */
extern const char lbl_821ADAE8[]; /* "right" */
extern const char lbl_8201169C[]; /* "top" */
extern const char lbl_820116A0[]; /* "bottom" */
extern const char lbl_82012A08[]; /* "topLeft" */
extern const char lbl_820129FC[]; /* "bottomRight" */
extern const char lbl_82011754[]; /* "size" */

extern void fn_827459D8(void *rectangle, Env_82746C98 *env, Rect_82746C98 *rect);
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void *fn_82744378(void *memory, Env_82746C98 *env);
extern void fn_82743888(void *point, Env_82746C98 *env, Pair_82746C98 *xy);
extern void fn_826961B0(Value_82746C98 *value, void *object);
extern void fn_826824B0(void *object);
extern void fn_82695FA0(void *value, const Value_82746C98 *source);
extern void fn_82696330(Value_82746C98 *value);
extern int fn_82713EE8(void *self, Env_82746C98 *env, Name_82746C98 **name, void *value);

static __forceinline void GetRect_82746C98(void *self, Env_82746C98 *env, Rect_82746C98 *rect)
{
    rect->left = 0.0;
    rect->top = 0.0;
    rect->right = 0.0;
    rect->bottom = 0.0;
    fn_827459D8((char *)self - 0x10, env, rect);
}

static __forceinline void *NewPoint_82746C98(Env_82746C98 *env)
{
    void *memory = fn_8267B890(env->globals->heap, 0x30, 0);
    if (memory != 0) {
        return fn_82744378(memory, env);
    }
    return 0;
}

int fn_82746C98(void *self, Env_82746C98 *env, Name_82746C98 **name, void *value)
{
    const char *s = (*name)->text;
    Rect_82746C98 rect;
    Value_82746C98 left;
    Value_82746C98 right;
    Value_82746C98 top;
    Value_82746C98 bottom;
    Value_82746C98 topLeft;
    Value_82746C98 bottomRight;
    Value_82746C98 size;
    Pair_82746C98 topLeftXY;
    Pair_82746C98 bottomRightXY;
    Pair_82746C98 sizeXY;
    void *point;

    if (strcmp(s, lbl_821ADAE0) == 0) {
        GetRect_82746C98(self, env, &rect);
        left.type = 3;
        left.number = rect.left;
        fn_82695FA0(value, &left);
        fn_82696330(&left);
        return 1;
    }
    if (strcmp(s, lbl_821ADAE8) == 0) {
        GetRect_82746C98(self, env, &rect);
        right.type = 3;
        right.number = rect.right;
        fn_82695FA0(value, &right);
        fn_82696330(&right);
        return 1;
    }
    if (strcmp(s, lbl_8201169C) == 0) {
        GetRect_82746C98(self, env, &rect);
        top.type = 3;
        top.number = rect.top;
        fn_82695FA0(value, &top);
        fn_82696330(&top);
        return 1;
    }
    if (strcmp(s, lbl_820116A0) == 0) {
        GetRect_82746C98(self, env, &rect);
        bottom.type = 3;
        bottom.number = rect.bottom;
        fn_82695FA0(value, &bottom);
        fn_82696330(&bottom);
        return 1;
    }
    if (strcmp(s, lbl_82012A08) == 0) {
        GetRect_82746C98(self, env, &rect);
        point = NewPoint_82746C98(env);
        topLeftXY.x = rect.left;
        topLeftXY.y = rect.top;
        fn_82743888(point, env, &topLeftXY);
        fn_826961B0(&topLeft, point);
        if (point != 0) {
            fn_826824B0(point);
        }
        fn_82695FA0(value, &topLeft);
        fn_82696330(&topLeft);
        return 1;
    }
    if (strcmp(s, lbl_820129FC) == 0) {
        GetRect_82746C98(self, env, &rect);
        point = NewPoint_82746C98(env);
        bottomRightXY.x = rect.right;
        bottomRightXY.y = rect.bottom;
        fn_82743888(point, env, &bottomRightXY);
        fn_826961B0(&bottomRight, point);
        if (point != 0) {
            fn_826824B0(point);
        }
        fn_82695FA0(value, &bottomRight);
        fn_82696330(&bottomRight);
        return 1;
    }
    if (strcmp(s, lbl_82011754) == 0) {
        GetRect_82746C98(self, env, &rect);
        point = NewPoint_82746C98(env);
        sizeXY.x = rect.right - rect.left;
        sizeXY.y = rect.bottom - rect.top;
        fn_82743888(point, env, &sizeXY);
        fn_826961B0(&size, point);
        if (point != 0) {
            fn_826824B0(point);
        }
        fn_82695FA0(value, &size);
        fn_82696330(&size);
        return 1;
    }
    return fn_82713EE8(self, env, name, value);
}
