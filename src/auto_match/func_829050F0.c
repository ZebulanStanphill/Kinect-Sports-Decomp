typedef struct Node_829050F0 Node_829050F0;

struct Node_829050F0 {
    char pad00[0x4];
    int kind;                /* 0x04 */
    Node_829050F0 *first;    /* 0x08 */
    Node_829050F0 *second;   /* 0x0c */
    union {
        Node_829050F0 *element;
        int type;
    } u10;                   /* 0x10 */
    unsigned int count;      /* 0x14 */
    Node_829050F0 *inner;    /* 0x18 */
    int rows;                /* 0x1c */
    int columns;             /* 0x20 */
    int flags;               /* 0x24 */
    char pad28[0x8];
    Node_829050F0 *body;     /* 0x30 */
    char pad34[0x8];
    int start;               /* 0x3c */
    int end;                 /* 0x40 */
};

typedef struct Value_829050F0 {
    char pad00[0x4];
    unsigned int flags; /* 0x04 */
} Value_829050F0;

typedef struct Program_829050F0 {
    char pad00[0x10];
    Value_829050F0 **values; /* 0x10 */
} Program_829050F0;

typedef struct Compiler_829050F0 {
    char pad00[0x8];
    Program_829050F0 *program; /* 0x08 */
} Compiler_829050F0;

extern const char lbl_82029A30[];
extern int fn_82964588(Program_829050F0 *program, const char *name, int type, int index, int size);
extern int fn_82904258(Compiler_829050F0 *self, void *object, int kind, const char *format, ...);
extern int fn_82901F20(Compiler_829050F0 *self, int type, int rows, int columns, int flags, unsigned int *dest,
                       int reg, unsigned int *counter, int extra, unsigned int *size);
extern int fn_82907DE8(Compiler_829050F0 *self, Node_829050F0 *body, unsigned int *dest, int reg, int arg,
                       int sampler, int extra, unsigned int *counter, int start, int end, unsigned int *size);

int fn_829050F0(Compiler_829050F0 *self, Node_829050F0 *node, unsigned int *dest, int reg, int arg, int sampler,
                int extra, unsigned int *counter, unsigned int *sizeOut)
{
    unsigned int total = 0;
    unsigned int firstSize;
    unsigned int scratchCounter = 0;
    unsigned int secondSize;
    unsigned int i;
    Node_829050F0 *element;
    int hr;

    i = 0;
    if (counter == 0) {
        counter = &scratchCounter;
    }
    if (node != 0) {
        switch (node->kind) {
        case 1:
            hr = fn_829050F0(self, node->first, dest, reg, arg, sampler, extra, counter, &firstSize);
            if (hr < 0) {
                return hr;
            }
            hr = fn_829050F0(self, node->second, dest + firstSize, reg, arg, sampler, extra, counter,
                             &secondSize);
            if (hr < 0) {
                return hr;
            }
            total = firstSize + secondSize;
            goto done;
        case 6:
            hr = fn_829050F0(self, node->inner, dest, reg, arg, sampler, extra, counter, &total);
            break;
        case 8:
            if (!sampler) {
                element = node;
                do {
                    if (element->kind != 8) {
                        break;
                    }
                    element = element->u10.element;
                } while (element != 0);
                if (element != 0 && element->kind == 9 && element->u10.type == 3) {
                    reg = fn_82964588(self->program, lbl_82029A30, 0x2d1, -1, 4);
                    sampler = 1;
                }
            }
            for (i = 0; i < node->count; i++) {
                hr = fn_829050F0(self, node->u10.element, dest + total, reg, arg, sampler, extra, counter,
                                 &firstSize);
                if (hr < 0) {
                    return hr;
                }
                total += firstSize;
            }
            goto done;
        case 9:
            if (node->u10.type == 3) {
                if (!sampler) {
                    reg = fn_82964588(self->program, lbl_82029A30, 0x2d1, -1, 4);
                } else {
                    self->program->values[reg]->flags |= 0x80;
                }
            }
            hr = fn_82901F20(self, node->u10.type, node->rows, node->columns, node->flags, dest, reg, counter,
                             extra, &total);
            break;
        case 0xb:
            hr = fn_82907DE8(self, node->body, dest, reg, arg, sampler, extra, counter, node->start, node->end,
                             &total);
            break;
        default:
            fn_82904258(self, 0, 0, "internal error: unknown node");
            goto done;
        }
        if (hr < 0) {
            return hr;
        }
    }
done:
    if (sizeOut != 0) {
        *sizeOut = total;
    }
    return 0;
}
