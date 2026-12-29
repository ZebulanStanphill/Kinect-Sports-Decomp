typedef struct Link_82B4BC48 {
    unsigned int prev;
    unsigned int tag;
} Link_82B4BC48;

typedef struct List_82B4BC48 {
    char pad0[0x18];
    unsigned int head; /* 0x18 */
} List_82B4BC48;

typedef struct Compiler_82B4BC48 {
    char pad0[0x234];
    List_82B4BC48 *list; /* 0x234 */
} Compiler_82B4BC48;

typedef struct Operand_82B4BC48 {
    unsigned int *reg;  /* 0x0 */
    unsigned int flags; /* 0x4 */
} Operand_82B4BC48;

typedef struct Cursor_82B4BC48 {
    int unk0;
    int position; /* 0x4 */
    int current;  /* 0x8 */
} Cursor_82B4BC48;

extern __declspec(noreturn) void fn_82AA66A8(Compiler_82B4BC48 *compiler, int error);
extern Operand_82B4BC48 *fn_82ABE870(Cursor_82B4BC48 *cursor);
extern unsigned int fn_82B4B9A8(Compiler_82B4BC48 *compiler, Operand_82B4BC48 *operand);
extern unsigned int fn_82B47350(Compiler_82B4BC48 *compiler, Operand_82B4BC48 *operand);
extern unsigned int *fn_82B4BAA8(Compiler_82B4BC48 *compiler, Operand_82B4BC48 *operand);
extern unsigned int fn_82B84350(Compiler_82B4BC48 *compiler, List_82B4BC48 *list, int kind,
                                unsigned int count);
extern unsigned int fn_82AD1978(unsigned int instruction, void *value);
extern unsigned int *fn_82AD17B0(Compiler_82B4BC48 *compiler, unsigned int instruction);

static __forceinline unsigned int Component(Compiler_82B4BC48 *compiler, Operand_82B4BC48 *operand)
{
    unsigned int component;

    switch (operand->flags & 3) {
    case 0:
    case 1:
    case 3:
        component = 0;
        break;
    case 2:
        component = *operand->reg & 0x1f;
        break;
    default:
        fn_82AA66A8(compiler, 0x12c0);
    }
    return component;
}

static __forceinline void LinkInsert(unsigned int *head, unsigned int node)
{
    Link_82B4BC48 *link = (Link_82B4BC48 *)((node & 0xfffffffe) + 0x24);

    link->prev = *head;
    *(unsigned int *)(*head & 0xfffffffe) = (unsigned int)link - 0x24;
    link->tag = ((unsigned int)head - 0x24) | 1;
    *head = (unsigned int)&link->tag;
}

unsigned int *fn_82B4BC48(Compiler_82B4BC48 *compiler, Cursor_82B4BC48 *cursor, unsigned int count,
                          unsigned char restore, unsigned char split)
{
    int position = cursor->position;
    int current = cursor->current;
    Operand_82B4BC48 *previous = 0;
    unsigned int swizzle = 0;
    unsigned int used = 0;
    unsigned int shift;
    unsigned int instruction;
    unsigned int *word;
    unsigned int *slot;
    unsigned int previousKind;
    unsigned int previousComponent;

    if (count != 0) {
        shift = 0;
        do {
            Operand_82B4BC48 *operand = fn_82ABE870(cursor);

            if (previous != 0) {
                previousKind = fn_82B4B9A8(compiler, previous);
                if (previousKind != fn_82B4B9A8(compiler, operand)) {
                    break;
                }
                previousComponent = Component(compiler, previous);
                if (previousComponent != Component(compiler, operand)) {
                    break;
                }
            }
            swizzle = (fn_82B47350(compiler, operand) << shift) | (swizzle & ~(3 << shift));
            used++;
            previous = operand;
            shift += 2;
        } while (used < count);
    }
    if (split && used < count) {
        cursor->current = current;
        cursor->position = position;
        instruction = fn_82B84350(compiler, compiler->list, 0, count);
        if (count != 0) {
            slot = (unsigned int *)(instruction + 0x28);
            do {
                *++slot = fn_82AD1978(instruction, fn_82B4BAA8(compiler, fn_82ABE870(cursor)));
            } while (--count != 0);
            LinkInsert(&compiler->list->head, instruction);
            word = fn_82AD17B0(compiler, instruction);
            if (restore) {
                cursor->position = position;
                cursor->current = current;
            }
            return word;
        } else {
            LinkInsert(&compiler->list->head, instruction);
            word = fn_82AD17B0(compiler, instruction);
        }
    } else {
        word = fn_82B4BAA8(compiler, previous);
        *word = ((((used & 7) << 20) | (swizzle & 0xff)) << 5) | (*word & 0xf1ffe01f);
    }
    if (restore) {
        cursor->position = position;
        cursor->current = current;
    }
    return word;
}
