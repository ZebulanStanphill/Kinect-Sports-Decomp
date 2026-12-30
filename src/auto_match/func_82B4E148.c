typedef struct Compiler_82B4E148 Compiler_82B4E148;
typedef struct Instruction_82B4E148 Instruction_82B4E148;
typedef struct Block_82B4E148 Block_82B4E148;
typedef struct Operand_82B4E148 Operand_82B4E148;

typedef union InstructionFlags_82B4E148 {
    unsigned int word;

    struct {
        unsigned int linked : 7;
        unsigned int reserved : 3;
        unsigned int resultCount : 3;
        unsigned int repeatMode : 2;
        unsigned int operandCount : 3;
        unsigned int opcode : 7;
        unsigned int modifiers : 7;
    } fields;
} InstructionFlags_82B4E148;

struct Instruction_82B4E148 {
    char header[8];
    InstructionFlags_82B4E148 flags;
    char reserved[0x20];
    Operand_82B4E148 *operand;
};

struct Block_82B4E148 {
    char header[0x18];
    Instruction_82B4E148 *insertion18;
    char reserved1c[4];
    Instruction_82B4E148 *insertion20;
    char reserved24[0xc];
    unsigned int flags30;
    char reserved34[0x10];
    unsigned int flags44;
};

typedef struct CompilerOptions_82B4E148 {
    unsigned int flags;
    char reserved[0x18];
    unsigned int changed;
} CompilerOptions_82B4E148;

typedef struct BlockSlot_82B4E148 {
    Block_82B4E148 *block;
    char reserved[0x1c];
} BlockSlot_82B4E148;

typedef struct BlockListRef_82B4E148 {
    unsigned int storage;
    unsigned int flags;
} BlockListRef_82B4E148;

struct Compiler_82B4E148 {
    char header[0x20];
    unsigned int allocationState;
    char reserved24[4];
    unsigned int usageFlags;
    unsigned int streamFlags;
    char reserved30[8];
    CompilerOptions_82B4E148 *options;
    char reserved3c[0x1f0];
    unsigned int sequence;
    char reserved230[4];
    Block_82B4E148 *insertionBlock;
    char reserved238[0x10];
    BlockListRef_82B4E148 *blocks;
};

extern unsigned int fn_82ABDD90(Compiler_82B4E148 *, unsigned int, unsigned int, unsigned int);
extern Operand_82B4E148 *fn_82AC9F80(Compiler_82B4E148 *, Operand_82B4E148 *, unsigned int);
extern Operand_82B4E148 *fn_82AD1978(Instruction_82B4E148 *, Operand_82B4E148 *);
extern void fn_82AD1A40(Instruction_82B4E148 *, Instruction_82B4E148 *, Compiler_82B4E148 *);
extern Instruction_82B4E148 *fn_82B1B3F8(Compiler_82B4E148 *, Block_82B4E148 *, Instruction_82B4E148 **,
                                         Operand_82B4E148 *);
extern Block_82B4E148 *fn_82B477E0(Compiler_82B4E148 *);
extern void fn_82B4B498(Compiler_82B4E148 *);
extern Operand_82B4E148 *fn_82B4BAA8(Compiler_82B4E148 *, const void *);
extern Operand_82B4E148 *fn_82B4CB10(Compiler_82B4E148 *, unsigned int, Instruction_82B4E148 *, const void *);
extern Instruction_82B4E148 *fn_82B841E8(Compiler_82B4E148 *, Block_82B4E148 *, Instruction_82B4E148 **,
                                         unsigned int, unsigned int, unsigned int);
extern void fn_82B8F328(Block_82B4E148 *, Block_82B4E148 *, Compiler_82B4E148 *);

static __forceinline void InsertMarkers(Compiler_82B4E148 *compiler, Block_82B4E148 *block)
{
    Instruction_82B4E148 **position = &block->insertion20;
    Instruction_82B4E148 *first = fn_82B841E8(compiler, block, position, 0x75, 0, 0);
    Instruction_82B4E148 *second;

    first->flags.word |= 0x02000000;
    second = fn_82B841E8(compiler, block, position, 0x75, 0, 0);
    second->flags.word |= 0x02000000;
    fn_82AD1A40(second, first, compiler);
}

static __forceinline void Mark(InstructionFlags_82B4E148 *flags)
{
    flags->word |= 0x02000000;
}

