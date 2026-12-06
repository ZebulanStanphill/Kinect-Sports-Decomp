typedef struct Compiler_82904F08 {
    char pad00[0x14];
    unsigned int flags; /* 0x14 */
} Compiler_82904F08;

typedef struct Node_82904F08 Node_82904F08;

struct Node_82904F08 {
    int reserved;
    int kind;               /* 0x4 */
    Node_82904F08 *head;    /* 0x8 */
    Node_82904F08 *tail;    /* 0xc */
    Node_82904F08 *element; /* 0x10 */
    unsigned int type;      /* 0x14: base type, or element count for arrays */
    Node_82904F08 *inner;   /* 0x18 */
    int rows;               /* 0x1c */
    int columns;            /* 0x20 */
    char pad24[0xc];
    Node_82904F08 *target; /* 0x30 */
};

extern int fn_82904258(Compiler_82904F08 *self, void *object, int kind, const char *format, ...);

unsigned int fn_82904F08(Compiler_82904F08 *self, Node_82904F08 *node, unsigned int *out)
{
    unsigned int count;
    unsigned int value;
    unsigned int i;
    unsigned int *cursor;

    if (node == 0) {
        return 0;
    }
    count = 0;
    switch (node->kind) {
    case 1:
        while (node != 0 && node->kind == 1) {
            count += fn_82904F08(self, node->head, out + count);
            node = node->tail;
        }
        if (node != 0) {
            count += fn_82904F08(self, node, out + count);
        }
        break;
    case 6:
        count = fn_82904F08(self, node->inner, out);
        break;
    case 8:
        for (i = 0; i < node->type; i++) {
            count += fn_82904F08(self, node->element, out + count);
        }
        break;
    case 9:
        value = 0;
        count = node->columns * node->rows;
        switch (node->type) {
        case 0:
            value = 0x17;
            break;
        case 2:
        case 6:
            value = 2;
            break;
        case 3:
        case 7:
            value = 0x2000002;
            break;
        case 4:
        case 8:
            value = 0x4000002;
            break;
        case 5:
        case 9:
            value = 0x8000002;
            break;
        case 11:
            value = 0x2000000;
            break;
        case 12:
            value = 0x4000000;
            break;
        case 13:
            value = 0x8000000;
            break;
        }
        if (self->flags & 0x20) {
            value = (value & ~0x0E000000) | 0x02000000;
        }
        if (count != 0) {
            cursor = out;
            for (i = count; i != 0; i--) {
                *cursor++ = value;
            }
        }
        break;
    case 11:
        count = fn_82904F08(self, node->target, out);
        break;
    default:
        fn_82904258(self, 0, 0, "internal error: unknown node");
        break;
    }
    return count;
}
