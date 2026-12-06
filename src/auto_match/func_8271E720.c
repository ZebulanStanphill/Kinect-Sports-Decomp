#include <string.h>

typedef struct StringNode_8271E720 {
    const char *data; /* 0x00 */
} StringNode_8271E720;

typedef struct String_8271E720 {
    StringNode_8271E720 *node; /* 0x00 */
} String_8271E720;

typedef struct Root_8271E720 {
    char pad0[0x2a4];
    unsigned char version; /* 0x2a4 */
} Root_8271E720;

typedef struct Env_8271E720 {
    char pad0[0x78];
    Root_8271E720 *root; /* 0x78 */
} Env_8271E720;

typedef struct FocusFlags_8271E720 {
    unsigned int disableFocusKeys : 2;
    unsigned int disableFocusRolloverEvent : 2;
    unsigned int alwaysEnableKeyboardPress : 2;
    unsigned int alwaysEnableArrowKeys : 2;
    unsigned int disableFocusAutoRelease : 2;
    unsigned int other : 22;
} FocusFlags_8271E720;

typedef struct Movie_8271E720 {
    char pad0[0xb00];
    FocusFlags_8271E720 focus; /* 0xb00 */
} Movie_8271E720;

typedef struct Object_8271E720 Object_8271E720;

typedef struct ObjectVtbl_8271E720 {
    void *slots[39];
    int (*getType)(Object_8271E720 *self); /* 0x9c */
} ObjectVtbl_8271E720;

struct Object_8271E720 {
    const ObjectVtbl_8271E720 *vtable;
};

typedef struct Value_8271E720 Value_8271E720;

extern const char lbl_82010234[]; /* "disableFocusAutoRelease" */
extern const char lbl_8201021C[]; /* "alwaysEnableArrowKeys" */
extern const char lbl_82010200[]; /* "alwaysEnableKeyboardPress" */
extern const char lbl_820101E4[]; /* "disableFocusRolloverEvent" */
extern const char lbl_820101D0[]; /* "disableFocusKeys" */
extern const char lbl_820101C4[]; /* "modalClip" */

extern Movie_8271E720 *fn_826A7398(Env_8271E720 *env);
extern unsigned char fn_82695608(const Value_8271E720 *value, Env_8271E720 *env);
extern Object_8271E720 *fn_82695370(const Value_8271E720 *value, Env_8271E720 *env);
extern void fn_826FCCF8(Movie_8271E720 *movie, Object_8271E720 *clip);
extern int fn_826C1BA0(void *self, Env_8271E720 *env, const String_8271E720 *name,
                       const Value_8271E720 *value, int flags);

int fn_8271E720(void *self, Env_8271E720 *env, const String_8271E720 *name, const Value_8271E720 *value,
                int flags)
{
    if (env->root->version == 1) {
        Movie_8271E720 *movie = fn_826A7398(env);
        const char *text = name->node->data;

        if (strcmp(text, lbl_82010234) == 0) {
            movie->focus.disableFocusAutoRelease = fn_82695608(value, env);
            return 1;
        }
        if (strcmp(text, lbl_8201021C) == 0) {
            movie->focus.alwaysEnableArrowKeys = fn_82695608(value, env);
            return 1;
        }
        if (strcmp(text, lbl_82010200) == 0) {
            movie->focus.alwaysEnableKeyboardPress = fn_82695608(value, env);
            return 1;
        }
        if (strcmp(text, lbl_820101E4) == 0) {
            movie->focus.disableFocusRolloverEvent = fn_82695608(value, env);
            return 1;
        }
        if (strcmp(text, lbl_820101D0) == 0) {
            movie->focus.disableFocusKeys = fn_82695608(value, env);
            return 1;
        }
        if (strcmp(text, lbl_820101C4) == 0) {
            Object_8271E720 *clip = fn_82695370(value, env);

            fn_826FCCF8(movie, clip != 0 && clip->vtable->getType(clip) == 2 ? clip : 0);
            return 1;
        }
    }
    return fn_826C1BA0(self, env, name, value, flags);
}
