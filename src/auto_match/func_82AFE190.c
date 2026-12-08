typedef struct Shader_82AFE190 {
    char pad0[0x8];
    unsigned int flags; /* 0x8 */
} Shader_82AFE190;

typedef struct Entry_82AFE190 {
    int a;                   /* 0x0 */
    int b;                   /* 0x4 */
    int c;                   /* 0x8 */
    Shader_82AFE190 *shader; /* 0xc */
} Entry_82AFE190;

typedef struct State_82AFE190 {
    char pad00[0x1c];
    unsigned int level;        /* 0x1c */
    Entry_82AFE190 entries[8]; /* 0x20 */
    int index;                 /* 0xa0 */
    Shader_82AFE190 *stack[8]; /* 0xa4 */
    unsigned int depth;        /* 0xc4 */
    int priority;              /* 0xc8 */
} State_82AFE190;

typedef struct Ctx_82AFE190 {
    char pad00[0x28];
    unsigned int flags; /* 0x28 */
} Ctx_82AFE190;

extern void fn_82AFA478(Ctx_82AFE190 *self, int arg, int code);

int fn_82AFE190(Ctx_82AFE190 *self, int arg, State_82AFE190 *state, State_82AFE190 *other)
{
    Entry_82AFE190 entry;
    unsigned int i;
    Entry_82AFE190 *entries;
    unsigned int depth;
    Shader_82AFE190 **stack;

    if (state->priority <= 0) {
        return 0;
    }
    if (other->priority > state->priority) {
        return 0;
    }
    if (state->level <= 2) {
        if ((self->flags & 0x2000000) != 0) {
            fn_82AFA478(self, arg, 10);
            return 0;
        }
        entries = state->entries;
        entry = entries[state->index - 1];
        if (entry.shader != 0 && (entry.shader->flags & 0x1c000) != 0x4000) {
            return 0;
        }
        depth = state->depth;
        i = 0;
        if (i < state->depth) {
            stack = state->stack;
            do {
                if ((stack[state->depth - i - 1]->flags & 0x1c000) == 0x4000) {
                    break;
                }
                i++;
            } while (i < state->depth);
        }
        if (i == depth) {
            return 0;
        }
    }
    return 1;
}
