typedef struct Type_8297FA50 {
    int f0;
    int kind;                       /* 0x4 */
    struct Type_8297FA50 *member;   /* 0x8 */
    struct Type_8297FA50 *next;     /* 0xc */
    struct Type_8297FA50 *element;  /* 0x10 */
    unsigned int count;             /* 0x14: array length or base type */
    struct Type_8297FA50 *inner;    /* 0x18 */
    int rows;                       /* 0x1c */
    int columns;                    /* 0x20 */
    char pad24[0x30 - 0x24];
    struct Type_8297FA50 *target;   /* 0x30 */
} Type_8297FA50;

typedef struct Slot_8297FA50 {
    int typeClass; /* 0x0 */
    int f4;
    int f8;
    int fc;
} Slot_8297FA50;

unsigned int fn_8297FA50(void *ctx, Type_8297FA50 *type, Slot_8297FA50 *slots)
{
    unsigned int count = 0;
    int typeClass;
    unsigned int i;
    unsigned int result;

    if (type == 0) {
        result = 0;
    } else {
        switch (type->kind) {
        case 9:
            typeClass = 3;
            count = type->columns * type->rows;
        switch (type->count) {
            case 0x0:
                typeClass = 0;
                break;
            case 0x1:
                typeClass = 1;
                break;
            case 0x2:
                typeClass = 1;
                break;
            case 0x3:
                typeClass = 1;
                break;
            case 0x4:
                typeClass = 1;
                break;
            case 0x5:
                typeClass = 1;
                break;
            case 0x6:
                typeClass = 2;
                break;
            case 0x7:
                typeClass = 2;
                break;
            case 0x8:
                typeClass = 2;
                break;
            case 0x9:
                typeClass = 2;
                break;
            case 0xa:
                typeClass = 3;
                break;
            case 0xb:
                typeClass = 3;
                break;
            case 0xc:
                typeClass = 3;
                break;
            case 0xd:
                typeClass = 3;
                break;
            case 0x21:
                typeClass = 4;
                break;
            case 0x22:
                typeClass = 4;
                break;
            case 0x23:
                typeClass = 4;
                break;
            case 0x24:
                typeClass = 4;
                break;
            case 0x25:
                typeClass = 4;
                break;
            case 0x2f:
                typeClass = 4;
                break;
            case 0x30:
                typeClass = 4;
                break;
            case 0x31:
                typeClass = 4;
                break;
            case 0x32:
                typeClass = 4;
                break;
            case 0x16:
                typeClass = 5;
                break;
            case 0x17:
                typeClass = 5;
                break;
            case 0x18:
                typeClass = 5;
                break;
            case 0x19:
                typeClass = 5;
                break;
            case 0x1a:
                typeClass = 5;
                break;
            case 0x1b:
                typeClass = 5;
                break;
            case 0x1c:
                typeClass = 5;
                break;
            case 0x1d:
                typeClass = 5;
                break;
            case 0x1e:
                typeClass = 5;
                break;
            case 0x27:
                typeClass = 5;
                break;
            case 0x2a:
                typeClass = 5;
                break;
            case 0x2b:
                typeClass = 5;
                break;
            case 0x2c:
                typeClass = 5;
                break;
            case 0x2d:
                typeClass = 5;
                break;
            case 0x2e:
                typeClass = 5;
                break;
            }
            for (i = 0; i < count; i++) {
                slots[i].typeClass = typeClass;
            }
            break;
        case 8:
            for (i = 0; i < type->count; i++) {
                count += fn_8297FA50(ctx, type->element, &slots[count]);
            }
            break;
        case 6:
            count = fn_8297FA50(ctx, type->inner, slots);
            break;
        case 0xb:
            count = fn_8297FA50(ctx, type->target, slots);
            break;
        case 1:
            while (type != 0 && type->kind == 1) {
                count += fn_8297FA50(ctx, type->member, &slots[count]);
                type = type->next;
            }
            if (type != 0) {
                count += fn_8297FA50(ctx, type, &slots[count]);
            }
            break;
        }
        result = count;
    }
    return result;
}
