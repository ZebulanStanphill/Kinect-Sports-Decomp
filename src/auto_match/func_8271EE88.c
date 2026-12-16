#include <string.h>

/* Selection.moveFocus(keyName [, startFrom [, includeFocusEnabledChars]]): moves the keyboard focus
   in the direction the key name gives ("up", "down", "left", "right", "tab" or "shifttab"), starting
   from the given character or the currently focused one, and returns the newly focused character. */
typedef struct Counted_8271EE88 {
    void *vtable; /* 0x0 */
    int refs;     /* 0x4 */
} Counted_8271EE88;

typedef struct Ref_8271EE88 {
    Counted_8271EE88 *p;
} Ref_8271EE88;

typedef struct StringNode_8271EE88 {
    const char *text; /* 0x0 */
    int pad4;         /* 0x4 */
    int refs;         /* 0x8 */
} StringNode_8271EE88;

typedef struct Value_8271EE88 {
    unsigned char type; /* 0x0 */
    char pad1[0xf];
} Value_8271EE88;

typedef struct Call_8271EE88 {
    int pad0;
    Value_8271EE88 *result; /* 0x04 */
    char pad8[0x10];
    void *env; /* 0x18 */
    int nargs; /* 0x1c */
} Call_8271EE88;

/* The focus traversal state the movie root fills in and updates. */
typedef struct FocusState_8271EE88 {
    Counted_8271EE88 *character;       /* 0x00 */
    int index;                         /* 0x04 */
    float rect[4];                     /* 0x08 */
    unsigned short keyMods;            /* 0x18 */
    unsigned char moved;               /* 0x1a */
    unsigned char includeFocusEnabled; /* 0x1b */
    unsigned char valid;               /* 0x1c */
} FocusState_8271EE88;

extern const char lbl_82010264[]; /* "up" */
extern const char lbl_8201025C[]; /* "down" */
extern const char lbl_821ADAE0[]; /* "left" */
extern const char lbl_821ADAE8[]; /* "right" */
extern const char lbl_82010258[]; /* "tab" */
extern const char lbl_8201024C[]; /* "shifttab" */

extern void fn_826959C8(Value_8271EE88 *value);
extern char *fn_826A7398(void *env);
extern Value_8271EE88 *fn_826957D0(Call_8271EE88 *call, int index);
extern Counted_8271EE88 *fn_82695370(Value_8271EE88 *value, void *env);
extern unsigned char fn_82695608(Value_8271EE88 *value, void *env);
extern Ref_8271EE88 *fn_82711FA8(Ref_8271EE88 *out, char *root);
extern void fn_8267C498(Counted_8271EE88 *object);
extern void fn_82696D38(StringNode_8271EE88 **out, Value_8271EE88 *value, void *env, int precision,
                        int flags);
extern void fn_826944C8(StringNode_8271EE88 *node);
extern void fn_82700F80(char *root, FocusState_8271EE88 *state, unsigned char includeFocusEnabled);
extern void fn_82701088(char *root, int keyCode, int keyMods, unsigned char *shift,
                        FocusState_8271EE88 *state);
extern void fn_826FE548(char *root, FocusState_8271EE88 *state);
extern void fn_82696480(Value_8271EE88 *value, Counted_8271EE88 *character);

static __forceinline unsigned char IsUndefinedOrNull_8271EE88(Value_8271EE88 *value)
{
    unsigned char isNull;

    if (value->type == 0 || value->type == 10)
        isNull = 1;
    else
        isNull = 0;
    return isNull;
}

void fn_8271EE88(Call_8271EE88 *call)
{
    Value_8271EE88 *result = call->result;
    char *root;
    Counted_8271EE88 *start;
    unsigned char includeFocusEnabled;
    StringNode_8271EE88 *keyName;
    StringNode_8271EE88 *released;
    unsigned char shift;
    int keyCode;
    FocusState_8271EE88 state;

    fn_826959C8(result);
    result->type = 0;
    if (call->nargs == 0)
        return;
    root = fn_826A7398(call->env);
    if (call->nargs >= 2 && !IsUndefinedOrNull_8271EE88(fn_826957D0(call, 1)) &&
        fn_826957D0(call, 1)->type != 1) {
        Counted_8271EE88 *character = fn_82695370(fn_826957D0(call, 1), call->env);

        if (character != 0)
            character->refs++;
        start = character;
    } else {
        Ref_8271EE88 focused;
        Counted_8271EE88 *character = fn_82711FA8(&focused, root)->p;

        if (character != 0)
            character->refs++;
        start = character;
        if (focused.p != 0)
            fn_8267C498(focused.p);
    }
    if (call->nargs >= 3)
        includeFocusEnabled = fn_82695608(fn_826957D0(call, 2), call->env);
    else
        includeFocusEnabled = 0;
    {
        void *env = call->env;
        Value_8271EE88 *ret = fn_826957D0(call, 0);
        fn_82696D38(&keyName, ret, env, -1, 0);
    }
    shift = 0;
    if (strcmp(keyName->text, lbl_82010264) == 0) {
        keyCode = 38;
    } else if (strcmp(keyName->text, lbl_8201025C) == 0) {
        keyCode = 40;
    } else if (strcmp(keyName->text, lbl_821ADAE0) == 0) {
        keyCode = 37;
    } else if (strcmp(keyName->text, lbl_821ADAE8) == 0) {
        keyCode = 39;
    } else if (strcmp(keyName->text, lbl_82010258) == 0) {
        keyCode = 9;
    } else if (strcmp(keyName->text, lbl_8201024C) == 0) {
        shift = 1;
        keyCode = 9;
    } else {
        released = keyName;
        if (--released->refs == 0)
            fn_826944C8(released);
        if (start != 0)
            fn_8267C498(start);
        return;
    }
    state.character = 0;
    state.index = -1;
    state.rect[0] = 0.0f;
    state.rect[1] = 0.0f;
    state.rect[2] = 0.0f;
    state.rect[3] = 0.0f;
    state.keyMods = 0;
    state.moved = 0;
    state.includeFocusEnabled = 0;
    state.valid = 0;
    fn_82700F80(root, &state, includeFocusEnabled);
    if (start != 0)
        start->refs++;
    if (state.character != 0)
        fn_8267C498(state.character);
    state.character = start;
    state.moved = 1;
    fn_82701088(root, keyCode, 5, &shift, &state);
    fn_826FE548(root, &state);
    fn_82696480(call->result, state.character);
    if (state.character != 0)
        fn_8267C498(state.character);
    released = keyName;
    if (--released->refs == 0)
        fn_826944C8(released);
    if (start != 0)
        fn_8267C498(start);
}
