typedef struct Block {
    char pad00[0x14];
    unsigned int parent;            /* 0x14 */
    unsigned int kind;             /* 0x18 */
    char pad1c[0x48 - 0x1c];
    unsigned int first;    /* 0x48 */
    char pad4c[0x58 - 0x4c];
    unsigned int last;     /* 0x58 */
} Block;

typedef struct Inst {
    char pad00[0x10];
    unsigned int *src;              /* 0x10 */
    char pad14[0x34 - 0x14];
    unsigned int block;             /* 0x34 */
} Inst;

typedef struct Program {
    char pad00[0x14];
    Block **blocks;        /* 0x14 */
    Inst **insts;          /* 0x18 */
} Program;

int fn_82964E60(unsigned int a, unsigned int b, Program *prog)
{
    Inst *ia;
    Inst *ib;
    Block *blk;
    Block *blkb;
    unsigned int ba;
    unsigned int bb;
    unsigned int x;
    unsigned int y;
    unsigned int t;
    unsigned int da;
    unsigned int db;
    unsigned int depthA;
    unsigned int depthB;
    unsigned int loA;
    unsigned int hiA;
    unsigned int loB;
    unsigned int hiB;
    unsigned int kindA;
    unsigned int kindB;

    da = 0;
    db = 0;
    ia = prog->insts[a];
    ib = prog->insts[b];
    ba = ia->block;
    bb = ib->block;
    x = ba;
    y = bb;
    for (t = ba; t != -1; t = prog->blocks[t]->parent) {
        da++;
    }
    for (t = bb; t != -1; t = prog->blocks[t]->parent) {
        db++;
    }
    depthA = da;
    depthB = db;
    while (da > db) {
        x = prog->blocks[x]->parent;
        da--;
    }
    while (db > da) {
        y = prog->blocks[y]->parent;
        db--;
    }
    while (x != y) {
        y = prog->blocks[y]->parent;
        da--;
        db--;
        x = prog->blocks[x]->parent;
    }
    loA = a;
    hiA = a;
    for (; da < depthA; da++) {
        blk = prog->blocks[ba];
        if (loA > blk->first) {
            loA = blk->first;
        }
        if (hiA < blk->last) {
            hiA = blk->last;
        }
        ba = blk->parent;
    }
    loB = b;
    hiB = b;
    for (; db < depthB; db++) {
        blk = prog->blocks[bb];
        if (loB > blk->first) {
            loB = blk->first;
        }
        if (hiB < blk->last) {
            hiB = blk->last;
        }
        bb = blk->parent;
    }
    if ((a >= loB && a <= hiB) || (b >= loA && b <= hiA)) {
        if (loA < loB) {
            return 1;
        }
        if (loA > loB) {
            return -1;
        }
    }

    da = 0;
    db = 0;
    blk = prog->blocks[*ia->src];
    blkb = prog->blocks[*ib->src];
    x = blk->parent;
    kindA = blk->kind;
    kindB = blkb->kind;
    y = blkb->parent;
    for (t = x; t != -1; t = prog->blocks[t]->parent) {
        da++;
    }
    for (t = y; t != -1; t = prog->blocks[t]->parent) {
        db++;
    }
    while (da > db) {
        blk = prog->blocks[x];
        kindA = blk->kind;
        x = blk->parent;
        da--;
    }
    while (db > da) {
        blk = prog->blocks[y];
        kindB = blk->kind;
        y = blk->parent;
        db--;
    }
    while (x != y) {
        blk = prog->blocks[x];
        blkb = prog->blocks[y];
        x = blk->parent;
        y = blkb->parent;
        kindA = blk->kind;
        kindB = blkb->kind;
    }
    if (kindA != 0) {
        if (kindB == 0) {
            return -1;
        }
    } else if (kindB != 0) {
        return 1;
    }
    if (a < b) {
        return -1;
    }
    return a > b;
}
