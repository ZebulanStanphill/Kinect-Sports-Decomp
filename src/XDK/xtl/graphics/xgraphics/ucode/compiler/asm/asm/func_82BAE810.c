typedef struct Predicates_82BAE810 {
    int reserved;
    unsigned int count;
    int *values;
} Predicates_82BAE810;

typedef struct Block_82BAE810 Block_82BAE810;
typedef struct Statement_82BAE810 Statement_82BAE810;
typedef struct Compiler_82BAE810 Compiler_82BAE810;

typedef struct StatementVtable_82BAE810 {
    char reserved[0x30];
    unsigned char (*needsRegister)(Statement_82BAE810 *);
} StatementVtable_82BAE810;

struct Statement_82BAE810 {
    StatementVtable_82BAE810 *vtable;
    char reserved[0x88];
    unsigned char constant;
    char padding[7];
    Block_82BAE810 *elseBlock;
    int predicate;
};

struct Block_82BAE810 {
    char reserved[0x14];
    int state;
    char padding[0x1c];
    int flags;
    Predicates_82BAE810 *predicates;
    char padding3c[0x14];
    int value;
    char padding54[0x2c];
    unsigned int kind;
    unsigned int subtype;
};

struct Compiler_82BAE810 {
    void *context;
    char reserved[0x34];
    int registerIndex;
    char padding3c[0x28];
    Predicates_82BAE810 *predicates;
    char padding68[0x24];
    unsigned char *state;
};

extern void fn_82AB15D0(void *, const char *, const char *, const char *, int);
extern int fn_82BBFE28(int *);
extern unsigned char fn_82BC5AD0(Block_82BAE810 *);
extern void fn_82BAC5A0(Compiler_82BAE810 *, int);
extern void fn_82BAC750(Compiler_82BAE810 *, int, int, int);
extern int fn_82BC7368(Predicates_82BAE810 *);
extern int *fn_82BC0088(Predicates_82BAE810 *, unsigned int);
extern void *fn_82BC24F0(int, void *);
extern Block_82BAE810 *fn_82BA92B0(Compiler_82BAE810 *);
extern void fn_82BA05E8(Block_82BAE810 *, int, Block_82BAE810 *);
extern void fn_82BC5580(int, int);
extern const unsigned int lbl_820DF0C4;
extern const unsigned int lbl_820DF0D0;

#define ASSERT_SOURCE(expr, line)                                                                            \
    if (!(expr)) {                                                                                           \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #expr,                                                \
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"            \
                    "compiler\\asm\\asm.cpp",                                                                \
                    line);                                                                                   \
    }

void fn_82BAE810(Compiler_82BAE810 *self, Statement_82BAE810 *statement)
{
    Block_82BAE810 *else_blk = statement->elseBlock;
    ASSERT_SOURCE(else_blk, 0x65c);
    if (fn_82BBFE28(&else_blk->state) <= 2 && fn_82BC5AD0(else_blk)) {
        int *value = else_blk->predicates->count > 0 ? else_blk->predicates->values : 0;
        if ((unsigned int)*value == (unsigned int)statement->predicate) {
            return;
        }
    }
    if (statement->vtable->needsRegister(statement)) {
        fn_82BAC5A0(self, self->registerIndex + 1);
        fn_82BAC750(self, 1, 0, 1);
    } else if (statement->constant && self->predicates->count == 2) {
        int cur_prd = fn_82BC7368(self->predicates);

        enum {
            PREDICATE_ZERO_ONE = 3
        };

        ASSERT_SOURCE(cur_prd == PREDICATE_ZERO_ONE, 0x670);
        *fn_82BC0088(self->predicates, self->predicates->count) = 2;
    } else {
        Predicates_82BAE810 *predicates = self->predicates;
        unsigned int last = predicates->count - 1;
        int cur_prd = *(last < predicates->count ? &predicates->values[last] : 0);

        enum {
            PREDICATE_ZERO_ONE = 3
        };

        ASSERT_SOURCE(cur_prd == PREDICATE_ZERO_ONE, 0x675);
        if (*self->state == 0) {
            Block_82BAE810 *block = fn_82BC24F0(0x57, self->context);
            Block_82BAE810 *stk_reg_ld = fn_82BA92B0(self);
            Predicates_82BAE810 *list;
            ASSERT_SOURCE(stk_reg_ld != 0, 0x67a);
            list = stk_reg_ld->predicates;
            block->value = 0;
            block->predicates = list;
            block->kind = lbl_820DF0C4;
            fn_82BA05E8(block, 1, stk_reg_ld);
            block->subtype = lbl_820DF0D0;
            block->flags = 0;
            fn_82BC5580((int)else_blk, (int)block);
        }
    }
}
