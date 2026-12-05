/* Event handler: bumps a counter, forwards a kind code, marks the target, counts the result in a
   2-column statistics table and releases the shared reference held by the event. */
typedef struct Stat_823753E8 {
    char pad0[0x24];
    int count; /* 0x24 */
    char pad28[0x88 - 0x28];
} Stat_823753E8;

typedef struct Table_823753E8 {
    Stat_823753E8 e[8];
} Table_823753E8;

typedef struct Flags_823753E8 {
    char pad0[0x24];
    int flag; /* 0x24 */
} Flags_823753E8;

typedef struct Target_823753E8 {
    char pad0[0x34];
    void *handle; /* 0x34 */
} Target_823753E8;

typedef struct Ctx_823753E8 {
    char pad0[0x204];
    int f204; /* 0x204 */
    char pad208[0x664 - 0x208];
    void *sink; /* 0x664 */
    char pad668[0x7dc - 0x668];
    Flags_823753E8 *flags; /* 0x7dc */
    char pad7e0[0xa10 - 0x7e0];
    int events;           /* 0xa10 */
    Table_823753E8 table; /* 0xa14 */
} Ctx_823753E8;

typedef struct Ref_823753E8 {
    int pad0;
    void *rep; /* 0x04 */
} Ref_823753E8;

typedef struct Result_823753E8 {
    char pad0[0x24];
    Target_823753E8 *target; /* 0x24 */
    int column;              /* 0x28 */
    int row;                 /* 0x2c */
} Result_823753E8;

typedef struct Extra_823753E8 {
    char pad0[0x1c];
    void *value; /* 0x1c */
} Extra_823753E8;

extern void fn_822315A0(void *rep);
extern void fn_822AA770(void *value);
extern void fn_822B17A8(void *handle, int message, int arg);
extern int fn_8236FDE0(Result_823753E8 *result);
extern void fn_823807F0(void *sink, unsigned int kind);

void fn_823753E8(Ctx_823753E8 *ctx, Ref_823753E8 *ref, Result_823753E8 *result, Extra_823753E8 *extra,
                 int mode)
{
    void *sink;
    unsigned int kind;
    Target_823753E8 *target;

    sink = ctx->sink;
    ctx->events = ctx->events + 1;
    target = result->target;
    kind = (fn_8236FDE0(result) == 0) + 0xd;
    if (kind <= 0x1d) {
        fn_823807F0(sink, kind);
    }
    if (mode != 0x10 && mode == 0xf) {
        fn_822AA770(extra->value);
    }
    if (target != 0) {
        ctx->flags->flag = 1;
        if (target->handle != 0) {
            fn_822B17A8(target->handle, 0x33, 0);
        }
    }
    if (ctx->f204 == 0) {
        Table_823753E8 *table = &ctx->table;
        int row = result->row;
        int column = result->column;

        table->e[row * 2 + column].count++;
    }
    if (ref->rep != 0) {
        fn_822315A0(ref->rep);
    }
}
