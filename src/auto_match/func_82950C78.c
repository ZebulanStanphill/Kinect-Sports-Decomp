#include <string.h>

typedef struct Rec_82950C78 {
    unsigned int opcode; /* 0x0 */
    unsigned int count;  /* 0x4 */
    unsigned int *args;  /* 0x8 */
} Rec_82950C78;

typedef struct Reg_82950C78 {
    int pad0;
    unsigned int x; /* 0x4 */
    unsigned int y; /* 0x8 */
    unsigned int z; /* 0xc */
    unsigned int w; /* 0x10 */
    char pad14[0x3c - 0x14];
    unsigned int flags; /* 0x3c */
} Reg_82950C78;

typedef struct Obj_82950C78 {
    char pad0[0x14];
    Reg_82950C78 **regs; /* 0x14 */
    char pad18[0x104 - 0x18];
    Rec_82950C78 *rec; /* 0x104 */
} Obj_82950C78;

int fn_82950C78(Obj_82950C78 *o)
{
    unsigned int count;
    unsigned int i;
    Reg_82950C78 *a;
    Reg_82950C78 *b;

    count = o->rec->opcode & 0xfffff;
    for (i = 0; i < count; i++) {
        a = o->regs[o->rec->args[i]];
        b = o->regs[o->rec->args[i + count]];
        if (a->x != b->x || a->y != b->y || a->z != b->z || a->w != b->w ||
            (a->flags ^ b->flags) != 0x80000) {
            return 1;
        }
    }
    o->rec->opcode = (0x700 << 20) | (count & 0xfffff);
    o->rec->count = count;
    if (count != 0 && (o->regs[o->rec->args[0]]->flags & 0x80000) != 0) {
        memcpy(o->rec->args, o->rec->args + count, count * sizeof(unsigned int));
    }
    return 0;
}
