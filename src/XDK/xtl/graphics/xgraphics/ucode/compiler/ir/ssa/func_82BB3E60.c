/* SSA phi replacement (ucode compiler, ir/ssa): replaces the phis of every instruction of the
 * program, using five scratch sets, then reports how many temporaries it added to break cycles. */
typedef struct Context_82BB3E60 {
    char pad0[0x574];
    unsigned char ssaReplaced; /* 0x574 */
    char pad575[0x5b0 - 0x575];
    unsigned int heap; /* 0x5b0 */
} Context_82BB3E60;

typedef struct Program_82BB3E60 {
    char pad0[0xc];
    Context_82BB3E60 *context; /* 0xc */
    char pad10[0x80 - 0x10];
    int instructions; /* 0x80 */
} Program_82BB3E60;

extern unsigned int *fn_82B7BD28(unsigned int heap, unsigned int size);
extern void fn_82BA02A8(Context_82BB3E60 *context, const char *format, ...);
extern void *fn_82BA03B8(void *set, unsigned int heap);
extern int *fn_82BA3FB0(void);
extern void fn_82BB3490(Program_82BB3E60 *self, int instruction, void *set0, void *set1, void *set2,
                        void *set3, void *set4, int *added);
extern int fn_82BBFE28(int *instructions);
extern void fn_82BC6DC0(void *set, int flags);

static __forceinline unsigned int *HeapAlloc_82BB3E60(Program_82BB3E60 *self, unsigned int size)
{
    unsigned int heap = self->context->heap;
    unsigned int *block = fn_82B7BD28(heap, size);
    *block = heap;
    return block + 1;
}

static __forceinline void *NewSet_82BB3E60(Program_82BB3E60 *self)
{
    void *set = HeapAlloc_82BB3E60(self, 0x14);
    void *result;
    if (set != 0) {
        fn_82BA03B8(set, self->context->heap);
        result = set;
    } else {
        result = 0;
    }
    return result;
}

void fn_82BB3E60(Program_82BB3E60 *self)
{
    int *list = fn_82BA3FB0();
    int count = fn_82BBFE28(&self->instructions);
    void *set0 = NewSet_82BB3E60(self);
    void *set1 = NewSet_82BB3E60(self);
    void *set2 = NewSet_82BB3E60(self);
    void *set3 = NewSet_82BB3E60(self);
    void *set4 = NewSet_82BB3E60(self);
    int added = 0;
    int i;

    /* The instruction list is indexed from 1. */
    for (i = 1; i <= count; i++) {
        fn_82BB3490(self, list[i], set0, set1, set2, set3, set4, &added);
    }
    if (set4 != 0) {
        fn_82BC6DC0(set4, 1);
    }
    if (set3 != 0) {
        fn_82BC6DC0(set3, 1);
    }
    if (set2 != 0) {
        fn_82BC6DC0(set2, 1);
    }
    if (set1 != 0) {
        fn_82BC6DC0(set1, 1);
    }
    if (set0 != 0) {
        fn_82BC6DC0(set0, 1);
    }
    self->context->ssaReplaced = 1;
    if (added != 0) {
        fn_82BA02A8(self->context, "SSA : Phi Replace -> %d added temps to break cycles\n", added);
    }
}
