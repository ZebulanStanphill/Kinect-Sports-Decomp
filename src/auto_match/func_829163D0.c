/* Emits constant registers for an initializer: count default constants when there is no
   initializer, one constant for a literal (or a copy of the matching table entries), and
   recurses through lists. */
typedef struct Value_829163D0 {
    unsigned int flags; /* 0x00 */
    char pad04[0x2c];
    unsigned int component; /* 0x30 */
} Value_829163D0;

typedef struct Program_829163D0 {
    char pad00[0x8];
    unsigned int count; /* 0x08 */
    char pad0C[0x8];
    Value_829163D0 **values; /* 0x14 */
    char pad18[0x60];
    int floatType; /* 0x78 */
    char pad7C[0xc];
    int defaultType; /* 0x88 */
} Program_829163D0;

typedef struct Compiler_829163D0 {
    char pad00[0x8];
    Program_829163D0 *program; /* 0x08 */
    char pad0C[0xc];
    int *literals; /* 0x18 */
    int *defaults; /* 0x1c */
} Compiler_829163D0;

typedef struct Node_829163D0 {
    int pad00;
    int kind;                    /* 0x04 */
    struct Node_829163D0 *child; /* 0x08 */
    struct Node_829163D0 *next;  /* 0x0c */
    int type;                    /* 0x10 */
    int rows;                    /* 0x14 */

    union {
        double number;

        struct {
            int index; /* 0x18 */
            int count; /* 0x1c */
        } table;

        int integer;
        unsigned int unsignedInteger;
    } value; /* 0x18 */
} Node_829163D0;

extern const double lbl_82005710;

extern unsigned int fn_82964628(Program_829163D0 *program, int type, int a, int b, double value);
extern int fn_82914750(Compiler_829163D0 *self, Node_829163D0 *node, unsigned int *out, int flags);
extern int fn_82904258(Compiler_829163D0 *self, void *object, int kind, const char *format, ...);

static __inline Value_829163D0 *GetValue_829163D0(Program_829163D0 *program, unsigned int id)
{
    if (id < program->count) {
        return program->values[id];
    }
    return 0;
}

static __inline void AddConstant_829163D0(Compiler_829163D0 *self, int type, double number,
                                          unsigned int flags, unsigned int *out)
{
    Compiler_829163D0 *compiler = self;
    int valueType = type;
    unsigned int id;
    Value_829163D0 *value;

    id = fn_82964628(compiler->program, valueType, 0, 0, number);
    *out = id;
    value = GetValue_829163D0(self->program, id);
    if (value != 0) {
        value->component = -1;
        value->flags |= flags;
    }
}

int fn_829163D0(Compiler_829163D0 *self, Node_829163D0 *node, unsigned int *out, unsigned int count)
{
    unsigned int *dest = out;
    Node_829163D0 *child;
    unsigned int flags;
    unsigned int i;
    double number;
    int size;
    int hr;

    if (node == 0) {
        if (dest != 0 && count != 0) {
            number = lbl_82005710;
            for (i = count; i != 0; i--) {
                AddConstant_829163D0(self, self->program->defaultType, number, 0, dest);
                dest++;
            }
        }
        return 0;
    }
    if (node->kind == 0xf) {
        if (dest == 0) {
            return 0;
        }
        if (node->type == 6) {
            if (node->value.table.index == -1) {
                for (i = 0; i < count; i++) {
                    dest[i] = self->defaults[i];
                }
            } else {
                for (i = 0; i < count; i++) {
                    dest[i] = self->literals[node->value.table.index + i];
                }
            }
            return 0;
        }
        flags = 0;
        number = lbl_82005710;
        switch (node->type) {
        case 0:
            if (node->value.integer != 0) {
                number = 1.0;
            }
            flags = 0x17;
            break;
        case 1:
            number = node->value.integer;
            flags = 2;
            break;
        case 2:
            number = node->value.unsignedInteger;
            flags = 2;
            break;
        case 3:
            number = node->value.number;
            break;
        }
        AddConstant_829163D0(self, self->program->floatType, number, flags, dest);
        return 0;
    }
    if (node->kind == 0xe) {
        return fn_82914750(self, node, dest, 0);
    }
    if (node->kind == 1) {
        for (; node != 0; node = node->next) {
            child = node->child;
            if (node->child != 0 && node->child->kind == 0xf) {
                size = 1;
                if (child->type == 6) {
                    size = child->value.table.count;
                }
                hr = fn_829163D0(self, child, dest, size);
                if (hr < 0) {
                    return hr;
                }
            } else if (node->child != 0 && node->child->kind == 0xe) {
                size = child->value.integer * child->rows;
                hr = fn_82914750(self, child, dest, 0);
                if (hr < 0) {
                    return hr;
                }
            } else {
                break;
            }
            if (dest != 0) {
                dest += size;
            }
        }
        if (node == 0) {
            return 0;
        }
    }
    fn_82904258(self, 0, 0, "internal error: unrecognized value");
    return 0x80004005;
}
