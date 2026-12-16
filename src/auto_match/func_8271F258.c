#include <string.h>

typedef struct Value_8271F258 {
    unsigned char type; /* 0x00 */
    char pad1[3];
    unsigned char boolValue; /* 0x04 */
} Value_8271F258;

typedef struct StringNode_8271F258 {
    const char *data; /* 0x00 */
} StringNode_8271F258;

typedef struct String_8271F258 {
    StringNode_8271F258 *node; /* 0x00 */
} String_8271F258;

typedef struct Root_8271F258 {
    char pad0[0x2a4];
    unsigned char version; /* 0x2a4 */
} Root_8271F258;

typedef struct Env_8271F258 {
    char pad0[0x78];
    Root_8271F258 *root; /* 0x78 */
} Env_8271F258;

typedef struct FocusFlags_8271F258 {
    unsigned int disableFocusKeys : 2;
    unsigned int disableFocusRolloverEvent : 2;
    unsigned int alwaysEnableKeyboardPress : 2;
    unsigned int alwaysEnableArrowKeys : 2;
    unsigned int disableFocusAutoRelease : 2;
    unsigned int other : 22;
} FocusFlags_8271F258;

typedef struct Movie_8271F258 {
    char pad0[0xb00];
    FocusFlags_8271F258 focus; /* 0xb00 */
} Movie_8271F258;

typedef void (*Function_8271F258)(void *call);

extern const char lbl_82010274[]; /* "captureFocus" */
extern const char lbl_82010234[]; /* "disableFocusAutoRelease" */
extern const char lbl_8201021C[]; /* "alwaysEnableArrowKeys" */
extern const char lbl_82010200[]; /* "alwaysEnableKeyboardPress" */
extern const char lbl_820101E4[]; /* "disableFocusRolloverEvent" */
extern const char lbl_820101D0[]; /* "disableFocusKeys" */
extern const char lbl_820101C4[]; /* "modalClip" */
extern const char lbl_82010268[]; /* "moveFocus" */

extern void fn_8271ED68(void *call);
extern void fn_8271EE88(void *call);
extern Movie_8271F258 *fn_826A7398(Env_8271F258 *env);
extern Value_8271F258 *fn_82695598(Value_8271F258 *value, Root_8271F258 **root, Function_8271F258 function);
extern void fn_82695FA0(Value_8271F258 *dst, const Value_8271F258 *src);
extern void fn_82696330(Value_8271F258 *value);
extern void fn_826959C8(Value_8271F258 *value);
extern void *fn_826F7A80(Movie_8271F258 *movie);
extern void fn_82696480(Value_8271F258 *value, void *object);
extern int fn_82713EE8(void *self, Env_8271F258 *env, const String_8271F258 *name, Value_8271F258 *value);

/* Two-bit tri-state flag: 0 = unset, 1 = true, 3 = false (-1). */
static __forceinline int getTriState(unsigned int state)
{
    return state == 3 ? -1 : (int)state;
}

static __forceinline void setBool(Value_8271F258 *value, int flag)
{
    fn_826959C8(value);
    value->type = 2;
    value->boolValue = flag;
}

static __forceinline void setUndefined(Value_8271F258 *value)
{
    fn_826959C8(value);
    value->type = 0;
}

int fn_8271F258(void *self, Env_8271F258 *env, const String_8271F258 *name, Value_8271F258 *value)
{
    if (env->root->version == 1) {
        Movie_8271F258 *movie = fn_826A7398(env);
        const char *text = name->node->data;
        Value_8271F258 method;

        if (strcmp(text, lbl_82010274) == 0) {
            fn_82695FA0(value, fn_82695598(&method, &env->root, fn_8271ED68));
            fn_82696330(&method);
            return 1;
        }
        if (strcmp(text, lbl_82010234) == 0) {
            if (getTriState(movie->focus.disableFocusAutoRelease) != 0)
                setBool(value, getTriState(movie->focus.disableFocusAutoRelease) == 1);
            else
                setUndefined(value);
            return 1;
        }
        if (strcmp(text, lbl_8201021C) == 0) {
            if (getTriState(movie->focus.alwaysEnableArrowKeys) != 0)
                setBool(value, getTriState(movie->focus.alwaysEnableArrowKeys) == 1);
            else
                setUndefined(value);
            return 1;
        }
        if (strcmp(text, lbl_82010200) == 0) {
            if (getTriState(movie->focus.alwaysEnableKeyboardPress) != 0)
                setBool(value, getTriState(movie->focus.alwaysEnableKeyboardPress) == 1);
            else
                setUndefined(value);
            return 1;
        }
        if (strcmp(text, lbl_820101E4) == 0) {
            if (getTriState(movie->focus.disableFocusRolloverEvent) != 0)
                setBool(value, getTriState(movie->focus.disableFocusRolloverEvent) == 1);
            else
                setUndefined(value);
            return 1;
        }
        if (strcmp(text, lbl_820101D0) == 0) {
            if (getTriState(movie->focus.disableFocusKeys) != 0)
                setBool(value, getTriState(movie->focus.disableFocusKeys) == 1);
            else
                setUndefined(value);
            return 1;
        }
        if (strcmp(text, lbl_820101C4) == 0) {
            fn_82696480(value, fn_826F7A80(movie));
            return 1;
        }
        if (strcmp(text, lbl_82010268) == 0) {
            fn_82695FA0(value, fn_82695598(&method, &env->root, fn_8271EE88));
            fn_82696330(&method);
            return 1;
        }
    }
    return fn_82713EE8(self, env, name, value);
}