void fn_82B4E148(Compiler_82B4E148 *compiler, const void *value, unsigned int index)
{
    Block_82B4E148 *nextBlock;
    Instruction_82B4E148 *marker;
    Instruction_82B4E148 *linkedMarker;
    unsigned int *markerData;
    CompilerOptions_82B4E148 *options;
    unsigned int enabled = 1;

    if (compiler->options->flags & 0x200) {
        unsigned int slots = compiler->blocks->flags & 1 ? 0 : (compiler->blocks->storage & ~1u) - 4;
        unsigned int current = *(unsigned int *)(slots + 8);
        nextBlock = *(Block_82B4E148 **)(slots + current * sizeof(BlockSlot_82B4E148) - 4);
    } else {
        nextBlock = fn_82B477E0(compiler);
    }

    fn_82B8F328(compiler->insertionBlock, nextBlock, compiler);
    compiler->sequence++;
    compiler->streamFlags |= 0x800000;
    compiler->insertionBlock->flags44 |= 0x80000000;

    marker =
        fn_82B841E8(compiler, compiler->insertionBlock, &compiler->insertionBlock->insertion18, 0x75, 0, 0);
    marker->flags.word |= 0x02000000;
    markerData = (unsigned int *)((char *)marker + fn_82ABDD90(compiler, 0x75, 0, 0) - 0x10);
    markerData[1] = 2;
    markerData[0] |= 7;
    markerData[2] = compiler->sequence;
    markerData[3] = index;
    linkedMarker =
        fn_82B841E8(compiler, compiler->insertionBlock, &compiler->insertionBlock->insertion18, 0x75, 0, 0);
    linkedMarker->flags.word |= 0x02000000;
    fn_82AD1A40(linkedMarker, marker, compiler);

    options = compiler->options;
    if (options != 0 && (options->flags & 0x500) != 0) {
        unsigned int savedAllocationState = compiler->allocationState;
        Block_82B4E148 *branch;
        Block_82B4E148 *merge;
        Operand_82B4E148 *operand;
        Operand_82B4E148 *normalized;
        Instruction_82B4E148 **position;
        Instruction_82B4E148 *instruction;
        unsigned int *branchData;

        if ((options->flags & 0x200) == 0)
            fn_82B4B498(compiler);

        branch = fn_82B477E0(compiler);
        branch->flags44 |= 0x40000000;
        branch->flags30 |= 0x10000000;
        fn_82B8F328(compiler->insertionBlock, branch, compiler);
        merge = fn_82B477E0(compiler);
        merge->flags30 |= 0x10000000;
        fn_82B8F328(branch, merge, compiler);
        fn_82B8F328(merge, nextBlock, compiler);

        InsertMarkers(compiler, branch);
        InsertMarkers(compiler, merge);
        operand = fn_82B4CB10(compiler, 0, marker, value);
        fn_82AD1978(marker, fn_82AC9F80(compiler, operand, 7));
        marker->flags.fields.repeatMode = enabled;

        position = &compiler->insertionBlock->insertion20;
        normalized = fn_82AC9F80(compiler, operand, 7);
        instruction = fn_82B1B3F8(compiler, compiler->insertionBlock, position, normalized);
        {
            /* __restrict: newly emitted branch instruction does not alias compiler state. */
            Instruction_82B4E148 *__restrict inst = instruction;
            inst->flags.fields.repeatMode = 3;
            branchData = (unsigned int *)((char *)instruction +
                                          fn_82ABDD90(compiler, inst->flags.fields.opcode,
                                                      inst->flags.fields.resultCount,
                                                      inst->flags.fields.operandCount) -
                                          0x10);
        }
        branchData[0] = (unsigned int)nextBlock;
        branchData[3] |= 4;
        branchData = (unsigned int *)((char *)instruction +
                                      fn_82ABDD90(compiler, instruction->flags.fields.opcode,
                                                  instruction->flags.fields.resultCount,
                                                  instruction->flags.fields.operandCount) -
                                      0x10);
        branchData[2] = (branchData[2] & ~0x1ffu) | (enabled << 5);

        compiler->allocationState = savedAllocationState;
        compiler->usageFlags |= 4;
    } else {
        Instruction_82B4E148 *end = fn_82B841E8(compiler, compiler->insertionBlock,
                                                &compiler->insertionBlock->insertion18, 0x67, 1, 1);
        unsigned int offset = fn_82ABDD90(compiler, 0x67, end->flags.fields.resultCount, 0);
        *(unsigned int *)((char *)end + offset - sizeof(unsigned int)) = 0xf;
        end->operand = fn_82AD1978(end, fn_82B4BAA8(compiler, value));
        Mark(&end->flags);
        compiler->streamFlags |= 0x400;
    }

    options = compiler->options;
    if (!(options->flags & 0x200))
        compiler->insertionBlock = nextBlock;
    if (compiler->options != 0)
        options->changed = enabled;
}
