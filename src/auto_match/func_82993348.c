extern char lbl_8201261C[];
typedef struct Mgr_82993348 Mgr_82993348;

typedef struct Rec_82993348 {
    unsigned int opcode;
} Rec_82993348;

typedef struct Ent_82993348 {
    int pad0;
    unsigned int link;
    char pad[0x54 - 8];
    int binding;
} Ent_82993348;

typedef struct Lnk_82993348 {
    int pad0;
    unsigned int flags;
} Lnk_82993348;

struct Mgr_82993348 {
    int pad0[2];
    unsigned int nodeCount;
    unsigned int instructionCount;
    Lnk_82993348 **links;
    Ent_82993348 **nodes;
    Rec_82993348 **instructions;
    char pad1[0x74 - 0x1c];
    int unusedSet;
    char pad2[0xcc - 0x78];
    unsigned int flags;
    char pad3[0x100 - 0xd0];
    unsigned int currentIndex;
    Rec_82993348 *current;
    char pad4[0x224 - 0x108];
    unsigned int zero;
    unsigned int one;
};

extern void fn_8294B7A8(Mgr_82993348 *);
extern int fn_8294D3A8(Mgr_82993348 *);
extern int fn_82964588(Mgr_82993348 *, char *, int, int, int);
extern unsigned int fn_82964628(Mgr_82993348 *, int, int, int, double);

int fn_82993348(Mgr_82993348 *compiler)
{
    int result = 0;
    unsigned int i = 0;
    unsigned int op;
    unsigned int token;
    Rec_82993348 *instr;
    int set;
    Ent_82993348 *node;

    compiler->zero = -1;
    compiler->one = -1;
    for (i = 0; i < compiler->instructionCount; i++) {
        unsigned int *pZero;
        /* The first pass selects the instruction twice. */
        compiler->currentIndex = i;
        compiler->current = compiler->instructions[i];
        compiler->currentIndex = i;
        instr = compiler->instructions[i];
        compiler->current = instr;
        op = compiler->current->opcode & 0xfff00000;
        pZero = &compiler->zero;
        if ((op == 0x20300000 || op == 0x20200000) && (*pZero) == -1) {
            set = fn_82964588(compiler, lbl_8201261C, 0x311, 1, 4);
            (*pZero) = fn_82964628(compiler, set, 0, 0, 0.0);
            compiler->one = fn_82964628(compiler, set, 0, 1, 1.0);
        }
    }
    fn_8294B7A8(compiler);
    if (!(compiler->flags & 4)) {
        for (i = 0; i < compiler->instructionCount; i++) {
            compiler->currentIndex = i;
            instr = compiler->instructions[i];
            compiler->current = instr;
            token = compiler->current->opcode;

            switch (token & 0xfff00000) {
            case 0x10300000:
            case 0x10500000:
            case 0x10600000:
            case 0x10700000:
                result = fn_8294D3A8(compiler);
                break;
            case 0x50000000:
                if ((token & 0xfffff) > 2)
                    result = fn_8294D3A8(compiler);
                break;
            default:
                result = 1;
                break;
            }
            if (result < 0)
                goto done;
        }
    }
    fn_8294B7A8(compiler);
    for (i = 0; i < compiler->nodeCount; i++) {
        node = compiler->nodes[i];
        if (node->binding == -1 && (compiler->links[node->link]->flags & 0x100) != 0 && compiler->one != i &&
            compiler->zero != i) {
            node->link = compiler->unusedSet;
        }
    }
    result = 0;
done:
    return result;
}
