typedef struct TypeInfo_82971580 {
    int pad0;
    unsigned int flags;
    int pad8[8];
    int owner;
} TypeInfo_82971580;

typedef struct Value_82971580 {
    unsigned int flags;
    unsigned int type;
    int pad8[8];
    int pad28[2];
    unsigned int slot;
    int pad34[5];
    unsigned int op;
    int pad4C[2];
    int state;
} Value_82971580;

typedef struct Program_82971580 {
    int pad0;
    unsigned int numTypes;
    unsigned int numValues;
    int padC;
    TypeInfo_82971580 **types;
    Value_82971580 **values;
} Program_82971580;

extern void fn_8296CF68(Program_82971580 *prog);
extern void fn_8296D7F0(Program_82971580 *prog);
extern void fn_82BA02A8(Value_82971580 *value);
extern void fn_82964180(Value_82971580 *value);
extern void *memset(void *dst, int c, unsigned int size);

int fn_82971580(Program_82971580 *prog)
{
    int changed = 0;
    unsigned int i;
    unsigned int j;
    unsigned int slot;
    unsigned int kept;
    TypeInfo_82971580 *type;
    Value_82971580 *value;

    fn_8296CF68(prog);
    for (i = 0; i < prog->numTypes; i++) {
        type = prog->types[i];
        if ((type->flags & 0x400) != 0 && type->owner == -1) {
            changed = 1;
            type->flags = type->flags & 0xfffffbff;
        }
    }
    slot = 0;
    for (j = 0; j < prog->numValues; j++) {
        value = prog->values[j];
        if (value->state == -1) {
            if ((value->flags & 0x10000000) != 0 || ((prog->types[value->type]->flags & 0x300) != 0 &&
                                                     (prog->types[value->type]->flags & 0x800) != 0)) {
                value->flags |= 0x10000000;
                value->state = 1;
            }
        } else {
            value->flags &= 0xefffffff;
        }
        if (value->state == -1 && value->op == -1) {
            value->slot = -1;
        } else {
            value->slot = slot;
            slot++;
        }
    }
    if (slot == prog->numValues) {
        return changed == 0;
    }
    fn_8296D7F0(prog);
    kept = 0;
    for (i = 0; i < prog->numValues; i++) {
        value = prog->values[i];
        if (value->state == -1 && value->op == -1) {
            fn_82BA02A8(value);
            fn_82964180(value);
        } else {
            prog->values[kept] = value;
            kept++;
        }
    }
    memset(prog->values + kept, 0, (prog->numValues - kept) * 4);
    prog->numValues = kept;
    return 0;
}
