/* file_82937A60: functions fn_82937A60..fn_8293F5D8, grouped as one unit because they appear
 * to come from one original source file.
 *
 * The game was built with link-time code generation. Once a variadic function
 * that uses va_start has been compiled, every call to it reserves an outgoing
 * parameter area of 8*(n+8) bytes instead of 8*max(n,8), so its callers have a
 * larger frame and cannot tail-call. Those callers only match when the
 * variadic function is defined in the same unit, as it was in the original
 * file (see CONTRIBUTING.md).
 *
 * Compiled as one unit with /O1. Each function's declarations and
 * code sit between its @@ begin/end markers, in address order; the diff tool
 * replaces one region with a candidate to test it in place. */

typedef char *va_list;
typedef unsigned char bool;
#define true 1
#define false 0

typedef struct {
    char pad[0x14];
    unsigned int mod;
} Operand_8293B8F8;

typedef struct Sh_8293E2D0 {
    char pad0[0x48];
    int f48;
    char pad1[0xc];
    int f58;
    char pad2[4];
    unsigned flags;
    char pad3[0xd0];
    int f134;
    char pad4[4];
    int f13c;
} Sh_8293E2D0;

typedef struct Dc_8293E2D0 {
    char pad[0x50];
    int f50;
} Dc_8293E2D0;

typedef struct {
    char pad0[0x34];
    int f34;
    char pad1[0x28];
    unsigned f60;
    char pad2[0xbc];
    unsigned f120;
    unsigned f124;
    unsigned f128;
    char pad3[0xc];
    void *f138;
} Obj_8293DD48;

extern void *memcpy(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);
extern int isalpha(int);
extern int isdigit(int);
extern int strcmp(const char *, const char *);
extern unsigned strlen(const char *);
#pragma intrinsic(memset, memcpy, strcmp, strlen)

typedef struct Label_8293D470 {
    void *vtable;
    unsigned field4;
    struct Label_8293D470 *uses, *next;
    unsigned offset, id;
} Label_8293D470;

typedef union {
    const char *name;
    char chars[8];
    unsigned number;
    int signedValue;
    double real;
} TokenValue_82939170;

typedef struct {
    int kind, field4;
    TokenValue_82939170 value;
    char pad[12];
    unsigned length;
} LexerToken_82939170;

typedef struct Shader_8293BBD8 {
    void *diagnostics;
    char *input;
    char field8;
    char pad9[7];
    LexerToken_82939170 token;
    int field30, errors, field38, field3c;
    int stage, pixel, inlineCode;
    void *resolver;
    int (*resolve)(void *, void *, int, void **);
    int configured, phase, hasTable;
    unsigned flags;
    int field64;
    unsigned tokenKind, tokenOp, tokenArity, tokenFlags, tokenSemantic;
    int advance;
    void *table;
    unsigned semantics[8];
    unsigned char interpolators[16];
    unsigned indexSemantics[8];
    unsigned char indexMasks[2];
    char padd6[2];
    unsigned floatConstants[8], intConstants[1], boolConstants[8];
    unsigned field11c;
    unsigned resources, field124, configMask;
    int field12c, field130, zpass;
    void *writer, *debug;
    int ownsDebug, emitDebug;
    Label_8293D470 *labels;
} Shader_8293BBD8;

typedef struct Arg_8293D368 {
    char pad[16];
    unsigned type, modifiers, index;
    int field1c;
    unsigned mask, swizzle;
    struct Arg_8293D368 *relative;
    void *symbol;
} Arg_8293D368;

typedef struct Instruction_8293D368 {
    char pad[0x20];
    unsigned line, column;
    char pad28[8];
    unsigned kind, op, scalar;
    char pad3c[8];
    unsigned vectorFlags, scalarFlags;
    unsigned semantic;
    int serialize;
    Arg_8293D368 *dest, *scalarDest, *predicate;
    Arg_8293D368 *args[4];
    struct Option_8293B0B0 *options;
} Instruction_8293D368;

typedef struct {
    char pad[8];

    struct {
        char pad[0x18];
        const char *text;
    } *name;

    char *value;
} Item_8293B0B0;

typedef struct Option_8293B0B0 {
    char pad[8];
    Item_8293B0B0 *item;
    struct Option_8293B0B0 *next;
} Option_8293B0B0;

typedef struct {
    char pad[0x70];
    Option_8293B0B0 *options;
} Statement_8293B0B0;

/* @@ end of shared declarations */

/* @@ begin fn_82937A60 */
extern void __cdecl __va_start(va_list *, ...);
extern void fn_82937278(void *self, const char *fmt, va_list ap);

void fn_82937A60(void *self, const char *fmt, ...)
{
    va_list ap;
    __va_start(&ap, fmt);
    fn_82937278(self, fmt, ap);
}

/* @@ end fn_82937A60 */

/* @@ begin fn_82937AA8 */
extern const char lbl_821CE2B4[]; /* cube */
extern const char lbl_821CDB3C[]; /* blendweight */
extern const char lbl_821CDB2C[]; /* blendindices */
extern const char lbl_821CDB24[]; /* psize */
extern const char lbl_821CDB18[]; /* texcoord */
extern const char lbl_821CDB10[]; /* tangent */
extern const char lbl_821CDB04[]; /* binormal */
extern const char lbl_821CDAF8[]; /* tessfactor */
extern const char lbl_821CDAEC[]; /* positiont */
extern const char lbl_821CDAE4[]; /* color */
extern const char lbl_821CDAE0[]; /* fog */
extern const char lbl_821CDAD8[]; /* depth */
extern const char lbl_821CDAD0[]; /* sample */
extern const char lbl_821C44AC[]; /* position */
extern const char lbl_821AE24C[]; /* normal */
extern const char lbl_82031B54[]; /* nointerpolation */
extern const char lbl_8202CF98[]; /* volume */
extern const char lbl_8202CF94[]; /* 2d */
extern const char lbl_8202CF24[]; /* sat */
extern const char lbl_8202CF10[]; /* centroid */
extern void fn_82937A60(void *self, const char *fmt, ...);
extern int fn_82F65B18();

typedef struct {
    const char *name;
    unsigned bits;
    unsigned short code[4];
} Opcode_82937AA8;

extern const Opcode_82937AA8 lbl_82030B78[];

unsigned fn_82937AA8(Shader_8293BBD8 *self, LexerToken_82939170 *token)
{
    bool found;
    int allowDimension;
    int allowSat;
    int allowInterpolation;
    int pixelInput;
    int vertexInput;
    int stage;
    const Opcode_82937AA8 *entry;
    char *digits;
    char *number;
    unsigned op, kind, arity;
    char digit;
    char saved;
    unsigned bits;
    unsigned value;
    int result;
    const char *source = token->value.name;
    const char *suffix;
    unsigned flags;
    unsigned semantic;
    const char *start;
    char modifier[16];

    entry = lbl_82030B78;
    self->field3c = 0;
    flags = 0;
    semantic = 0;
    allowDimension = false;
    allowSat = false;
    allowInterpolation = false;
    pixelInput = false;
    bits = 0;
    result = 0x115;
    vertexInput = false;
    suffix = start = source;
    do {
        const char *name = entry->name;
        const char *input = source;
        const char *key = name;
        char next = *key++;
        char current = *input++;
        for (;;) {
            if (!current) {
                found = !next;
                break;
            }
            if (current == '_' && !next) {
                found = true;
                break;
            }
            if (current != next) {
                found = false;
                break;
            }
            current = *input++;
            next = *key++;
        }
        if (found) {
            suffix = source + strlen(name);
            if (*suffix == '_') {
                ++suffix;
                start = suffix;
            }
            break;
        }
        ++bits;
        ++entry;
    } while (bits < 128);
    if (bits == 0x80) {
        return 0x115;
    }
    stage = self->stage;
    op = lbl_82030B78[bits].code[stage];
    if (op == 0xffff && self->inlineCode)
        op = lbl_82030B78[bits].code[1];
    switch (op) {
    case 0x0:
        result = 0x102;
        break;
    case 0x1:
        result = 0x103;
        break;
    case 0x2:
        result = 0x104;
        break;
    case 0x3:
        result = 0x105;
        break;
    case 0x4:
        result = 0x106;
        break;
    case 0x5:
        result = 0x107;
        break;
    case 0xfffe:
        result = 0x109;
        break;
    case 0xfffd:
        result = 0x108;
        break;
    case 0xfffc:
        result = 0x10a;
        break;
    case 0xfff8:
        result = 0x10e;
        break;
    case 0xfffb:
        result = 0x10b;
        break;
    case 0xfff7:
        result = 0x10f;
        break;
    case 0xfffa:
        result = 0x10c;
        break;
    case 0xfff9:
        result = 0x10d;
        break;
    case 0xfff6:
        result = 0x110;
        break;
    case 0xffeb:
        result = 0x111;
        break;
    case 0xffea:
        result = 0x112;
        break;
    case 0xffe9:
        result = 0x113;
        break;
    case 0xffe8:
        result = 0x114;
        break;
    case 0xffff:
        self->field3c = 0x7e7;
        return 0x115;
    }
    bits = lbl_82030B78[bits].bits;
    kind = bits >> 28;
    op = bits >> 19 & 0x1ff;
    arity = bits >> 17 & 3;
    if (((result >= 0x103) && (result <= 0x107)) && (op != 0xf8)) {
        allowSat = true;
    }
    if (stage == 1 && op == 0xf8) {
        allowInterpolation = true;
    }
    if (op == 0xf8) {
        allowDimension = true;
    }
    if ((stage == 1) && (op == 0xf8)) {
        pixelInput = true;
    }
    if ((stage == 0) && (op == 0xf8)) {
        vertexInput = true;
    }
    self->field3c = 0x7e8;
    while (*suffix) {
        while (*suffix && *suffix != '_')
            ++suffix;
        value = suffix - start;
        if (value > 15)
            return 0x115;
        memcpy(modifier, start, value);
        modifier[value] = 0;
        if (*suffix)
            ++suffix;
        start = suffix;
        if (allowSat) {
            if (strcmp(modifier, lbl_8202CF24))
                goto checkInterpolation;
            allowSat = false;
            flags |= 0x100000;
        } else {
        checkInterpolation:
            if (allowInterpolation) {
                if (!strcmp(modifier, lbl_8202CF10)) {
                    allowInterpolation = false;
                    flags |= 0x400000;
                } else {
                    if (strcmp(modifier, lbl_82031B54))
                        goto parseSemantic;
                    allowInterpolation = false;
                    flags |= 0x800000;
                }
            } else {
            parseSemantic:
                if (allowDimension) {
                    value = 0;
                    if (!strcmp(modifier, lbl_8202CF94)) {
                        value = 0x10000000;
                    } else {
                        if (!strcmp(modifier, lbl_821CE2B4)) {
                            value = 0x18000000;
                        } else {
                            if (!strcmp(modifier, lbl_8202CF98)) {
                                value = 0x20000000;
                            }
                        }
                    }
                    semantic |= value;
                    allowDimension = false;
                    if (value != 0) {
                        pixelInput = false;
                        vertexInput = false;
                        continue;
                    }
                }
                if (pixelInput) {
                    unsigned index;
                    number = modifier;
                    saved = modifier[0];
                    while ((saved != '\0' && (isalpha(*number)))) {
                        ++number;
                        saved = *number;
                    }
                    if (*number == '\0') {
                                        } else {
                        index = fn_82F65B18(number);
                    }
                    if (index > 15)
                        goto checkVertex;
                    saved = *number;
                    digits = number;
                    if (saved != '\0') {
                        *number = '\0';
                        digits = number + 1;
                    }
                    digit = *digits;
                    while ((digit != '\0' && (isdigit(digit)))) {
                        ++digits;
                        digit = *digits;
                    }
                    if (*digits != '\0') {
                    restoreSuffix:
                        *number = saved;
                        goto checkVertex;
                    }
                    if (!strcmp(modifier, lbl_821C44AC)) {
                        if (!index) {
                            fn_82937A60(self,
                                        "Pixel shaders can't declare position0 as an input interpolator.");
                            goto restoreSuffix;
                        }
                        value = 0;
                    } else if (!strcmp(modifier, lbl_821CDB3C))
                        value = 1;
                    else if (!strcmp(modifier, lbl_821CDB2C))
                        value = 2;
                    else if (!strcmp(modifier, lbl_821AE24C))
                        value = 3;
                    else if (!strcmp(modifier, lbl_821CDB24))
                        value = 4;
                    else if (!strcmp(modifier, lbl_821CDB18))
                        value = 5;
                    else if (!strcmp(modifier, lbl_821CDB10))
                        value = 6;
                    else if (!strcmp(modifier, lbl_821CDB04))
                        value = 7;
                    else if (!strcmp(modifier, lbl_821CDAF8))
                        value = 8;
                    else if (!strcmp(modifier, lbl_821CDAEC)) {
                        fn_82937A60(self, "positiont is not a valid semantic for Final GPU microcode.");
                        goto restoreSuffix;
                    } else if (!strcmp(modifier, lbl_821CDAE4))
                        value = 10;
                    else if (!strcmp(modifier, lbl_821CDAE0))
                        value = 11;
                    else if (!strcmp(modifier, lbl_821CDAD8))
                        value = 12;
                    else if (!strcmp(modifier, lbl_821CDAD0))
                        value = 13;
                    else
                        goto restoreSuffix;
                    pixelInput = false;
                    semantic |= ((index & 0xf) << 0x10) | (value & 0xf);
                } else {
                checkVertex:
                    if (!vertexInput) {
                        return 0x115;
                    }
                    {
                    unsigned index;
                    number = modifier;
                    saved = modifier[0];
                    while ((saved != '\0' && (isalpha(*number)))) {
                        ++number;
                        saved = *number;
                    }
                    if (*number == '\0') {
                                        } else {
                        index = fn_82F65B18(number);
                    }
                    if (index > 15) {
                        return 0x115;
                    }
                    if (*number != '\0') {
                        *number = '\0';
                        ++number;
                    }
                    saved = *number;
                    while ((saved != '\0' && (isdigit(saved)))) {
                        ++number;
                        saved = *number;
                    }
                    if (*number != '\0') {
                        return 0x115;
                    }
                    if (!strcmp(modifier, lbl_821C44AC))
                        semantic = 0;
                    else if (!strcmp(modifier, lbl_821CDB3C))
                        semantic = 1;
                    else if (!strcmp(modifier, lbl_821CDB2C))
                        semantic = 2;
                    else if (!strcmp(modifier, lbl_821AE24C))
                        semantic = 3;
                    else if (!strcmp(modifier, lbl_821CDB24))
                        semantic = 4;
                    else if (!strcmp(modifier, lbl_821CDB18))
                        semantic = 5;
                    else if (!strcmp(modifier, lbl_821CDB10))
                        semantic = 6;
                    else if (!strcmp(modifier, lbl_821CDB04))
                        semantic = 7;
                    else if (!strcmp(modifier, lbl_821CDAF8))
                        semantic = 8;
                    else if (!strcmp(modifier, lbl_821CDAEC)) {
                        fn_82937A60(self, "positiont is not a valid semantic for Final GPU microcode.");
                        return 0x115;
                    } else if (!strcmp(modifier, lbl_821CDAE4))
                        semantic = 10;
                    else if (!strcmp(modifier, lbl_821CDAE0))
                        semantic = 11;
                    else if (!strcmp(modifier, lbl_821CDAD8))
                        semantic = 12;
                    else if (!strcmp(modifier, lbl_821CDAD0))
                        semantic = 13;
                    else if (!strcmp(modifier, "index"))
                        semantic = 9;
                    else if (!strcmp(modifier, "barycentric"))
                        semantic = 14;
                    else if (!strcmp(modifier, "quadid"))
                        semantic = 15;
                    else
                        return 0x115;
                    vertexInput = false;
                    semantic = (index & 0xf) << 0x10 | (semantic & 0xf);
                    }
                }
                allowDimension = false;
            }
        }
    }
    if ((!vertexInput) && (!pixelInput)) {
        self->tokenOp = op;
        self->tokenKind = kind;
        self->tokenArity = arity;
        self->tokenFlags = flags;
        self->tokenSemantic = semantic;
        self->field3c = 0;
        return result;
    }
    return 0x115;
}

/* @@ end fn_82937AA8 */

/* @@ begin fn_82938A58 */
typedef struct {
    const char *name;
    int set;
    unsigned reg, count;
    int classId, type;
    unsigned rows, columns, elements, members, bytes;
    unsigned *defaults;
} Constant_82939170;

typedef struct Node_82938A58 {
    Constant_82939170 data;
    int kind;
    unsigned index, childCount;
    struct Node_82938A58 *children[256];
} Node_82938A58;

extern void *fn_829301D0(void *, unsigned, unsigned);

int fn_82938A58(Shader_8293BBD8 *self, Node_82938A58 *node)
{
    int result = 1;
    unsigned i, j;
    Node_82938A58 *first;
    Constant_82939170 *out = &node->data;
    if (!node->childCount)
        goto done;
    for (i = 0; i < node->childCount; ++i)
        if (fn_82938A58(self, node->children[i]) == -1)
            goto failed;
    if (node->children[0]->kind == 2) {
        unsigned width, components;
        Node_82938A58 *last;
        bool unused;
        first = 0;
        for (i = 0; i < node->childCount; ++i) {
            for (j = i + 1; j < node->childCount; ++j) {
                Node_82938A58 *child = node->children[j];
                if (node->children[i]->index == child->index) {
                    fn_82937A60(self, "defconst: %s", "Array elements can only be specified once.");
                    goto failed;
                }
                if (node->children[i]->index > child->index) {
                    node->children[j] = node->children[i];
                    node->children[i] = child;
                }
            }
            if (node->children[i]->index == 0) {
                first = node->children[i];
                break;
            }
        }
        if (!first) {
            fn_82937A60(self, "defconst: %s", "Could not find element 0 of an array.");
            goto failed;
        }
        components = first->data.rows * first->data.columns;
        if (first->data.set == 2 || first->data.set == 1)
            width = (components % 4 == 0) ? components / 4 : components / 4 + 1;
        else
            width = components;
        unused = false;
        for (i = 1; i < node->childCount; ++i) {
            Node_82938A58 *child = node->children[i];
            if (strcmp(child->data.name, first->data.name)) {
                fn_82937A60(self, "defconst: %s", "Array children must have matching names.");
                goto failed;
            }
            if (child->kind != first->kind || child->childCount != first->childCount ||
                child->data.classId != first->data.classId || child->data.columns != first->data.columns ||
                child->data.rows != first->data.rows || child->data.set != first->data.set ||
                child->data.type != first->data.type) {
                fn_82937A60(self, "defconst: %s", "Array children must have matching attributes.");
                goto failed;
            }
            if (unused) {
                if (child->data.bytes) {
                    fn_82937A60(
                        self, "defconst: %s",
                        "Once an array element uses cX, all further elements of that array "
                        "must also use cX.");
                    goto failed;
                }
            } else if (child->data.bytes != first->data.bytes) {
                if (child->data.bytes) {
                    fn_82937A60(self, "defconst: %s", "Array children must have matching attributes.");
                    goto failed;
                }
                unused = true;
            }
            if (unused && child->data.defaults) {
                fn_82937A60(self, "defconst: %s",
                            "An array element that uses cX must not specify a default value.");
                goto failed;
            }
            if ((child->data.defaults && !first->data.defaults) ||
                (!unused && !child->data.defaults && first->data.defaults)) {
                fn_82937A60(self, "defconst: %s",
                            "All default values for a root variable must be either defined or not.");
                goto failed;
            }
            if (first->data.defaults && child->index != i) {
                fn_82937A60(
                    self, "defconst: %s",
                    "If a default value is specified for an array element, "
                    "all default values must be specified.");
                goto failed;
            }
            if (first->data.count == -1 || first->data.count != width) {
                if (child->data.count != -1) {
                    fn_82937A60(self, "defconst: %s",
                                "Only the ending elements of a root value may be invalid.");
                    goto failed;
                }
            } else {
                if (child->data.count == -1 || first->data.count > child->data.count)
                    for (j = i + 1; j < node->childCount; ++j)
                        if (node->children[j]->data.count != -1) {
                            fn_82937A60(self, "defconst: %s",
                                        "Only the ending elements of a root value may be invalid.");
                            goto failed;
                        }
                if (child->data.count != -1) {
                    if (first->data.count < child->data.count) {
                        fn_82937A60(self, "defconst: %s",
                                    "Only the ending elements of a root value may be invalid.");
                        goto failed;
                    }
                    if (child->data.reg != first->data.reg + first->data.count * i) {
                        fn_82937A60(self, "defconst: %s", "Array registers must be specificed in-order.");
                        goto failed;
                    }
                }
            }
        }
        last = node->children[node->childCount - 1];
        if (first->data.defaults && last->index + 1 != node->childCount) {
            fn_82937A60(
                self, "defconst: %s",
                "If a default value is specified for an array element, "
                "all default values must be specified.");
            goto failed;
        }
        out->type = first->data.type;
        out->classId = first->data.classId;
        out->members = 0;
        out->elements = last->index + 1;
        out->rows = first->data.rows;
        out->columns = first->data.columns;
        out->bytes = first->data.bytes;
        if (first->data.defaults) {
            unsigned size = out->elements * first->data.bytes;
            out->defaults = fn_829301D0(self->input, size, 4);
            memset(out->defaults, 0, size);
            for (i = 0; i < node->childCount; i++) {
                if (node->children[i]->data.defaults)
                    memcpy((char *)out->defaults + first->data.bytes * i, node->children[i]->data.defaults,
                           out->bytes);
            }
        } else
            out->defaults = 0;
        out->reg = first->data.reg;
        if (first->data.count == -1)
            out->count = -1;
        else {
            out->count = 0;
            for (i = 0; i < node->childCount; i++) {
                if (node->children[i]->data.count == -1)
                    break;
                out->count += node->children[i]->data.count;
            }
        }
    } else if (node->children[0]->kind == 1) {
        for (i = 0; i < node->childCount; i++)
            for (j = i + 1; j < node->childCount; j++) {
                Node_82938A58 *child = node->children[j];
                if (node->children[i]->data.reg > child->data.reg) {
                    node->children[j] = node->children[i];
                    node->children[i] = child;
                }
            }
        out->elements = 1;
        out->type = 0;
        out->classId = 5;
        out->members = node->childCount;
        first = node->children[0];
        out->reg = first->data.reg;
        out->count = 0;
        out->rows = 1;
        out->columns = 0;
        out->bytes = 0;
        for (i = 0; i < node->childCount; i++) {
            if (node->children[i]->data.count != -1)
                out->count += node->children[i]->data.count;
            out->columns += node->children[i]->data.elements * node->children[i]->data.columns *
                            node->children[i]->data.rows;
            out->bytes += node->children[i]->data.bytes * node->children[i]->data.elements;
            if ((first->data.defaults && !node->children[i]->data.defaults) ||
                (!first->data.defaults && node->children[i]->data.defaults)) {
                fn_82937A60(self, "defconst: %s",
                            "All default values for a root variable must be either defined or not.");
                goto failed;
            }
        }
        if (!out->count)
            out->count = -1;
        if (first->data.defaults) {
            unsigned offset;
            out->defaults = fn_829301D0(self->input, out->bytes, 4);
            offset = 0;
            for (i = 0; i < node->childCount; i++) {
                Constant_82939170 *item = &node->children[i]->data;
                memcpy((char *)out->defaults + offset, item->defaults, item->bytes * item->elements);
                offset += node->children[i]->data.bytes * node->children[i]->data.elements;
            }
        }
    }
done:
    return result;
failed:
    result = -1;
    goto done;
}

/* @@ end fn_82938A58 */

/* @@ begin fn_82939170 */
static __forceinline int numberType_82939170(int kind)
{
    switch (kind) {
    case 2:
    case 4:
        return 2;
    case 5:
    case 6:
    case 7:
    case 8:
        return 5;
    }
    return kind;
}

extern int fn_829356D8(void *, void *);
extern int fn_82935C18(const void *, const char *, unsigned *);
extern void fn_829379A8(char *, unsigned, const char *);
extern char *fn_82F6EEE0(int, char *, int);
extern const char lbl_820320F8[], lbl_82196F18[], lbl_82196F10[];
extern unsigned lbl_8315AD90[], lbl_8315AD58[];
extern int tolower(int);

#define NEXT_82939170()                                                                                      \
    do {                                                                                                     \
        for (;;) {                                                                                           \
            if (fn_829356D8(self->input, t) < 0) {                                                           \
                self->field38 = self->errors = 1;                                                            \
                goto failed;                                                                                 \
            }                                                                                                \
            if (t->kind == 13) {                                                                             \
                fn_82937A60(self, "defconst: %s", "EOF found while parsing.");                               \
                goto failed;                                                                                 \
            }                                                                                                \
            if (t->kind != 12)                                                                               \
                break;                                                                                       \
        }                                                                                                    \
    } while (0)

int fn_82939170(Shader_8293BBD8 *self, Constant_82939170 *out, char *name, unsigned capacity)
{
    LexerToken_82939170 *t = &self->token;
    unsigned temp, n, i, *defaults;
    int prevClose, result = 1;
    char number[64];

    if (self->token.kind != 9 || strcmp(self->token.value.name, lbl_820320F8))
        goto other;
    memset(out, 0, sizeof(*out));
    out->elements = 1;
    *name = 0;
    NEXT_82939170();
    prevClose = 0;
    while (t->kind != 1 || self->token.value.chars[0] != ',') {
        if (t->kind == 9) {
            prevClose = 0;
            out->name = self->token.value.name;
            fn_829379A8(name, capacity, self->token.value.name);
        } else if (t->kind == 1 && (self->token.value.chars[0] == '[' || self->token.value.chars[0] == ']' ||
                                    self->token.value.chars[0] == '.' || self->token.value.chars[0] == '$')) {
            fn_829379A8(name, capacity, self->token.value.chars);
            if (self->token.value.chars[0] == '[' && prevClose) {
                fn_82937A60(self, "defconst: %s", "Multi-dimensional arrays are not supported.");
                goto failed;
            }
            prevClose = self->token.value.chars[0] == ']';
        } else if (t->kind == 2) {
            prevClose = 0;
            fn_829379A8(name, capacity, fn_82F6EEE0(self->token.value.number, number, 10));
        } else {
            fn_82937A60(self, "defconst: %s", "Bad variable name.");
            goto failed;
        }
        NEXT_82939170();
    }
    if (!out->name || !strlen(name)) {
        fn_82937A60(self, "defconst: %s", "\"Name\" not found.");
        goto failed;
    }
    NEXT_82939170();
    if (t->kind != 9) {
        fn_82937A60(self, "defconst: %s", "\"Type\" not found.");
        goto failed;
    }
    if (fn_82935C18(lbl_8315AD90, self->token.value.name, &temp) < 0) {
        fn_82937A60(self, "defconst: %s", "\"Type\" not recognized.");
        goto failed;
    }
    out->type = temp;
    NEXT_82939170();
    if (t->kind != 1 && self->token.value.chars[0] != ',') {
        fn_82937A60(self, "defconst: %s", "Not enough argument found.");
        goto failed;
    }
    NEXT_82939170();
    if (t->kind != 9) {
        fn_82937A60(self, "defconst: %s", "\"Class\" not found.");
        goto failed;
    }
    if (fn_82935C18(lbl_8315AD58, self->token.value.name, &temp) < 0) {
        fn_82937A60(self, "defconst: %s", "\"Class\" not recognized.");
        goto failed;
    }
    out->classId = temp;
    NEXT_82939170();
    if (t->kind != 1 && self->token.value.chars[0] != ',') {
        fn_82937A60(self, "defconst: %s", "Not enough argument found.");
        goto failed;
    }
    NEXT_82939170();
    if (t->kind != 1 && self->token.value.chars[0] != '[') {
        fn_82937A60(self, "defconst: %s", "Rows and columns must be in [Row, Column] form.");
        goto failed;
    }
    NEXT_82939170();
    if (t->kind != 2) {
        fn_82937A60(self, "defconst: %s", "Rows and columns must be unsigned integers.");
        goto failed;
    }
    out->rows = self->token.value.number;
    NEXT_82939170();
    if (t->kind != 1 && self->token.value.chars[0] != ',') {
        fn_82937A60(self, "defconst: %s", "Rows and columns must be in [Row, Column] form.");
        goto failed;
    }
    NEXT_82939170();
    if (t->kind != 2) {
        fn_82937A60(self, "defconst: %s", "Rows and columns must be unsigned integers.");
        goto failed;
    }
    out->columns = self->token.value.number;
    NEXT_82939170();
    if (t->kind != 1 && self->token.value.chars[0] != ']') {
        fn_82937A60(self, "defconst: %s", "Rows and columns must be in [Row, Column] form.");
        goto failed;
    }
    NEXT_82939170();
    if (t->kind != 1 && self->token.value.chars[0] != ',') {
        fn_82937A60(self, "defconst: %s", "Not enough argument found.");
        goto failed;
    }
    NEXT_82939170();
    if (t->kind != 9 || self->token.length < 2) {
        fn_82937A60(self, "defconst: %s", "Register type not found.");
        goto failed;
    }
    if (!isalpha(self->token.value.name[0])) {
        fn_82937A60(self, "defconst: %s", "Register type is not in the correct form.");
        goto failed;
    }
    switch ((char)tolower(self->token.value.name[0])) {
    case 'b':
        out->set = 0;
        break;
    case 'c':
        out->set = 2;
        break;
    case 'i':
        out->set = 1;
        break;
    case 's':
        out->set = 3;
        break;
    default:
        fn_82937A60(self, "defconst: %s", "Unrecognized register type.");
        goto failed;
    }
    if (isalpha(self->token.value.name[1]) && tolower(self->token.value.name[1]) == 'x') {
        out->count = out->reg = -1;
        NEXT_82939170();
    } else {
        int reg;
        for (i = 1; i < self->token.length; i++)
            if (!isdigit(self->token.value.name[i])) {
                fn_82937A60(self, "defconst: %s", "Register type is not in the correct form.");
                goto failed;
            }
        reg = fn_82F65B18(self->token.value.name + 1);
        if (reg < 0) {
            fn_82937A60(self, "defconst: %s", "Register type is not in the correct form.");
            goto failed;
        }
        out->reg = reg;
        NEXT_82939170();
        if (t->kind == 1 && self->token.value.chars[0] == '-') {
            int count;
            NEXT_82939170();
            if (t->kind != 2) {
                fn_82937A60(self, "defconst: %s", "Register type is not in the correct form.");
                goto failed;
            }
            count = self->token.value.number - out->reg + 1;
            if (count < 0) {
                fn_82937A60(self, "defconst: %s", "Register type is not in the correct form.");
                goto failed;
            }
            out->count = count;
            NEXT_82939170();
        } else
            out->count = 1;
    }
    out->defaults = 0;
    out->bytes = 0;
    if (t->kind == 1 && self->token.value.chars[0] == ',') {
        if (out->set == 3) {
            fn_82937A60(self, "defconst: %s", "Samplers may not have default values.");
            goto failed;
        }
        NEXT_82939170();
        if (t->kind != 1 && self->token.value.chars[0] != '{') {
            fn_82937A60(self, "defconst: %s", "Default value is not in the correct form.");
            goto failed;
        }
        n = out->count;
        if (out->set == 2 || out->set == 1)
            n *= 4;
        out->bytes = n * 4;
        out->defaults = defaults = (unsigned *)fn_829301D0(self->input, n * 4, 4);
        for (i = 0; i < n; i++) {
            int sign, kind;
            unsigned value;
            NEXT_82939170();
            sign = 1;
            if (t->kind == 1 && self->token.value.chars[0] == '-') {
                sign = -1;
                NEXT_82939170();
            }
            switch (out->set) {
            case 2:
                kind = numberType_82939170(t->kind);
                switch (kind) {
                case 2:
                    ((float *)defaults)[i] = sign * (float)self->token.value.number;
                    break;
                case 3:
                    ((float *)defaults)[i] = (float)(sign * (double)self->token.value.signedValue);
                    break;
                case 5:
                    ((float *)defaults)[i] = (float)(sign * self->token.value.real);
                    break;
                default:
                    fn_82937A60(self, "defconst: %s", "Invalid default value type.");
                    goto failed;
                }
                break;
            case 1:
                if (t->kind != 2) {
                    fn_82937A60(self, "defconst: %s", "Invalid default value type.");
                    goto failed;
                }
                defaults[i] = sign * self->token.value.number;
                break;
            case 0:
                if (t->kind == 2) {
                    if (self->token.value.number > 1) {
                        fn_82937A60(self, "defconst: %s", "Invalid default value type.");
                        goto failed;
                    }
                    value = self->token.value.number;
                } else if (t->kind == 9) {
                    if (!strcmp(self->token.value.name, lbl_82196F10))
                        value = 0;
                    else if (!strcmp(self->token.value.name, lbl_82196F18))
                        value = 1;
                    else {
                        fn_82937A60(self, "defconst: %s", "Invalid default value type.");
                        goto failed;
                    }
                } else {
                    fn_82937A60(self, "defconst: %s", "Invalid default value type.");
                    goto failed;
                }
                defaults[i] = value;
                break;
            }
            if (i != n - 1) {
                NEXT_82939170();
                if (t->kind != 1 && self->token.value.chars[0] != ',') {
                    fn_82937A60(self, "defconst: %s",
                                "Default value does not have the right number of elements.");
                    goto failed;
                }
            }
        }
        NEXT_82939170();
        if (t->kind != 1 && self->token.value.chars[0] != '}') {
            fn_82937A60(self, "defconst: %s", "Default value is not in the correct form.");
            goto failed;
        }
        NEXT_82939170();
    }
    if (out->elements == -1 && out->members == -1) {
        fn_82937A60(self, "defconst: %s", "Constant is both a struct member and an array element.");
        goto failed;
    }
    goto done;
failed:
    result = -1;
    goto done;
other:
    result = 0x118;
done:
    return result;
}

#undef NEXT_82939170

/* @@ end fn_82939170 */

/* @@ begin fn_82939CE8 */
typedef struct {
    char pad[0x38];
    unsigned count;
    Node_82938A58 *roots[256];
} Tree_82939CE8;

typedef struct {
    unsigned name;
    unsigned short set, reg, count, reserved;
    unsigned type, defaults;
} Info_82939CE8;

typedef struct {
    unsigned short classId, type, rows, columns, elements, members;
    unsigned offset;
} Type_82939CE8;

typedef struct {
    unsigned name, type;
} Member_82939CE8;

extern int fn_82937598(Shader_8293BBD8 *, Constant_82939170 *, char *, Tree_82939CE8 *);
extern unsigned fn_82937330(const char *, char *, unsigned, unsigned *);
extern unsigned fn_82937868(Constant_82939170 *, Type_82939CE8 *, unsigned *, Member_82939CE8 *, unsigned *,
                            char *, unsigned, unsigned *);
extern void *fn_8265C940(unsigned, unsigned);
extern void *fn_8291BDB8(void *);
extern int fn_8291BDE8(void *, void *, unsigned, int);
extern void fn_82A9C188(void *, void *, unsigned);

int fn_82939CE8(Shader_8293BBD8 *self, LexerToken_82939170 *token)
{
    Tree_82939CE8 tree;
    Constant_82939170 item;
    char name[128];
    int rc, result = 0x11c;
    unsigned entries, count, typeCount, memberCount, nameLen, expected, used, i;
    unsigned infoCount, limit, typeOff, memberOff, defaultOff, nameOff, size;
    Info_82939CE8 *info;
    Type_82939CE8 *types;
    Member_82939CE8 *members;
    char *names, *defaults, *blob;
    unsigned *header;
    void *table;

    self->token = *token;
    if (self->hasTable) {
        fn_82937A60(self, "defconst: %s", "Multiple constant tables are not allowed.");
        result = -1;
    done:
        return result;
    }
    self->hasTable = 1;
    {
        void **slot = &self->table;
        if (*slot) {
            struct {
                void *pad[2];
                unsigned (*release)(void *);
            } **obj = *slot;

            (*obj)->release(obj);
            *slot = 0;
        }
    }
    memset(&tree, 0, sizeof(tree));
    entries = 0;
    for (;;) {
        rc = fn_82939170(self, &item, name, sizeof(name));
        if (rc == -1) {
            result = -1;
            goto done;
        }
        if (rc == 0x118)
            break;
        if (fn_82937598(self, &item, name, &tree) == -1) {
            result = -1;
            goto done;
        }
        ++entries;
    }
    count = tree.count;
    for (i = 0; i < count; ++i) {
        if (fn_82938A58(self, tree.roots[i]) == -1) {
            result = -1;
            goto done;
        }
    }
    info = (Info_82939CE8 *)fn_829301D0(self->input, count * sizeof(*info), 4);
    infoCount = 0;
    limit = entries * 66;
    types = (Type_82939CE8 *)fn_829301D0(self->input, limit * sizeof(*types), 4);
    typeCount = 0;
    members = (Member_82939CE8 *)fn_829301D0(self->input, entries * sizeof(*members), 4);
    memberCount = 0;
    expected = 0;
    for (i = 0; i < count; ++i)
        expected += tree.roots[i]->data.bytes * tree.roots[i]->data.elements;
    defaults = (char *)fn_829301D0(self->input, expected, 4);
    used = 0;
    names = (char *)fn_829301D0(self->input, entries * 128, 16);
    nameLen = 0;
    for (i = 0; i < count; ++i) {
        Constant_82939170 *root = &tree.roots[i]->data;
        info[i].name = fn_82937330(root->name, names, entries * 128, &nameLen);
        info[i].set = root->set;
        info[i].reg = root->reg;
        info[i].count = root->count;
        info[i].reserved = 0;
        if (root->defaults) {
            unsigned bytes;
            info[i].defaults = used;
            bytes = root->elements * root->bytes;
            memcpy(defaults + used, root->defaults, bytes);
            used += bytes;
        } else
            info[i].defaults = -1;
        info[i].type =
            fn_82937868(root, types, &typeCount, members, &memberCount, names, entries * 128, &nameLen);
        ++infoCount;
    }
    if (used != expected) {
        fn_82937A60(self, "defconst: %s", "Error gathering default values");
        result = -1;
        goto done;
    }
    if (typeCount > limit) {
        fn_82937A60(self, "defconst: %s", "Error gathering default values - too many types.");
        result = -1;
        goto done;
    }
    count = infoCount;
    typeOff = count * sizeof(*info) + 28;
    memberOff = typeOff + typeCount * sizeof(*types);
    defaultOff = memberOff + memberCount * sizeof(*members);
    nameOff = defaultOff + used;
    size = nameOff + nameLen;
    blob = (char *)fn_829301D0(self->input, size, 4);
    header = (unsigned *)blob;
    header[3] = count;
    header[0] = 28;
    header[4] = 28;
    header[1] = 0;
    header[5] = 0;
    header[2] = 0;
    header[6] = 0;
    memcpy(blob + 28, info, count * sizeof(*info));
    info = (Info_82939CE8 *)(blob + 28);
    for (i = 0; i < count; ++i) {
        if (info[i].defaults != -1)
            info[i].defaults += defaultOff;
        else
            info[i].defaults = 0;
        info[i].type += typeOff;
        info[i].name += nameOff;
    }
    memcpy(blob + typeOff, types, typeCount * sizeof(*types));
    types = (Type_82939CE8 *)(blob + typeOff);
    for (i = 0; i < typeCount; ++i)
        if (types[i].members)
            types[i].offset += memberOff;
    memcpy(blob + memberOff, members, memberCount * sizeof(*members));
    members = (Member_82939CE8 *)(blob + memberOff);
    for (i = 0; i < memberCount; ++i) {
        members[i].name += nameOff;
        members[i].type += typeOff;
    }
    memcpy(blob + defaultOff, defaults, used);
    memcpy(blob + nameOff, names, nameLen);
    table = fn_8265C940(0x20, 0x24810000);
    table = table ? fn_8291BDB8(table) : 0;
    if (fn_8291BDE8(table, blob, size, 0) < 0) {
        fn_82937A60(self, "defconst: %s", "Failed to initialize constant table.");
        result = -1;
        goto done;
    }
    self->table = table;
    if (self->emitDebug)
        fn_82A9C188(self->debug, blob, size);
    self->advance = 0;
    goto done;
}

/* @@ end fn_82939CE8 */

/* @@ begin fn_8293A1A8 */
typedef struct {
    const char *name;
    unsigned type;
    unsigned short limit[4];
    unsigned flags;
    int indexed;
} Register_8293A1A8;

typedef struct {
    unsigned __int64 field0;
    const char *text;
    unsigned fieldc;
    unsigned __int64 end[2];
} Token_8293A1A8;

extern const Register_8293A1A8 lbl_82031388[];
extern const char lbl_8200EF94[];
extern int fn_82930318();
extern int fn_829B3508();
extern int fn_828FA8D8(void *, void *, int, const char *, ...);

Arg_8293D368 *fn_8293A1A8(Shader_8293BBD8 *self, Token_8293A1A8 *token, Arg_8293D368 *index)
{
    const char *name = token->text, *start, *p;
    unsigned type = 0, reg = 0, mod = 0, flags = 0;
    int first = 1, allowAbs;
    void *symbol = 0;
    Arg_8293D368 *out;
    char part[16];
    start = name;
    allowAbs = 0;
    p = name;
    while (*p) {
        unsigned length;
        while (*p && *p != '_')
            ++p;
        length = p - start;
        if (length > 15) {
            if (!first)
                goto invalid;
            goto unknown;
        }
        memcpy(part, start, length);
        part[length] = 0;
        if (*p)
            ++p;
        start = p;
        if (first) {
            char *digits = part;
            const Register_8293A1A8 *table = lbl_82031388;
            unsigned i, limit;
            while (*digits && isalpha(*digits))
                ++digits;
            reg = *digits ? fn_82F65B18(digits) : 0xffff;
            if (*digits)
                *digits++ = 0;
            while (*digits && isdigit(*digits))
                ++digits;
            if (*digits)
                goto resolve;
            for (i = 0; i < 18; ++i)
                if (!strcmp(part, table[i].name))
                    break;
            if (i == 18) {
            unknown:
                if (!self->inlineCode)
                    goto invalid;
            resolve:
                if (!self->inlineCode)
                    goto modifier;
                {
                    char text[256];
                    Token_8293A1A8 local;
                    length = strlen(name);
                    if (length >= sizeof(text))
                        goto invalid;
                    memcpy(text, name, length + 1);
                    if (length > 4 && text[length - 4] == '_' && text[length - 3] == 'a' &&
                        text[length - 2] == 'b' && text[length - 1] == 's') {
                        text[length - 4] = 0;
                        length -= 3;
                    }
                    local = *token;
                    local.text = text;
                    if (self->resolve(self->resolver, &local, 1, &symbol))
                        goto invalid;
                    p = name + length;
                    type = 0;
                    reg = 0;
                    flags = 0;
                    start = p;
                }
            } else {
                limit = table[i].limit[self->stage];
                if (limit == 0xffff)
                    goto invalid;
                if (lbl_82031388[i].indexed) {
                    if (reg == 0xffff) {
                        if (!index)
                            goto invalid;
                        reg = index->index;
                    } else if (index)
                        reg += index->index;
                } else if (index)
                    goto invalid;
                if (reg == 0xffff) {
                    if (!limit)
                        reg = 0;
                    else
                        goto resolve;
                } else if ((!index || !index->relative) && reg >= limit)
                    goto invalid;
                type = lbl_82031388[i].type;
                flags = lbl_82031388[i].flags;
                if (type == 2) {
                    unsigned bank = reg & 0x1fff;
                    if (bank >= 0x800) {
                        if (bank < 0x1000)
                            type = 11;
                        else if (bank < 0x1800)
                            type = 12;
                        else if (bank < 0x2000)
                            type = 13;
                    }
                    reg = bank & 0x7ff;
                } else if (type == -3) {
                    reg = 62;
                    type = 4;
                } else if (type == -4) {
                    reg = 63;
                    type = 4;
                } else if (type == 9) {
                    reg = 61;
                    type = 4;
                } else if (type == -6) {
                    type = 17;
                    reg = 0;
                } else if (type == -7) {
                    type = 17;
                    reg = 1;
                } else if (type == -1000) {
                    reg = 32;
                    type = 4;
                } else if (type == -1001) {
                    reg += 33;
                    type = 4;
                }
            }
            first = 0;
            allowAbs = 1;
        } else {
        modifier:
            if (!allowAbs || strcmp(part, lbl_8200EF94))
                goto invalid;
            mod = 0xb000000;
            allowAbs = 0;
        }
    }
    out = (Arg_8293D368 *)fn_82930318(0x50);
    out = out ? (Arg_8293D368 *)fn_829B3508(out, token, type, mod, reg, flags, 0) : 0;
    if (!out)
        return 0;
    if (symbol)
        out->symbol = symbol;
    if (index) {
        out->relative = index->relative;
        index->relative = 0;
        if (symbol)
            out->index = index->index + 1;
        else if (!out->type && out->relative && out->relative->type != 15)
            fn_82937A60(self, "An 'r' register can only use register aL with relative addressing.");
    }
    return out;
invalid:
    if (index) {
        if (!index->relative)
            fn_828FA8D8(self->diagnostics, token, 2005, "invalid register '%s[%u]'", name, index->index);
        else if (index->relative->type != -1)
            fn_828FA8D8(self->diagnostics, token, 2005, "invalid register '%s[...]'", name);
    } else
        fn_828FA8D8(self->diagnostics, token, 2005, "invalid register '%s'", name);
    self->errors = 1;
    out = (Arg_8293D368 *)fn_82930318(0x50);
    return out ? (Arg_8293D368 *)fn_829B3508(out, token, -1, 0, 0, 0, 0) : 0;
}

/* @@ end fn_8293A1A8 */

/* @@ begin fn_8293A7B0 */
extern int fn_82936130();
extern const unsigned char lbl_82032444[];
extern const unsigned char lbl_8315AC98[];

static __forceinline int predicate_8293A7B0(Instruction_8293D368 *inst)
{
    if (inst->predicate) {
        if (inst->predicate->modifiers == 0xd000000)
            return -1;
        return 1;
    }
    return 0;
}

int fn_8293A7B0(void *self, Instruction_8293D368 *vec, Instruction_8293D368 *scalar)
{
    unsigned sop, vop;
    bool sp, sk, vp, vk, sSpecial, vSpecial, sMov, vMov, vExport, vTemp, sExport, sTemp;
    Arg_8293D368 *third, *first, *vd, *sd;
    if (vec->kind != 2) {
        Instruction_8293D368 *temp = vec;
        vec = scalar;
        scalar = temp;
    }
    if (vec->kind != 2 || scalar->kind != 3) {
        fn_82937A60(self, "Only a vector instruction and a scalar instruction can be coissued.");
        return (int)vec;
    }
    sop = scalar->scalar;
    vop = vec->op;
    sp = sop >= 27 && sop <= 34;
    sk = sop >= 35 && sop <= 39;
    vp = vop >= 20 && vop <= 23;
    vk = vop >= 24 && vop <= 27;
    sSpecial = sp || sk;
    vSpecial = vp || vk;
    if (sSpecial && vSpecial) {
        fn_82937A60(
            self,
            "Can't coissue a predicate or kill instruction with another predicate or kill instruction.");
        return (int)vec;
    }
    sMov = sop == 23 || sop == 24 || sop == 252 || sop == 253;
    vMov = vop == 29 || vop == 244;
    if (sMov && vMov) {
        fn_82937A60(self, "Can't coissue two mova/maxa instructions.");
        return (int)vec;
    }
    third = vec->args[2];
    if (third && (first = scalar->args[0]) != 0) {
        unsigned n = 0, base, mask;
        const char *error;
        if (sop != 241) {
            if (sop == 243 || (sop > 251 && sop <= 253))
                n = 2;
            else
                n = lbl_8315AC98[sop];
        }
        error = n == 4 ? "Vector instruction third source argument is not compatible with scalar instruction "
                         "second source argument"
                       : "Vector instruction third source argument is not compatible with scalar instruction "
                         "source argument";
        if (third->type != first->type) {
            fn_82937A60(self, "%s: register type differs.", error);
            return (int)vec;
        }
        if (third->index != first->index) {
            fn_82937A60(self, "%s: register number differs.", error);
            return (int)vec;
        }
        if (third->modifiers != first->modifiers) {
            fn_82937A60(self, "%s: use of _abs and/or '-' differs.", error);
            return (int)vec;
        }
        if ((first->relative != 0) ^ (third->relative != 0) ||
            (third->relative && third->relative->type != first->relative->type)) {
            fn_82937A60(self, "%s: use of relative addressing ('aL') differs.", error);
            return (int)vec;
        }
        base = 0;
        if (vop >= 11 && vop <= 14)
            base = 5;
        mask = lbl_82032444[base + n];
        if ((fn_82936130(scalar, 0) & mask) != (third->swizzle & mask)) {
            fn_82937A60(self, "Vector instruction third source argument swizzle is not compatible with "
                              "scalar instruction swizzle.");
            return (int)vec;
        }
        if (n == 4) {
            fn_82937A60(self, "A three-input vector instruction cannot be co-issued with an addsc, subsc, or "
                              "mulsc scalar instruction.");
            return (int)vec;
        }
    }
    if (predicate_8293A7B0(vec) != predicate_8293A7B0(scalar)) {
        fn_82937A60(self, "Can't coissue instructions with incompatible predicates.");
        return (int)vec;
    }
    vd = vec->dest;
    sd = scalar->scalarDest;
    vExport = vd && vd->type != 0;
    vTemp = vd && vd->type == 0;
    sExport = sd && sd->type != 0;
    sTemp = sd && sd->type == 0;
    if (vExport && sExport && vd->index != sd->index) {
        fn_82937A60(self, "Can't coissue instructions that write to different output registers.");
        return (int)vec;
    }
    if ((vExport && sTemp) || (sExport && vTemp)) {
        fn_82937A60(self, "Can't coissue instructions where one instruction writes to an output register and "
                          "the other one writes to a temporary register.");
        return (int)vec;
    }
    vec->scalar = sop;
    vec->scalarFlags = scalar->scalarFlags;
    vec->scalarDest = scalar->scalarDest;
    if (!third)
        vec->args[2] = scalar->args[0];
    vec->args[3] = scalar->args[1];
    vec->kind = 4;
    return (int)vec;
}

/* @@ end fn_8293A7B0 */

/* @@ begin fn_8293AC38 */
extern const char lbl_821CD9BC[]; /* interpolators */
extern const char lbl_821CD9B4[]; /* colors */
extern const char lbl_821CD9AC[]; /* export */
extern const char lbl_820326A0[]; /* DoNotSerialize */
extern int fn_82936448();
extern int fn_82936530(void *, int *);
extern void fn_82937A60(void *self, const char *fmt, ...);

int fn_8293AC38(Shader_8293BBD8 *self, unsigned *words, Instruction_8293D368 *inst)
{
    bool failed = false;
    int count = 0, noSerialize, size;
    bool badStage = false, first = true, badSize = false, hasSerialize = false;
    const char *message;
    Option_8293B0B0 *option = inst->options;

    while (option) {
        Item_8293B0B0 *item = option->item;
        const char *key;
        void *value;
        option = option->next;
        key = item->name->text;
        value = item->value ? item->value + 16 : 0;
        if (!strcmp(key, lbl_821C44AC)) {
            ++count;
            if (self->stage == 1)
                badStage = true;
            if (item->value)
                badSize = true;
            words[1] = (words[1] & ~0x600) | 0x200;
        } else if (!strcmp(key, lbl_821CD9BC)) {
            ++count;
            if (self->stage == 1)
                badStage = true;
            if (item->value)
                badSize = true;
            words[1] = (words[1] & ~0x600) | 0x400;
        } else if (!strcmp(key, lbl_821CD9B4)) {
            ++count;
            if (self->stage != 1)
                badStage = true;
            if (item->value)
                badSize = true;
            words[1] = (words[1] & ~0x600) | 0x400;
        } else if (!strcmp(key, lbl_821CD9AC)) {
            if (fn_82936448(value, &size, 1, 2) < 0) {
                fn_82937A60(self, "export value must be either 1 or 2.");
                failed = true;
            } else {
                ++count;
                words[0] = (words[0] & ~7) | (size & 7);
                words[1] |= 0x600;
            }
        } else if (!strcmp(key, lbl_820326A0)) {
            if (hasSerialize) {
                fn_82937A60(self, "DoNotSerialize attribute defined more than once.");
                failed = true;
            } else {
                noSerialize = 0;
                hasSerialize = true;
                if (fn_82936530(value, &noSerialize) >= 0)
                    words[1] = (words[1] & ~0x100) | ((noSerialize & 1) << 8);
                else {
                    fn_82937A60(self, "DoNotSerialize attribute expects a boolean value");
                    failed = true;
                }
            }
        } else {
            fn_82937A60(self, "Unknown option %s\n", key);
            failed = true;
        }
        if (first) {
            if ((count == 0) && (!failed)) {
                fn_82937A60(self,
                            "Expected a buffer type (e.g. \"export\") as the first argument. Got %s instead.",
                            key);
                failed = true;
            }
            first = false;
        }
        if (badStage) {
            message = self->stage == 1 ? "pixel" : "vertex";
            fn_82937A60(self, "Buffer type \"%s\" is not legal for a %s shader.", key, message);
            failed = true;
            badStage = false;
        }
        if (badSize) {
            fn_82937A60(self, "Buffer type \"%s\" does not use a size value.", key);
            failed = true;
            badSize = false;
        }
        if ((1 < count) && (!failed)) {
            fn_82937A60(self, "More than one buffer type specified.\n");
            failed = true;
        }
    }
    if (!count && !failed) {
        if (self->stage == 1) {
            message = "colors or export";
        } else {
            message = "position, interpolators, or export";
        }
        fn_82937A60(self, "Alloc instruction needs a type argument. Expected %s", message);
        failed = true;
    }
    return failed ? 0x80004005 : 0;
}

/* @@ end fn_8293AC38 */

/* @@ begin fn_8293B0B0 */
void *fn_8293B0B0(void *self, Statement_8293B0B0 *stmt, const char *name, int strict)
{
    Option_8293B0B0 *node;
    void *result;
    bool failed;
    if (!stmt)
        return 0;
    result = 0;
    failed = false;
    node = stmt->options;
    while (node) {
        Item_8293B0B0 *item = node->item;
        const char *key;
        node = node->next;
        key = item->name->text;
        if (!strcmp(key, name)) {
            if (result) {
                fn_82937A60(self, "Option \"%s\" defined more than once.", name);
                return 0;
            }
            if (!item->value) {
                fn_82937A60(self, "Expected a value for option \"%s\".", name);
                return 0;
            }
            result = item->value + 16;
        } else if (strict) {
            fn_82937A60(self, "Unexpected option \"%s\". Expected \"%s\".", key, name);
            failed = true;
        }
    }
    return failed ? 0 : result;
}

/* @@ end fn_8293B0B0 */

/* @@ begin fn_8293B1B8 */
int fn_8293B1B8(void *self, Statement_8293B0B0 *stmt)
{
    int result = 0;
    void *option = fn_8293B0B0(self, stmt, "Yield", 1);
    if (option) {
        int value = 0;
        if (fn_82936530(option, &value) >= 0)
            result = value;
    }
    return result;
}

/* @@ end fn_8293B1B8 */

/* @@ begin fn_8293B218 */
int fn_8293B218(Shader_8293BBD8 *self, const char *key)
{
    int hr = 0;
    if (self->phase > 0) {
        fn_82937A60(self,
                    "config %s statements must appear before other ALU, flow, or config statements. (They "
                    "may appear after defconst statements.)",
                    key);
        hr = 0x80004005;
    }
    return hr;
}

/* @@ end fn_8293B218 */

/* @@ begin fn_8293B260 */
typedef struct {
    unsigned word;
    unsigned relative0 : 1, relative1 : 1, address : 1, predicated : 1, condition : 1;
    unsigned neg0 : 1, neg1 : 1, neg2 : 1, sw0 : 8, sw1 : 8, sw2 : 8;
    unsigned temp0 : 1, temp1 : 1, temp2 : 1, op : 5, reg0 : 8, reg1 : 8, reg2 : 8;
} ALU_8293B260;

void fn_8293B260(void *self, ALU_8293B260 *alu, unsigned src, Arg_8293D368 *arg)
{
    unsigned swizzle = 0, absolute = 0, negate = 0, reg = 0, temp = 0, i;
    for (i = 0; i < 4; ++i)
        swizzle |= (((arg->swizzle >> (2 * i)) - i) & 3) << (2 * i);
    switch (arg->modifiers) {
    case 0x01000000:
        negate = 1;
        break;
    case 0x0b000000:
        absolute = 1;
        break;
    case 0x0c000000:
        absolute = 1;
        negate = 1;
        break;
    }
    switch (arg->type) {
    case 0:
        temp = 1;
        reg = arg->index & 63;
        if (absolute)
            reg |= 128;
        if (arg->relative && arg->relative->type == 15)
            reg |= 64;
        break;
    case 2:
        reg = arg->index & 255;
        temp = 0;
        break;
    default:
        fn_82937A60(self,
                    "Unexpected register type for ALU instruction source argument %d. Only 'c' or 'r' "
                    "registers allowed.",
                    src + 1);
        break;
    }
    switch (src) {
    case 0:
        alu->sw0 = swizzle;
        alu->reg0 = reg;
        alu->neg0 = negate;
        alu->temp0 = temp;
        break;
    case 1:
        alu->sw1 = swizzle;
        alu->reg1 = reg;
        alu->neg1 = negate;
        alu->temp1 = temp;
        break;
    case 2:
        alu->sw2 = swizzle;
        alu->reg2 = reg;
        alu->neg2 = negate;
        alu->temp2 = temp;
        break;
    }
}

/* @@ end fn_8293B260 */

/* @@ begin fn_8293B3D8 */
extern unsigned fn_82935FA0(void *, unsigned);

typedef struct {
    unsigned exported : 1, reg : 6, mask : 8, clamp : 1, relative : 1, reserved : 15;
} Destination_8293B3D8;

typedef struct {
    unsigned scalarOp : 6, scalarClamp : 1, vectorClamp : 1, scalarMask : 4, vectorMask : 4;
    unsigned exported : 1, scalarRel : 1, scalarReg : 6, flags : 1, vectorRel : 1, vectorReg : 6;
} Output_8293B3D8;

void fn_8293B3D8(void *self, Output_8293B3D8 *out, Instruction_8293D368 *inst)
{
    Destination_8293B3D8 dest[2];
    unsigned i, channel, temps, exports;
    bool exporting;
    memset(dest, 0, sizeof(dest));
    for (i = 0; i < 2; ++i) {
        Arg_8293D368 *arg = (&inst->dest)[i];
        unsigned mask;
        if (!arg)
            continue;
        switch (arg->type) {
        case 0:
            dest[i].reg = arg->index;
            break;
        case 2:
            fn_82937A60(self, "Can't write to a 'c' register.");
            return;
        case 4:
        case 6:
        case 8:
            dest[i].exported = 1;
            dest[i].reg = arg->index;
            break;
        default:
            fn_82937A60(self, "Unknown output register type.");
            break;
        }
        mask = fn_82935FA0(self, arg->mask);
        if (mask == -1) {
            fn_82937A60(self, "Illegal mask for an ALU instruction.");
            break;
        }
        for (channel = 0; channel < 4; ++channel) {
            unsigned component = (mask >> (3 * channel)) & 7;
            switch (component) {
            case 0:
            case 7:
                dest[i].mask |= 0 << (channel * 2);
                break;
            case 1:
            case 2:
            case 3:
            case 4:
                if (component != channel + 1) {
                    fn_82937A60(self, "Bad Mask for channel '%c'", "xyzw"[channel]);
                    return;
                }
                dest[i].mask |= 1 << (channel * 2);
                break;
            case 5:
                if (!dest[i].exported) {
                    fn_82937A60(self,
                                "Destination mask of 0 only allowed when writing to an export register.");
                    return;
                }
                dest[i].mask |= 2 << (channel * 2);
                break;
            case 6:
                if (!dest[i].exported) {
                    fn_82937A60(self,
                                "Destination mask of 1 only allowed when writing to an export register.");
                    return;
                }
                dest[i].mask |= 3 << (channel * 2);
                break;
            }
        }
        dest[i].clamp = (&inst->vectorFlags)[i] >> 20;
        if (arg->relative) {
            if (dest[i].exported) {
                fn_82937A60(self, "You cannot use relative addressing with an export destination register.");
                return;
            }
            if (arg->relative->type != 15) {
                fn_82937A60(self,
                            "Only aL is allowed as a relative address register for a destination register.");
                return;
            }
            dest[i].relative = 1;
        }
    }
    temps = 0;
    exports = 0;
    for (i = 0; i < 2; ++i) {
        temps += !dest[i].exported && dest[i].mask;
        exports += dest[i].exported;
    }
    if (temps && exports) {
        fn_82937A60(self, "Scalar and vector output register types are incompatible.");
        return;
    }
    exporting = dest[0].exported || dest[1].exported;
    out->exported = exporting;
    if (exporting) {
        unsigned reg = dest[0].mask ? dest[0].reg : dest[1].reg;
        bool zero, unused;
        unsigned vmask, smask;
        int j;
        unsigned scalarChannels;
        if (reg != dest[1].reg && dest[1].mask) {
            fn_82937A60(self, "Coissued instructions must write to the same export register.");
            return;
        }
        out->vectorReg = reg;
        zero = false;
        unused = false;
        scalarChannels = dest[1].mask;
        vmask = 0;
        smask = 0;
        for (j = 0; j < 4; ++j) {
            unsigned v = (dest[0].mask >> (j * 2)) & 3;
            unsigned s = (scalarChannels >> (j * 2)) & 3;
            unsigned value, scalar, vector;
            if (v == 1 && s == 1) {
                fn_82937A60(self, "Both scalar and vector operations are trying to write to channel %c.",
                            "xyzw"[j]);
                return;
            }
            if (v != s && v >= 1 && s >= 1) {
                fn_82937A60(self, "Incompatible scalar and vector mask values for channel %c.", "xyzw"[j]);
                return;
            }
            value = v;
            if (!value) {
                value = s;
                if (s == 1)
                    value = 4;
            }
            scalar = 0;
            vector = 0;
            switch (value) {
            case 0:
                unused = true;
                scalar = 0;
                vector = 0;
                break;
            case 1:
                scalar = 0;
                vector = 1;
                break;
            case 2:
                zero = true;
                scalar = 0;
                vector = 0;
                break;
            case 3:
                scalar = 1;
                vector = 1;
                break;
            case 4:
                scalar = 1;
                vector = 0;
                break;
            }
            vmask |= vector << j;
            smask |= scalar << j;
        }
        out->vectorMask = vmask;
        out->scalarMask = smask;
        if (zero && unused)
            fn_82937A60(self, "Can't use both 0 and _ in the same export mask.");
        if (zero)
            out->scalarRel = 1;
    } else {
        int j;
        for (j = 0; j < 2; ++j) {
            unsigned mask = 0;
            for (channel = 0; channel < 4; ++channel)
                if (((dest[j].mask >> (channel * 2)) & 3) == 1)
                    mask |= 1 << channel;
            if (j == 0) {
                out->vectorReg = dest[0].reg;
                out->vectorRel = dest[0].relative;
                out->vectorMask = mask;
            } else {
                out->scalarReg = dest[j].reg;
                out->scalarRel = dest[j].relative;
                out->scalarMask = mask;
            }
        }
    }
    out->vectorClamp = dest[0].clamp;
    out->scalarClamp = dest[1].clamp;
}

/* @@ end fn_8293B3D8 */

/* @@ begin fn_8293B8F8 */
extern void fn_82937A60(void *self, const char *fmt, ...);

int fn_8293B8F8(void *self, Operand_8293B8F8 *op, const char *name)
{
    unsigned int mod = op->mod;
    int err = 0;
    if (mod == 0x1000000 || mod == 0xc000000) {
        fn_82937A60(self, "A '-' modifier is not allowed on a fetch instruction %s register.", name);
        err = 1;
    }
    if (mod == 0xb000000 || mod == 0xc000000) {
        fn_82937A60(self, "An _abs modifier is not allowed on a fetch instruction %s register.", name);
        err = 1;
    }
    return err;
}

/* @@ end fn_8293B8F8 */

/* @@ begin fn_8293B978 */
extern const unsigned lbl_82032E0C[];

void fn_8293B978(void *self, unsigned *words, Instruction_8293D368 *inst, unsigned kind)
{
    unsigned a = words[0], b = words[1], c = words[2];
    int pred = predicate_8293A7B0(inst);
    if (pred) {
        b |= 0x80000000;
        c = (c & 0x7fffffff) | ((unsigned)(pred > 0) << 31);
    }
    if ((a & 31) <= 19) {
        Arg_8293D368 *dest = inst->dest;
        unsigned mask;
        if (fn_8293B8F8(self, (Operand_8293B8F8 *)dest, "destination"))
            return;
        if (dest->type) {
            fn_82937A60(self, "Fetch instructions can only fetch to temporary registers.");
            return;
        }
        a = (a & ~0x3f000) | ((dest->index & 63) << 12);
        if (dest->relative) {
            if (dest->relative->type != 15) {
                fn_82937A60(self, "Only register aL is allowed for fetch instruction destination register "
                                  "relative addressing.");
                return;
            }
            a |= 0x40000;
        }
        mask = dest->mask;
        b = (b & ~0xfff) | (lbl_82032E0C[mask & 7] & 7) | ((lbl_82032E0C[(mask >> 3) & 7] & 7) << 3) |
            ((lbl_82032E0C[(mask >> 6) & 7] & 7) << 6) | ((lbl_82032E0C[(mask >> 9) & 7] & 7) << 9);
    } else
        b |= 0xfff;
    if (kind != 1) {
        Arg_8293D368 *src = inst->args[0];
        unsigned swizzle;
        if (src->type) {
            fn_82937A60(self, "For a fetch instruction the source must be a temporary register.");
            return;
        }
        if (src->relative) {
            if (src->relative->type != 15) {
                fn_82937A60(
                    self,
                    "Only register aL is allowed for fetch instruction source register relative addressing.");
                return;
            }
            a |= 0x800;
        }
        if (fn_8293B8F8(self, (Operand_8293B8F8 *)src, "source"))
            return;
        a = (a & ~0x7e0) | ((src->index & 63) << 5);
        swizzle = src->swizzle;
        switch (a & 31) {
        case 0:
            a = (a & 0x3fffffff) | (swizzle << 30);
            break;
        case 24:
            a = (a & 0x3ffffff) | (swizzle << 26);
            if (((a >> 26) & 3) != ((a >> 28) & 3) || ((a >> 26) & 3) != (a >> 30) ||
                ((a >> 26) & 3) != ((swizzle >> 6) & 3))
                fn_82937A60(self, "setTexLOD source swizzle must be a single channel such as \".x\".");
            goto done;
        case 18:
            a = (a & 0x3ffffff) | (swizzle << 26);
            if (((a >> 28) & 3) != (a >> 30) || ((a >> 28) & 3) != ((swizzle >> 6) & 3))
                fn_82937A60(self, "getGradients source swizzle must specify at most two channels.");
            break;
        default:
            a = (a & 0x3ffffff) | (swizzle << 26);
            if (((a >> 24) ^ swizzle) & 0xc0)
                fn_82937A60(self, "This instruction's source swizzle must specify at most 3 channels.");
            break;
        }
    }
done:
    words[0] = a;
    words[1] = b;
    words[2] = c;
}

/* @@ end fn_8293B978 */

/* @@ begin fn_8293BBD8 */
void fn_8293BBD8(Shader_8293BBD8 *self)
{
    unsigned count, last, i;
    char prefix;
    if (self->flags & 8)
        return;
    count = 0;
    last = 0;
    for (i = 0; i < 16; ++i) {
        if (self->interpolators[i]) {
            ++count;
            last = i;
        }
    }
    if (count && count != last + 1) {
        int pixel = self->stage == 1;
        prefix = pixel ? 'r' : 'o';
        fn_82937A60(self,
                    "Unless config CustomInterpolatorOrder=true interpolators must be declared contiguously "
                    "starting from %c0.",
                    prefix);
        for (i = 0; i < last; ++i) {
            if (!self->interpolators[i])
                fn_82937A60(self, "Missing a declaration for interpolator %c%d.", prefix, i);
        }
    }
}

/* @@ end fn_8293BBD8 */

/* @@ begin fn_8293BCC0 */
extern int fn_828F5688(void *, int);
extern unsigned char fn_829355C0(const char *);
extern int fn_829356D8(void *, void *);
extern const char lbl_8202CFA0[], lbl_82196F18[], lbl_82196F10[], lbl_821CE7D4[], lbl_820320F8[];

int fn_8293BCC0(Shader_8293BBD8 *self)
{
    LexerToken_82939170 *token;
    for (;;) {
        if (self->advance && fn_829356D8(self->input, &self->token) < 0) {
            self->errors = 1;
            self->field38 = 1;
            return -1;
        }
        token = &self->token;
        self->advance = 1;
        if (self->token.kind != 12) {
            switch ((unsigned char)self->field8) {
            case 0:
                if (self->token.kind == 9 && fn_829355C0(self->token.value.name)) {
                    fn_828F5688(self->input, 1);
                    self->field8 = 1;
                }
                break;
            case 1:
                if (self->token.kind == 1 && !self->token.value.chars[1] &&
                    self->token.value.chars[0] == '.') {
                    self->field8 = 2;
                    break;
                }
                self->field8 = 0;
                fn_828F5688(self->input, 0);
                break;
            case 2:
                self->field8 = 0;
                fn_828F5688(self->input, 0);
                break;
            }
        }
        switch ((unsigned)token->kind) {
        case 0:
            return 0x118;
        case 1:
            if (!self->token.value.chars[1])
                return (unsigned char)self->token.value.chars[0];
            return 0x118;
        case 2:
        case 3:
        case 4:
            return 0x116;
        case 5:
        case 6:
        case 7:
        case 8:
            return 0x117;
        case 9:
            if (!strcmp(self->token.value.name, lbl_8202CFA0))
                return 0x101;
            if (!strcmp(self->token.value.name, lbl_82196F18))
                return 0x119;
            if (!strcmp(self->token.value.name, lbl_82196F10))
                return 0x11a;
            if (!strcmp(self->token.value.name, lbl_821CE7D4))
                return 0x11b;
            if (!strcmp(self->token.value.name, lbl_820320F8))
                return fn_82939CE8(self, token);
            return fn_82937AA8(self, token);
        case 10:
        case 11:
            return 0x118;
        case 12:
            continue;
        case 13:
            return -1;
        default:
            return 0x118;
        }
    }
}

/* @@ end fn_8293BCC0 */

/* @@ begin fn_8293BF58 */
extern int fn_82936448();
extern int fn_82936530(void *, int *);
extern void fn_82937A60(void *self, const char *fmt, ...);

typedef struct {
    const char *name;
    int pixel, vertex;
    unsigned char index, kind;
    unsigned short reserved;
    unsigned range;
} Config_8293BF58;

typedef struct {
    const char *name;
    unsigned char value;
} ConfigValue_8293BF58;

extern const Config_8293BF58 lbl_8315AB80[];

int fn_8293BF58(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    const int failure = 0x80004005;
    int hr = 0;
    Option_8293B0B0 *option;
    if (inst->serialize) {
        fn_82937A60(self, "Config statements cannot be serialized.");
        hr = failure;
    }
    option = inst->options;
    while (option) {
        Item_8293B0B0 *item = option->item;
        const char *key;
        LexerToken_82939170 *token;
        bool found;
        unsigned i;
        const Config_8293BF58 *config = lbl_8315AB80;
        option = option->next;
        key = item->name->text;
        token = item->value ? (LexerToken_82939170 *)(item->value + 16) : 0;
        found = false;
        for (i = 0; i < 14; ++i, ++config) {
            unsigned value;
            int parsed;
            if (found)
                break;
            if (strcmp(key, config->name))
                continue;
            found = true;
            if (!(self->pixel ? config->pixel : config->vertex)) {
                fn_82937A60(self, "Config %s is not valid in a %s shader", config->name,
                            self->pixel ? "pixel" : "vertex");
                hr = failure;
            }
            value = 1u << config->index;
            if (self->configMask & value) {
                fn_82937A60(self, "Config %s has already been set.", config->name);
                hr = failure;
            }
            self->configMask |= value;
            if (!self->field12c) {
                fn_82937A60(self, "config statements must come before non-config statements.");
                hr = failure;
            }
            value = 0;
            parsed = 0;
            if (hr < 0)
                continue;
            switch (config->kind) {
            case 0:
                if (!token || token->kind != 9) {
                    fn_82937A60(self, "Config %s expected a symbolic value.", config->name);
                    hr = failure;
                } else {
                    const char *symbol = token->value.name;
                    const ConfigValue_8293BF58 *entry = (const ConfigValue_8293BF58 *)config->range;
                    while (entry->name && strcmp(symbol, entry->name))
                        ++entry;
                    if (!entry->name) {
                        fn_82937A60(self, "Config %s unknown value \"%s\".", config->name, symbol);
                        hr = failure;
                        break;
                    }
                    value = entry->value;
                }
                break;
            case 1:
                hr = fn_82936530(token, &parsed);
                if (hr < 0)
                    fn_82937A60(self, "Config %s expected an boolean value.", config->name);
                value = parsed;
                break;
            case 2:
                hr = fn_82936448(token, &parsed, 0, config->range);
                if (hr < 0) {
                    fn_82937A60(self, "Config %s expected an integer value between 0 and %d.", config->name,
                                config->range);
                    hr = failure;
                    continue;
                }
                value = parsed;
                break;
            }
            if (hr < 0)
                continue;
            switch (config->index) {
            case 0:
                self->resources = (self->resources & ~0x3fu) | (value & 0x3f);
                break;
            case 1:
                self->resources = (self->resources & ~0x3f00u) | ((value & 0x3f) << 8);
                break;
            case 2:
                self->resources = (self->resources & ~0x10000u) | ((value & 0x1) << 16);
                break;
            case 3:
                self->resources = (self->resources & ~0x20000u) | ((value & 0x1) << 17);
                break;
            case 4:
                self->resources = (self->resources & ~0x40000u) | ((value & 0x1) << 18);
                break;
            case 5:
                self->resources = (self->resources & ~0x80000u) | ((value & 0x1) << 19);
                break;
            case 6:
                self->resources = (self->resources & ~0xf00000u) | ((value & 0xf) << 20);
                break;
            case 7:
                self->resources = (self->resources & ~0x7000000u) | ((value & 0x7) << 24);
                break;
            case 8:
                self->resources = (self->resources & ~0x8000000u) | ((value & 0x1) << 27);
                break;
            case 9:
                self->resources = (self->resources & ~0x70000000u) | ((value & 0x7) << 28);
                break;
            case 10:
                self->resources = (self->resources & ~0x80000000u) | ((value & 0x1) << 31);
                break;
            case 11:
                self->field124 = (self->field124 & ~0x1u) | (value & 0x1);
                break;
            case 12:
                self->field124 = (self->field124 & ~0x2u) | ((value & 0x1) << 1);
                break;
            case 13:
                self->field124 = (self->field124 & ~0xff00u) | ((value & 0xff) << 8);
                break;
            case 14:
                self->field124 = (self->field124 & ~0x10000u) | ((value & 0x1) << 16);
                break;
            case 15:
                self->field124 = (self->field124 & ~0x20000u) | ((value & 0x1) << 17);
                break;
            case 16:
                self->field124 = (self->field124 & ~0x40000u) | ((value & 0x1) << 18);
                break;
            case 17:
                if (value)
                    self->flags |= 8;
                break;
            case 18:
                if (!value)
                    self->flags |= 0x20;
                break;
            case 21:
                if (!value)
                    self->flags |= 0x80;
                break;
            case 19:
                if (!value)
                    self->flags |= 0x10;
                break;
            case 20:
                hr = fn_8293B218(self, key);
                if (hr >= 0 && value)
                    self->flags |= 0x40;
                break;
            }
        }
        if (!found) {
            fn_82937A60(self, "Config unknown option name \"%s\".", key);
            hr = failure;
        }
    }
    return hr;
}

/* @@ end fn_8293BF58 */

/* @@ begin fn_8293C408 */
extern void fn_82635A30(void *, unsigned);
extern void fn_82635A38(void *, unsigned);
extern void fn_82BD8FD0(void *, int);

unsigned fn_8293C408(Shader_8293BBD8 *self, int begin)
{
    if (!self->configured) {
        self->configured = 1;
        fn_8293BBD8(self);
        fn_82635A30(self->writer, self->flags);
    }
    if (begin) {
        switch (self->phase) {
        case 0:
            self->phase = 1;
            fn_82635A38(self->writer, self->flags & 0xf8);
            if (self->debug)
                fn_82BD8FD0(self->debug, 0);
            break;
        case 2:
            self->phase = 3;
            fn_82635A38(self->writer, (self->flags & 0xf8) | 1);
            if (self->debug)
                fn_82BD8FD0(self->debug, 1);
            break;
        }
    }
    return (unsigned)self->writer;
}

/* @@ end fn_8293C408 */

/* @@ begin fn_8293C4C0 */
static __forceinline unsigned testBit_8293C4C0(unsigned *bits, unsigned n)
{
    return bits[n >> 5] & (1u << (n & 31));
}

static __forceinline void setBit_8293C4C0(unsigned *bits, unsigned n)
{
    bits[n >> 5] |= 1u << (n & 31);
}

extern void fn_82635B30(unsigned, unsigned, int);
extern void fn_82635BB0(unsigned, unsigned, const int *);
extern void fn_82635C30(unsigned, unsigned, const float *);
extern void fn_82635D20(unsigned, unsigned, unsigned, unsigned);
extern void fn_82635DB8(unsigned, unsigned, unsigned, unsigned);
extern const char *lbl_8315ACF0[];

int fn_8293C4C0(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    unsigned mask, reg, usage, index, mode, semantic, conflict;
    int i;
    Arg_8293D368 *dest;
    int values[4];
    float floats[4];
    int invalid;
    unsigned writer;
    self->field12c = 0;
    switch (inst->op) {
    case 248: {
        bool temporary;
        unsigned channels;
        if (inst->serialize)
            fn_82937A60(self, "dcl statements cannot be serialized.");
        dest = inst->dest;
        temporary = dest->type == 0;
        usage = inst->semantic & 15;
        index = (inst->semantic >> 16) & 15;
        mode = (inst->vectorFlags >> 22) & 1;
        if (inst->vectorFlags & 0x800000)
            mode = 2;
        channels = dest->mask;
        mask = 0;
        for (i = 0; i < 4; ++i) {
            switch ((channels >> (3 * i)) & 7) {
            case 1:
                mask |= 1;
                break;
            case 2:
                mask |= 2;
                break;
            case 3:
                mask |= 4;
                break;
            case 4:
                mask |= 8;
                break;
            case 5:
                fn_82937A60(self, "Mask 0 not allowed.");
                return 0x80004005;
            case 6:
                fn_82937A60(self, "Mask 1 not allowed.");
                return 0x80004005;
            case 7:
                fn_82937A60(self, "Mask _ not allowed.");
                break;
            }
        }
        if (!self->stage && temporary) {
            if (usage != 9 && (usage <= 13 || usage > 15)) {
                fn_82937A60(self, "Illegal semantic for vertex shader \"r\" register. Only \"index\" and "
                                  "\"barycentric\" semantics are allowed.");
                return 0x80004005;
            }
            semantic = usage * 16 + index;
            if (testBit_8293C4C0(self->indexSemantics, semantic)) {
                const char *name = usage == 9 ? "index" : usage == 14 ? "barycentric" : "quadid";
                fn_82937A60(self, "Semantic %s%d has already been declared", name, index);
                return 0x80004005;
            }
            setBit_8293C4C0(self->indexSemantics, semantic);
            reg = dest->index;
            if (reg >= 2) {
                fn_82937A60(self, "vertex shader index declarations can only apply to registers r0..r1\n");
                return 0x80004005;
            }
            conflict = self->indexMasks[reg] & mask;
            if (conflict) {
                fn_82937A60(self, "This index declaration conflicts with existing declarations for r%d.%s",
                            reg, lbl_8315ACF0[conflict]);
                return 0x80004005;
            }
            self->indexMasks[reg] |= mask;
            writer = fn_8293C408(self, 1);
            fn_82635DB8(writer, reg, mask, (unsigned char)((usage << 4) | (index & 15)));
        } else {
            char prefix;
            /* Mode occupies the top two bits of the ten-bit semantic. */
            semantic = (((usage & ~0x30u) | ((mode & 3) << 4)) & 0x3f) << 4 | (index & 15);
            if (testBit_8293C4C0(self->semantics, semantic & 255)) {
                fn_82937A60(self, "This combination of usage and index has already been declared.\n");
                return 0x80004005;
            }
            setBit_8293C4C0(self->semantics, semantic & 255);
            reg = dest->index;
            prefix = self->pixel ? 'r' : 'o';
            if (reg > 15) {
                fn_82937A60(self, "register must be between %c0 and %c15", prefix, prefix);
                return 0x80004005;
            }
            if (usage == 9) {
                fn_82937A60(self,
                            "Usage \"index\" is only allowed for a vertex shader index (\"r\") declaration.");
                return 0x80004005;
            }
            if (usage == 14) {
                fn_82937A60(
                    self,
                    "Usage \"barycentric\" is only allowed for a vertex shader index (\"r\") declaration).");
                return 0x80004005;
            }
            if (dest->type != (self->pixel ? 0 : 6)) {
                fn_82937A60(self, "%s shader declarations must use an \"%c\" register.",
                            self->pixel ? "pixel" : "vertex", prefix);
                return 0x80004005;
            }
            conflict = self->interpolators[reg] & mask;
            if (conflict) {
                fn_82937A60(self, "This declaration conflicts with existing declarations for %d.%s", reg,
                            lbl_8315ACF0[conflict]);
                return 0x80004005;
            }
            self->interpolators[reg] |= mask;
            writer = fn_8293C408(self, 1);
            fn_82635D20(writer, reg, mask, semantic);
        }
        break;
    }
    case 247: {
        int value;
        if (inst->serialize)
            fn_82937A60(self, "defb statements cannot be serialized.");
        dest = inst->dest;
        if (dest->type == 14) {
            reg = dest->index;
            value = inst->args[0]->index != 0;
            if (testBit_8293C4C0(self->boolConstants, reg)) {
                fn_82937A60(self, "Multiple definitions of the same constant: b%d", reg);
                break;
            }
            setBit_8293C4C0(self->boolConstants, reg);
            writer = fn_8293C408(self, 1);
            fn_82635B30(writer, reg, value);
        } else {
            fn_82937A60(self, "Expected dest to be a \"b\" register.");
        }
        break;
    }
    case 246:
        if (inst->serialize)
            fn_82937A60(self, "defi statements cannot be serialized.");
        dest = inst->dest;
        if (dest->type == 7) {
            invalid = false;
            for (i = 0; i < 4; ++i) {
                int kind = inst->args[i]->type;
                if (kind == 2 || kind == 4)
                    values[i] = inst->args[i]->index;
            }
            if (values[0] < 0 || values[0] > 255) {
                fn_82937A60(self, "The first component of an 'i' constant must be in the range 0..255.");
                invalid = true;
            }
            if (values[1] < 0 || values[1] > 255) {
                fn_82937A60(self, "The second component of an 'i' constant must be in the range 0..255.");
                invalid = true;
            }
            if (values[2] < -128 || values[2] > 127) {
                fn_82937A60(self, "The third component of an 'i' constant must be in the range -128..127.");
                invalid = true;
            }
            if (values[3]) {
                fn_82937A60(self, "The fourth component of an 'i' constant must be zero.");
                invalid = true;
            }
            reg = dest->index;
            if (testBit_8293C4C0(self->intConstants, reg)) {
                fn_82937A60(self, "Multiple definitions of the same constant: i%d", reg);
                break;
            }
            if (!invalid) {
                setBit_8293C4C0(self->intConstants, reg);
                writer = fn_8293C408(self, 1);
                fn_82635BB0(writer, reg, values);
            }
        } else {
            fn_82937A60(self, "Expected dest to be an \"i\" register.");
        }
        break;
    case 245:
        if (inst->serialize)
            fn_82937A60(self, "def statements cannot be serialized.");
        dest = inst->dest;
        if (dest->type == 2) {
            for (i = 0; i < 4; ++i) {
                Arg_8293D368 *arg = inst->args[i];
                int kind = numberType_82939170(arg->type);
                if (kind != 5)
                    fn_82937A60(self, "Floating point number expected.\n");
                else
                    floats[i] = (float)*(double *)&arg->index;
            }
            reg = dest->index;
            if (testBit_8293C4C0(self->floatConstants, reg)) {
                fn_82937A60(self, "Multiple definitions of the same constant: c%d", reg);
                break;
            }
            setBit_8293C4C0(self->floatConstants, reg);
            writer = fn_8293C408(self, 1);
            fn_82635C30(writer, reg, floats);
        } else {
            fn_82937A60(self, "Expected dest to be a \"c\" register.");
        }
        break;
    }
    return 0;
}

/* @@ end fn_8293C4C0 */

/* @@ begin fn_8293CBC8 */
static __forceinline unsigned validSwizzle_8293CBC8(unsigned sw, unsigned channels)
{
    if (channels == 1)
        return sw == (sw & 3) * 0x55;
    return sw == (((sw >> 2) & 3) * 0x54 | (sw & 3));
}

extern int fn_82635EE8(unsigned, ALU_8293B260 *);
extern void fn_82635FD0(int, int, int);
extern void fn_82A9F7E0(int, int, int, int, int, int, int);
extern const char lbl_821CE368[];

int fn_8293CBC8(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    ALU_8293B260 alu;
    int pred;
    bool skipVector, skipScalar;
    unsigned writer, index;
    self->field12c = 0;
    memset(&alu, 0, sizeof(alu));
    alu.temp0 = alu.temp1 = alu.temp2 = 1;
    pred = predicate_8293A7B0(inst);
    if (pred) {
        alu.predicated = 1;
        alu.condition = pred > 0;
    }
    skipVector = inst->kind == 3;
    skipScalar = inst->kind == 2;
    if (inst->kind == 2 || inst->kind == 4) {
        switch (inst->op) {
        case 240:
            skipVector = true;
            break;
        case 242:
            inst->op = 2;
            inst->args[1] = inst->args[0];
            break;
        case 244:
            inst->op = 29;
            inst->args[1] = inst->args[0];
            break;
        }
        if (!skipVector) {
            unsigned i, count;
            alu.op = inst->op;
            count = lbl_8315AC98[0x34 + alu.op];
            for (i = 0; i < count; ++i)
                if (inst->args[i])
                    fn_8293B260(self, &alu, i, inst->args[i]);
        }
    }
    if (inst->kind == 3 || inst->kind == 4) {
        unsigned slot = inst->kind == 3 ? 0 : 2;
        unsigned op = inst->scalar;
        bool single = false;
        Arg_8293D368 *src = inst->args[slot];
        switch (op) {
        case 241:
            skipScalar = true;
            break;
        case 243:
            op = 5;
            single = true;
            break;
        case 252:
            op = 23;
            single = true;
            break;
        case 253:
            op = 24;
            single = true;
            break;
        }
        if (single && !validSwizzle_8293CBC8(src->swizzle, 1)) {
            fn_82937A60(self, "Scalar operations with one input must use a swizzle where the x,y,z, and w "
                              "channels are the same.");
            return 0x80004005;
        }
        alu.word = (alu.word & 0x3ffffff) | (op << 26);
        if (!skipScalar && (inst->kind == 3 || lbl_8315AC98[0x34 + inst->op] < 3)) {
            unsigned count = lbl_8315AC98[op];
            if (count) {
                unsigned sw = src->swizzle;
                unsigned *psw = &src->swizzle;
                if (count == 1) {
                    int ok = (count == 1) ? (sw == (sw & 3) * 0x55) : 1;
                    if (!ok) {
                        fn_82937A60(self, "Scalar operations with one input must use a swizzle where the "
                                          "x,y,z, and w channels are the same.");
                        return 0x80004005;
                    }
                } else {
                    int ok = 1;
                    switch (count) {
                    case 4:
                        if (!validSwizzle_8293CBC8(sw, 1))
                            ok = 0;
                        else
                            ok = validSwizzle_8293CBC8(inst->args[slot + 1]->swizzle, 1);
                        break;
                    case 2:
                        ok = validSwizzle_8293CBC8(sw, 2);
                        break;
                    }
                    if (!ok) {
                        fn_82937A60(self, "Scalar operations with two inputs must use a swizzle where the y, "
                                          "z, and w channels are the same.");
                        return 0x80004005;
                    }
                    *psw = fn_82936130(inst, slot);
                }
                fn_8293B260(self, &alu, 2, src);
                if (count == 4) {
                    Arg_8293D368 *second;
                    unsigned channel, reg;
                    if (src->type != 2) {
                        fn_82937A60(self, "The first source to an addsc, mulsc, or subsc instruction must be "
                                          "a \"c\" register.");
                        return 0x80004005;
                    }
                    second = inst->args[slot + 1];
                    if (!second || second->type != 0) {
                        fn_82937A60(self, "The second source to an addsc, mulsc, or subsc instruction must "
                                          "be an \"r\" register.");
                        return 0x80004005;
                    }
                    channel = (*psw >> 6) & 3;
                    if (channel == (*psw & 3)) {
                        fn_82937A60(self,
                                    "The two sources to an addsc, mulsc, or subsc instruction must have "
                                    "different swizzles. Both are currently '%c'.",
                                    lbl_821CE368[channel]);
                        return 0x80004005;
                    }
                    if (inst->args[slot]->modifiers != second->modifiers) {
                        fn_82937A60(self, "Both source arguments to an addsc, mulsc, or subsc instruction "
                                          "must have the same \"_abs\" and/or \"-\" modifiers.");
                        return 0x80004005;
                    }
                    reg = second->index;
                    alu.sw2 = (alu.sw2 & ~0x3c) | (reg & 0x3c);
                    alu.temp2 = reg >> 1;
                    alu.word = (alu.word & ~0x4000000) | ((reg & 1) << 26);
                }
            }
        }
    }
    if (skipScalar)
        alu.word = (alu.word & 0x3ffffff) | 0xc8000000;
    if (skipVector)
        alu.op = 2;
    fn_8293B3D8(self, (Output_8293B3D8 *)&alu, inst);
    {
        unsigned relative[3];
        unsigned address = 0, loop = 0, constants = 0, absolute = 0, plain = 0;
        int i;
        memset(relative, 0, sizeof(relative));
        for (i = 0; i < 3; ++i) {
            Arg_8293D368 *arg;
            if (inst->kind == 3) {
                if (i != 2)
                    continue;
                arg = inst->args[0];
            } else
                arg = inst->args[i];
            if (arg && arg->type == 2) {
                unsigned indexed = 0;
                if (arg->modifiers == 0xb000000 || arg->modifiers == 0xc000000)
                    ++absolute;
                else
                    ++plain;
                if (arg->relative) {
                    if (arg->relative->type == 15)
                        ++loop;
                    else
                        ++address;
                    indexed = 1;
                }
                relative[constants++] = indexed;
            }
        }
        if (absolute) {
            if (plain)
                fn_82937A60(self, "Inconsistent use of _abs modifiers on constant registers. Either no "
                                  "constant register uses _abs or all constant registers must use _abs");
            else
                alu.word |= 0x80;
        }
        if (loop && address)
            fn_82937A60(self, "Incompatible source constant register relative addressing: c[aL] and c[a0] "
                              "can't be used in the same instruction.");
        if (constants == 3 && relative[1] != relative[2] && relative[1] != -1 && relative[2] != -1)
            fn_82937A60(self, "When three constants are used in one instruction, the second and third "
                              "constant must either both be non-relative, or both be relative.");
        alu.address = address != 0;
        alu.relative0 = relative[0] == 1;
        alu.relative1 = relative[1] != -1 ? relative[1] : relative[2] == 1;
    }
    writer = fn_8293C408(self, 1);
    index = fn_82635EE8(writer, &alu);
    if (inst->serialize)
        fn_82635FD0(writer, index, 1);
    if (self->emitDebug)
        fn_82A9F7E0(self->debug, 1, index, inst->line, inst->column, -1, 0);
    return 0;
}

/* @@ end fn_8293CBC8 */

/* @@ begin fn_8293D1E0 */
extern int fn_82635E70(unsigned, unsigned *, unsigned);
extern int fn_82635ED0(unsigned, unsigned *, int, unsigned);
extern void fn_82635FD0(int, int, int);
extern int fn_82936610(Instruction_8293D368 *, unsigned *, int *, unsigned *, unsigned char *, void *,
                       void *);
extern void fn_82A9F7E0(int, int, int, int, int, int, int);

int fn_8293D1E0(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    unsigned char flag;
    unsigned value;
    int semantic;
    unsigned words[3];
    unsigned op, writer, index;
    self->field12c = 0;
    flag = 0;
    fn_82936610(inst, words, &semantic, &value, &flag, fn_82937A60, self);
    op = inst->op;
    fn_8293B978(self, words, inst, op);
    if (op == 2) {
        unsigned reg;
        if (inst->args[1]->type != -1003) {
            fn_82937A60(self, "Third argument must be a vertex fetch (vf) constant.");
            return 0x80004005;
        }
        reg = 95 - inst->args[1]->index;
        words[0] = (words[0] & ~0x7f00000) | ((((reg / 3 & ~0x60) | ((reg % 3 & 3) << 5)) & 127) << 20);
    }
    writer = fn_8293C408(self, 1);
    if (!op) {
        if (semantic == -1) {
            fn_82937A60(self, "Expected a semantic as the third argument of a vfetch statement.");
        } else if (self->stage == 1) {
            fn_82937A60(self, "vfetch with semantic is not valid in a pixel shader.");
        } else {
            index = fn_82635ED0(writer, words, semantic, value);
            goto emitted;
        }
        return 0;
    }
    index = fn_82635E70(writer, words, value);
emitted:
    if (inst->serialize)
        fn_82635FD0(writer, index, 1);
    if (self->emitDebug)
        fn_82A9F7E0(self->debug, 1, index, inst->line, inst->column, -1, 0);
    return 0;
}

/* @@ end fn_8293D1E0 */

/* @@ begin fn_8293D368 */
extern void fn_82936B10(Instruction_8293D368 *, unsigned *, unsigned char *, void *, void *);
extern int fn_82635E18(unsigned, unsigned *);

int fn_8293D368(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    unsigned char flag;
    unsigned words[3];
    unsigned writer, index;
    self->field12c = 0;
    flag = 0;
    fn_82936B10(inst, words, &flag, fn_82937A60, self);
    fn_8293B978(self, words, inst, 3);
    if ((words[0] & 31) <= 19) {
        if (inst->args[1]->type != -1002) {
            fn_82937A60(self, "Second source argument must be a texture fetch (tf) constant.");
            return 0x80004005;
        }
        words[0] = ((inst->args[1]->index & 31) << 20) | (words[0] & ~0x1f00000);
    }
    writer = fn_8293C408(self, 1);
    index = fn_82635E18(writer, words);
    if (inst->serialize)
        fn_82635FD0(writer, index, 1);
    if (self->emitDebug)
        fn_82A9F7E0(self->debug, 1, index, inst->line, inst->column, -1, 0);
    return 0;
}

/* @@ end fn_8293D368 */

/* @@ begin fn_8293D470 */
extern int fn_82635FE8();
extern int fn_82930318();
extern int fn_82930358();
extern int fn_82937188();
extern unsigned lbl_82031798;

void fn_8293D470(Shader_8293BBD8 *self, Instruction_8293D368 *inst, unsigned arg)
{
    Arg_8293D368 *operand = inst->args[arg];
    Label_8293D470 *label, *use;
    unsigned id, pos;
    if (operand->type != 18) {
        fn_82937A60(self, "Expected argument %d to be a label.", arg);
        return;
    }
    id = operand->index;
    pos = fn_82635FE8(fn_8293C408(self, 1));
    {
        Label_8293D470 *scan = self->labels;
        while (scan && scan->id != id)
            scan = scan->next;
        label = scan;
    }
    if (!label)
        label = (Label_8293D470 *)fn_82937188(self, id, ~0u);
    {
        Label_8293D470 *node;
        node = (Label_8293D470 *)fn_82930318(sizeof(*node));
        if (node) {
            fn_82930358(node);
            node->offset = -1;
            node->id = -1;
            node->vtable = &lbl_82031798;
            use = node;
        } else
            use = 0;
    }
    use->offset = pos;
    use->next = label->uses;
    label->uses = use;
}

/* @@ end fn_8293D470 */

/* @@ begin fn_8293D550 */
extern unsigned *fn_82636118(unsigned, unsigned);

void fn_8293D550(Shader_8293BBD8 *self)
{
    Label_8293D470 *label = self->labels;
    unsigned size = fn_82635FE8(fn_8293C408(self, 1));
    for (; label; label = label->next) {
        unsigned offset = label->offset;
        if (offset == -1)
            fn_82937A60(self, "Label l%d was used but never defined.", label->id);
        else if (offset >= size)
            fn_82937A60(self, "Label l%d is defined at the end of the shader. That's not legal.", label->id);
        else {
            Label_8293D470 *use;
            for (use = label->uses; use; use = use->next) {
                unsigned pos = use->offset;
                unsigned *word = fn_82636118(fn_8293C408(self, 1), pos);
                *word = (*word & ~0x1fff) | (offset & 0x1fff);
            }
        }
    }
    self->labels = 0;
}

/* @@ end fn_8293D550 */

/* @@ begin fn_8293D620 */
extern unsigned fn_826360E8(unsigned);
extern unsigned *fn_82636148(unsigned, unsigned, int *);

void fn_8293D620(Shader_8293BBD8 *self)
{
    unsigned writer = fn_8293C408(self, 1);
    unsigned size = fn_826360E8(writer);
    unsigned highest = 0;
    unsigned mask = 0, count = 0, i, slots;
    for (i = 0; i < size; ++i) {
        int kind;
        unsigned *word = fn_82636148(writer, i, &kind);
        if (!word) {
            fn_82937A60(self, "Out of memory");
            return;
        }
        if (!kind && (*word & 0x8000)) {
            unsigned bit;
            if (self->stage == 1) {
                if ((*word & 63) >= 4) {
                    if ((*word & 63) == 61)
                        self->resources |= 0x8000000;
                    continue;
                }
            } else if ((*word & 63) > 15)
                continue;
            bit = 1 << (*word & 63);
            if (!(bit & mask)) {
                ++count;
                mask = bit | mask;
                if (highest < (*word & 63))
                    highest = *word & 63;
            }
        }
    }
    slots = count ? highest + 1 : 0;
    if (self->stage == 1)
        self->resources = (self->resources & ~0x70000000) | ((slots & 7) << 28);
    else {
        if (!(self->flags & 8))
            slots = count;
        if (slots)
            --slots;
        self->resources = (self->resources & ~0xf00000) | ((slots & 15) << 20);
    }
}

/* @@ end fn_8293D620 */

/* @@ begin fn_8293D760 */
typedef struct {
    unsigned reserved : 10, predicated : 1, loop : 5, yield : 1, branch : 1, repeat : 1, addressHigh : 1,
        address : 12;
    unsigned upper : 16, opcode : 4, mode : 1, condition : 1, boolean : 8, forward : 1, low : 1;
} Flow_8293D760;

extern unsigned fn_82635F00(unsigned, Flow_8293D760 *);

int fn_8293D760(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    int hr = 0, value;
    Flow_8293D760 flow;
    bool emit = true;
    Arg_8293D368 *predicate, *arg;
    unsigned op, addr;
    int positive;
    void *option;
    memset(&flow, 0, sizeof(flow));
    self->field12c = 0;
    if (inst->serialize)
        fn_82937A60(self, "Control flow statements cannot be serialized.");
    predicate = inst->predicate;
    op = inst->op;
    positive = predicate && predicate->modifiers != 0xd000000;
    if (predicate && (!op || (op > 2 && op != 8 && (op <= 249 || op > 251))))
        fn_82937A60(self, "You cannot predicate this instruction.");
    flow.opcode = op;
    addr = fn_826360E8(fn_8293C408(self, 1));
    /* The PPC word shift uses six bits of the count and clears the word for counts 32..63. */
    if ((1 << op) & 0x4014)
        self->field130 = 1;
    switch (op) {
    case 1:
        flow.yield = fn_8293B1B8(self, (Statement_8293B0B0 *)inst);
        flow.address = addr;
        if (predicate) {
            flow.opcode = 5;
            flow.condition = positive;
        }
        break;
    case 2:
        flow.yield = fn_8293B1B8(self, (Statement_8293B0B0 *)inst);
        flow.address = addr;
        if (predicate) {
            flow.opcode = 6;
            flow.condition = positive;
        }
        break;
    case 3:
    case 4:
    case 13:
    case 14:
        flow.yield = fn_8293B1B8(self, (Statement_8293B0B0 *)inst);
        flow.address = addr;
        arg = inst->args[0];
        if (arg->type == 14) {
            flow.boolean = arg->index;
            if (arg->modifiers != 0xd000000)
                flow.condition = 1;
        } else
            fn_82937A60(self, "Expected argument to be a \"b\" register.");
        break;
    case 7:
        arg = inst->args[0];
        if (arg->type != 7)
            fn_82937A60(self, "Expected argument 1 to be an \"i\" register.");
        else
            flow.loop = arg->index;
        fn_8293D470(self, inst, 1);
        option = fn_8293B0B0(self, (Statement_8293B0B0 *)inst, "Repeat", 1);
        if (option) {
            value = 0;
            if (fn_82936530(option, &value) >= 0)
                flow.repeat = value;
            else
                fn_82937A60(self, "Expected boolean value for option \"Repeat\".");
        }
        break;
    case 8:
        arg = inst->args[0];
        if (arg->type != 7)
            fn_82937A60(self, "Expected argument 1 to be an \"i\" register.");
        else
            flow.loop = arg->index;
        fn_8293D470(self, inst, 1);
        if (inst->predicate) {
            flow.predicated = 1;
            if (inst->predicate->modifiers != 0xd000000)
                flow.condition = 1;
        }
        break;
    case 11:
        option = fn_8293B0B0(self, (Statement_8293B0B0 *)inst, "ForwardOnly", 1);
        if (option) {
            value = 0;
            if (fn_82936530(option, &value) >= 0)
                flow.forward = value;
            else
                fn_82937A60(self, "Expected boolean value for option \"ForwardOnly\".");
        }
    case 9:
        arg = inst->args[0];
        if (arg->type == 14) {
            flow.boolean = arg->index;
            flow.condition = arg->modifiers != 0xd000000;
        } else
            fn_82937A60(self, "Expected argument 1 to be a \"b\" register.");
        fn_8293D470(self, inst, 1);
        break;
    case 12:
        hr = fn_8293AC38(self, (unsigned *)&flow, inst);
        break;
    case 30:
        emit = false;
        arg = inst->args[0];
        if (arg->type != 18) {
            fn_82937A60(self, "Label instruction requires a label register.");
            goto badLabel;
        } else {
            unsigned id = arg->index;
            unsigned pos = fn_82635FE8(fn_8293C408(self, 1));
            Label_8293D470 *label;
            for (label = self->labels; label && label->id != id; label = label->next) {
            }
            if (label) {
                if (label->offset != -1) {
                    fn_82937A60(self, "Duplicate label l%d", id);
                badLabel:
                    hr = 0x80004005;
                    goto done;
                } else
                    label->offset = pos;
            } else
                fn_82937188(self, id, pos);
        }
        break;
    case 251:
        flow.opcode = 9;
        if (predicate) {
            flow.branch = 1;
            flow.condition = positive;
        } else
            flow.repeat = 1;
        fn_8293D470(self, inst, 0);
        break;
    case 250:
        flow.opcode = 11;
        if (predicate) {
            flow.branch = 1;
            flow.condition = positive;
        } else
            flow.repeat = 1;
        fn_8293D470(self, inst, 0);
        option = fn_8293B0B0(self, (Statement_8293B0B0 *)inst, "ForwardOnly", 1);
        if (option) {
            value = 0;
            if (fn_82936530(option, &value) >= 0)
                flow.forward = value;
            else
                fn_82937A60(self, "Expected boolean value for option \"ForwardOnly\".");
        }
        break;
    }
    if (hr >= 0 && emit) {
        unsigned index = fn_82635F00(fn_8293C408(self, 1), &flow);
        if (self->emitDebug)
            fn_82A9F7E0(self->debug, 0, index, inst->line, inst->column, -1, 0);
    }
done:
    return hr;
}

/* @@ end fn_8293D760 */

/* @@ begin fn_8293DD48 */

extern void fn_82937A60(void *self, const char *fmt, ...);
extern void fn_82635A70(unsigned a, unsigned b, unsigned c);

int fn_8293DD48(Obj_8293DD48 *o)
{
    if (o->f138 == 0)
        return 0x8007000e;
    fn_8293D620(o);
    if ((o->f60 & 0x80) == 0) {
        if ((o->f128 & 4) != 0)
            fn_82937A60(o, "You must config AutoResource=false in order to config VsResource");
        if ((o->f128 & 8) != 0)
            fn_82937A60(o, "You must config AutoResource=false in order to config PsResource");
        if ((o->f128 & 0x10000) != 0)
            fn_82937A60(o, "You must config AutoResource=false in order to config TxCacheSelect");
    }
    {
        unsigned f = o->f128;
        if ((f & 0x2000) != 0)
            o->f120 = o->f120 | 0x40000;
        if ((f & 0x2000) == 0) {
            if ((f & 0x20) != 0 && (o->f120 & 0x80000) != 0)
                fn_82937A60(o, "You must specify PsParamGenReg if you set PsGenIndex to true.");
            if ((o->f128 & 0x1000) != 0 && (o->f124 & 2) != 0)
                fn_82937A60(o, "You must specify PsParamGenReg if you set PsGenScreenXY to true.");
        }
    }
    if (o->f34 != 0)
        return 0x88760b59;
    {
        unsigned r = fn_8293C408(o, 1);
        fn_82635A70(r, o->f120, o->f124);
    }
    return 0;
}

/* @@ end fn_8293DD48 */

/* @@ begin fn_8293DE90 */
extern void fn_82635A58(void);
extern int fn_82635A90();
extern int fn_82635AB8();
extern int fn_82635F08();
extern int fn_82635FE8();
extern int fn_826361D8();
extern int fn_82636230();
extern int fn_826362C0(unsigned, void *, unsigned, int *);
extern int fn_82637088();
extern int fn_828F9A60();

extern int fn_828FAB00(void *, void *, int, const char *, ...);
extern int fn_82936358();
extern void fn_82937A60(void *self, const char *fmt, ...);
extern int fn_8293DD48();
extern int fn_82A2A288();
extern int fn_82A9A238();
extern int fn_82A9EDA0();
extern int fn_82AA5540();
extern int fn_82AA7460();
extern int fn_82BA02A8();
extern int fn_82D7E470();

extern void fn_829361E8();
extern void fn_82936440();
extern void fn_82A9EE10();
extern void fn_82AA0550();

typedef struct Buffer_8293DE90 Buffer_8293DE90;

struct Buffer_8293DE90 {
    struct {
        void *unknown[2];
        unsigned (*release)(Buffer_8293DE90 *);
        void *(*data)(Buffer_8293DE90 *);
        unsigned (*size)(Buffer_8293DE90 *);
    } *vtable;
};

typedef struct {
    void *log;
    void *location;
    unsigned short length;
    int failed;
    unsigned short text[256];
} Validation_8293DE90;

static __forceinline void report_8293DE90(Validation_8293DE90 *state, const char *msg)
{
    if (state->failed)
        fn_828FA8D8(state->log, state->location, 0x1bbd, "%s", msg);
    else
        fn_828FAB00(state->log, state->location, 0x1bbe, "%s", msg);
}

int fn_8293DE90(Shader_8293BBD8 *self, Buffer_8293DE90 **out, unsigned *info)
{
    Buffer_8293DE90 *buffer;
    int warning, written;
    unsigned debugId[4];
    Validation_8293DE90 validation;
    unsigned short path[260];
    void *debug;
    unsigned writer;
    int hr = fn_8293DD48(self);
    if (hr < 0)
        return hr;
    if (self->flags & 0x40) {
        if (!self->zpass) {
            fn_82937A60(self,
                        "Expected a zpass statement because of an earlier config AutoZ=true statement.");
            return 0x88760b59;
        }
        fn_8293C408(self, 1);
        fn_82635A58();
    }
    debug = self->debug;
    if (debug) {
        unsigned value = fn_82BA02A8(debug);
        fn_82635AB8(fn_8293C408(self, 1), value);
    }
    fn_826361D8(fn_8293C408(self, 1));
    if (self->emitDebug) {
        int count = fn_82635FE8(fn_8293C408(self, 1));
        unsigned half = (unsigned)(count + 1) >> 1;
        fn_82A9A238(self->debug, half);
    }
    if (self->emitDebug) {
        if (info[2]) {
            fn_82A2A288(65001, 0, info[2], -1, path, 260);
            writer = fn_8293C408(self, 1);
            fn_82635F08(writer, info[1], info[2]);
        }
        fn_82A9EDA0(self->debug, debugId);
        fn_82635A90(fn_8293C408(self, 1), debugId);
    }
    hr = fn_828F9A60(fn_82636230(fn_8293C408(self, 1)), &buffer);
    if (hr < 0)
        return hr;
    written = 0;
    writer = fn_8293C408(self, 1);
    {
        unsigned size = buffer->vtable->size(buffer);
        void *data = buffer->vtable->data(buffer);
        hr = fn_826362C0(writer, data, size, &written);
    }
    if (hr >= 0) {
        if (debug)
            fn_82637088(buffer->vtable->data(buffer), debug, fn_82A9EE10);
        if (info && (info[0] & 4)) {
            hr = fn_82AA7460(self->field30, buffer, self->field64, out, self, fn_829361E8, info);
            if (!hr) {
                buffer->vtable->release(buffer);
                return 0;
            }
        }
    }
    if (hr == 0x88760b81) {
        fn_82937A60(self, "Pixel shader interpolators must be allocated contiguously from r0 upwards.");
        hr = 0x80004005;
    }
    *out = buffer;
    if (hr >= 0 && !(self->field64 & 2)) {
        unsigned flags = 0;
        warning = 0;
        if (info)
            flags = (info[4] & 127) << 10;
        if (self->field64 & 0x80000)
            flags |= 0x40000;
        hr = fn_82D7E470(buffer->vtable->data(buffer), buffer->vtable->size(buffer), flags, 0, fn_82AA0550,
                         &warning);
        if (hr < 0 || warning) {
            validation.log = self->diagnostics;
            validation.location = (char *)self + 0x10;
            validation.length = 0;
            validation.failed = hr < 0;
            if (hr < 0) {
                report_8293DE90(&validation, "Validation failed. Validator output follows:");
            } else {
                report_8293DE90(&validation, "Validation succeeded. Validator warnings follow:");
            }
            fn_82D7E470(buffer->vtable->data(buffer), buffer->vtable->size(buffer), flags, 0, fn_82936440,
                        &validation);
            if (validation.length)
                fn_82936358(&validation);
            fn_82AA5540(buffer->vtable->data(buffer), buffer->vtable->size(buffer), 0x44, fn_82936440,
                        &validation, 0, 0);
            if (validation.length)
                fn_82936358(&validation);
        }
    }
    return hr;
}

/* @@ end fn_8293DE90 */

/* @@ begin fn_8293E2D0 */
extern void fn_82635A58(void);

extern void fn_829370D8(Sh_8293E2D0 *);
extern void fn_82937A60(Sh_8293E2D0 *, const char *, ...);

extern int fn_8293DD48();
extern void fn_82F54250(int, unsigned);

int fn_8293E2D0(Sh_8293E2D0 *s, Dc_8293E2D0 *d)
{
    int hr = 0;
    int n;
    unsigned half;
    int h;

    if (d->f50 != 0) {
        fn_82937A60(s, "ZPass statements cannot be serialized.");
        hr = 0x80004005;
    }
    if ((s->flags & 0x40) == 0) {
        fn_82937A60(s, "A zpass statement is only valid after a config AutoZ=true statement.");
        hr = 0x80004005;
    }
    if (s->f134 != 0) {
        fn_82937A60(s, "Only one zpass statement is allowed in a shader.");
        hr = 0x80004005;
    }
    if (s->f48 != 0) {
        fn_82937A60(s, "The zpass statement is not allowed in an inline microcode shader.");
        hr = 0x80004005;
    }
    if (hr >= 0) {
        fn_8293D550(s);
        s->f134 = 1;
        fn_8293DD48(s);
        fn_8293C408(s, 1);
        fn_82635A58();
        fn_8293C408(s, 1);
        n = fn_82635FE8();
        half = (unsigned)(n + 1) >> 1;
        if (s->f13c != 0) {
            fn_82F54250(s->f13c, half);
        }
        s->f58 = s->f58 + 1;
        fn_829370D8(s);
    }
    return hr;
}

/* @@ end fn_8293E2D0 */

/* @@ begin fn_8293E3E8 */
int fn_8293E3E8(Shader_8293BBD8 *self, Instruction_8293D368 *inst)
{
    int result = 0;
    if (self->inlineCode) {
        switch (inst->kind) {
        case 6:
            fn_82937A60(self, "Config statements are not allowed in inline microcode.");
            result = 0x80004005;
            break;
        case 7:
            if (inst->op != 0xf8)
                fn_82937A60(self, "def statements are not allowed in inline microcode.");
            else
                fn_82937A60(self, "dcl statements are not allowed in inline microcode.");
            result = 0x80004005;
            break;
        case 8:
            fn_82937A60(self, "Zpass statements are not allowed in inline microcode.");
            result = 0x80004005;
            break;
        }
    } else {
        switch (inst->kind) {
        case 2:
        case 3:
        case 4:
            result = fn_8293CBC8(self, inst);
            break;
        case 5:
            result = fn_8293D760(self, inst);
            break;
        case 8:
            result = fn_8293E2D0(self, inst);
            break;
        case 6:
            result = fn_8293BF58(self, inst);
            break;
        case 1:
            result = fn_8293D1E0(self, inst);
            break;
        case 0:
            result = fn_8293D368(self, inst);
            break;
        case 7:
            result = fn_8293C4C0(self, inst);
            break;
        }
    }
    return result;
}

/* @@ end fn_8293E3E8 */

/* @@ begin fn_8293E4E8 */
extern int fn_82635CC8();
extern int fn_828FA8D8(void *, void *, int, const char *, ...);
extern int fn_82930318();
extern int fn_82930478();
extern int fn_829304E0();
extern int fn_82930940();
extern int fn_82935720();
extern int fn_82935BA0();
extern int fn_82935E28();
extern int fn_82936020();
extern void fn_82937A60(void *self, const char *fmt, ...);

extern int fn_829B3208();
extern int fn_829B32E8();
extern int fn_829B3508();

typedef union {
    float value;
    unsigned bits;
} Float_8293E4E8;

void fn_8293E4E8(Shader_8293BBD8 *self, unsigned rule, unsigned count)
{
    unsigned node;
    unsigned magnitude;
    unsigned result;
    unsigned memory;
    unsigned stack;
    unsigned errorCode;
    const char *text;
    unsigned i;
    unsigned *slot;
    unsigned first;
    Float_8293E4E8 number;
    unsigned values[16];

    if (self->field38)
        return;
    result = 0;
    i = count;
    if (i != 0) {
        slot = values + count;
        do {
            stack = self->field30;
            --i;
            --slot;
            if (!stack) {
                fn_828FA8D8(self->diagnostics, &self->token, 0, "internal error: stack underflow");
                self->errors = 1;
                return;
            }
            node = *(unsigned *)(stack + 8);
            self->field30 = *(unsigned int *)(stack + 0xc);
            *slot = node;
            *(unsigned int *)(stack + 8) = 0;
            *(unsigned int *)(stack + 0xc) = 0;
        } while (i != 0);
    }
    switch (rule) {
    case 0:
    case 7:
        goto empty;
    case 1:
    case 2:
    case 4:
    case 5:
    case 0xb:
    case 0xd:
    case 0x2e:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x34:
    case 0x38:
    case 0x3e:
    case 0x44:
    case 0x45:
    case 0x4a:
    case 0x4b:
        result = values[0];
        break;
    case 3:
        result = (unsigned)fn_82930478(values[1], values[0]);
        break;
    case 6:
        result = values[0];
        if (self->table != 0) {
            if (self->inlineCode != 0) {
                fn_82937A60(self, "defconst statements are not allowed in inline assembly.");
            } else {
                if (self->configured == 0) {
                    self->configured = 1;
                    fn_8293BBD8(self);
                    fn_82635A30(self->writer, self->flags);
                }
                {
                    Buffer_8293DE90 *table = (Buffer_8293DE90 *)self->table;
                    void *writer = self->writer;
                    unsigned size = table->vtable->size(table);
                    table = (Buffer_8293DE90 *)self->table;
                    {
                        void *data = table->vtable->data(table);
                        fn_82635CC8(writer, data, size);
                    }
                }
            }
            if (self->table) {
                Buffer_8293DE90 *table = (Buffer_8293DE90 *)self->table;
                table->vtable->release(table);
                self->table = 0;
            }
        }
        break;
    case 8:
        if (self->field11c == 0) {
            self->field11c = *(unsigned int *)((int)values[0] + 0x18);
        }
        goto empty;
    case 9:
        result = values[0];
        fn_8293E3E8(self, (Instruction_8293D368 *)result);
        break;
    case 10:
        result = values[0];
        ((Instruction_8293D368 *)result)->serialize = 1;
        fn_8293E3E8(self, (Instruction_8293D368 *)result);
        break;
    case 0xc:
        result = (unsigned)fn_8293A7B0(self, (Instruction_8293D368 *)values[0],
                                    (Instruction_8293D368 *)values[1]);
        break;
    case 0xe:
        *(unsigned *)((int)values[1] + 0x5c) = values[0];
        result = values[1];
        break;
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x1f:
    case 0x21:
    case 0x23:
        result = values[0];
        values[0] = 0;
        if (count > 1) {
            fn_829B32E8(result, values[1]);
            values[1] = 0;
        }
        for (i = 2; i < count; ++i) {
            unsigned src = values[i];
            values[i] = 0;
            ((Instruction_8293D368 *)result)->args[i - 2] = (Arg_8293D368 *)src;
        }
        break;
    case 0x18:
    case 0x19:
    case 0x27:
        result = values[0];
        values[0] = 0;
        for (i = 1; i < count; ++i) {
            unsigned src = values[i];
            values[i] = 0;
            ((Instruction_8293D368 *)result)->args[i - 1] = (Arg_8293D368 *)src;
        }
        break;
    case 0x1a:
    case 0x24:
        *(unsigned *)((int)values[0] + 0x70) = values[1];
        result = values[0];
        break;
    case 0x1b:
        *(unsigned *)((int)values[0] + 0x54) = values[1];
        result = values[0];
        break;
    case 0x1c:
    case 0x25:
        *(unsigned *)((int)values[0] + 0x60) = values[1];
        result = values[0];
        break;
    case 0x1d:
        result = values[0];
        *(unsigned *)(result + 0x54) = values[1];
        *(unsigned *)(result + 0x70) = values[2];
        break;
    case 0x1e:
    case 0x26:
        result = values[0];
        *(unsigned *)(result + 0x60) = values[1];
        *(unsigned *)(result + 0x70) = values[2];
        break;
    case 0x28:
        result = values[0];
        *(unsigned *)(result + 0x60) = values[1];
        *(unsigned *)(result + 0x64) = values[2];
        *(unsigned *)(result + 0x70) = values[3];
        break;
    case 0x20:
    case 0x22:
        result = values[0];
        values[0] = 0;
        if (count > 1) {
            fn_829B32E8(result, values[1]);
            values[1] = 0;
        }
        for (i = 2; i < count - 1; ++i) {
            unsigned src = values[i];
            values[i] = 0;
            ((Instruction_8293D368 *)result)->args[i - 2] = (Arg_8293D368 *)src;
        }
        *(unsigned *)(result + 0x70) = values[count - 1];
        values[count - 1] = 0;
        break;
    case 0x29:
        first = values[0];
        result = 0;
        while (node = first, node != 0) {
            first = *(unsigned *)((int)node + 0xc);
            *(unsigned *)((int)node + 0xc) = result;
            result = node;
        }
        break;
    case 0x2a:
        memory = fn_82930318(0x14);
        result = memory ? fn_829304E0(memory, values[0], 0, "Options") : 0;
        break;
    case 0x2b:
        memory = fn_82930318(0x14);
        result = memory ? fn_829304E0(memory, values[1], values[0], "Options") : 0;
        break;
    case 0x2c: {
        unsigned resolved;
        int usage;
        first = values[0];
        if ((self->inlineCode != 0) && (*(int *)((int)values[0] + 4) == 3)) {
            void *token = (void *)(values[0] + 0x10);
            if (!fn_82935720(token, &usage, &resolved) &&
                !self->resolve(self->resolver, token, 0, (void **)&resolved)) {
                first = resolved;
            }
        }
        memory = fn_82930318(0x14);
        result = memory ? fn_829304E0(memory, first, 0, "Option") : 0;
        break;
    }
    case 0x2d:
        memory = fn_82930318(0x14);
        result = memory ? fn_829304E0(memory, values[0], values[1], "Option") : 0;
        break;
    empty:
        result = 0;
        break;
    case 0x2f: {
        unsigned resolved;
        result = values[0];
        if (((self->inlineCode != 0) && (*(int *)((int)values[0] + 4) == 3)) &&
            !self->resolve(self->resolver, (void *)(values[0] + 0x10), 0, (void **)&resolved)) {
            result = resolved;
        }
        break;
    }
    case 0x33:
        result = values[0];
        if (((Arg_8293D368 *)result)->field1c) {
            fn_828FA8D8(self->diagnostics, &self->token, 0x7e6, "scalar registers cannot be masked");
            self->errors = 1;
            ((Arg_8293D368 *)result)->mask = 0x8d1;
        } else
            ((Arg_8293D368 *)result)->mask = fn_82935E28(self, values[1] + 0x10);
        break;
    case 0x35:
        result = values[0];
        if (((Arg_8293D368 *)result)->modifiers) {
            errorCode = 0x7e2;
            text = "not cannot be used with other modifiers";
            goto modifierError;
        }
        ((Arg_8293D368 *)result)->modifiers = 0xd000000;
        break;
    case 0x36:
        result = values[0];
        if (((Arg_8293D368 *)result)->modifiers) {
            if (((Arg_8293D368 *)result)->modifiers == 0xb000000)
                ((Arg_8293D368 *)result)->modifiers = 0xc000000;
        } else
            ((Arg_8293D368 *)result)->modifiers = 0x1000000;
        break;
    case 0x37:
        result = values[1];
        if (((Arg_8293D368 *)values[0])->index != 1) {
            errorCode = 0x7da;
            text = "invalid complement expression";
            goto modifierError;
        }
        if (((Arg_8293D368 *)result)->modifiers) {
            errorCode = 0x7dc;
            text = "complement cannot be used with other modifiers";
            goto modifierError;
        }
        ((Arg_8293D368 *)result)->modifiers = 0x6000000;
        break;
    case 0x39:
        result = values[0];
        if (((Arg_8293D368 *)result)->field1c) {
            fn_828FA8D8(self->diagnostics, &self->token, 0x7e6, "scalar registers cannot be swizzled");
            self->errors = 1;
            ((Arg_8293D368 *)result)->swizzle = 0xe4;
        } else
            ((Arg_8293D368 *)result)->swizzle = fn_82936020(self, values[1] + 0x10);
        break;
    case 0x3c:
        result = (unsigned)fn_8293A1A8(self, (Token_8293A1A8 *)(values[0] + 0x10), 0);
        fn_82935BA0(self, result);
        break;
    case 0x3d:
        result = (unsigned)fn_8293A1A8(self, (Token_8293A1A8 *)(values[0] + 0x10),
                                        (Arg_8293D368 *)values[1]);
        fn_82935BA0(self, result);
        break;
    case 0x3f: {
        Arg_8293D368 *left = (Arg_8293D368 *)values[0];
        Arg_8293D368 *right = (Arg_8293D368 *)values[1];
        result = values[0];
        left->index += right->index;
        if (!left->relative) {
            left->relative = right->relative;
            right->relative = 0;
            break;
        }
        if (!right->relative)
            break;
        errorCode = 0x7d9;
        text = "only one address register reference allowed in a relative address expression";
    }
    modifierError:
        fn_828FA8D8(self->diagnostics, &self->token, errorCode, text);
        self->errors = 1;
        break;
    case 0x40:
        memory = fn_82930318(0x50);
        result = memory ? fn_829B3508(memory, &self->token, 0, 0, 0, 0, values[0]) : 0;
        fn_82935BA0(self, result);
        break;
    case 0x41:
        memory = fn_82930318(0x50);
        result = memory ? fn_829B3508(memory, &self->token, 0, 0, *(unsigned *)(values[0] + 0x18), 0, 0) : 0;
        fn_82935BA0(self, result);
        break;
    case 0x42:
        memory = fn_82930318(0x30);
        result = memory ? fn_82930940(memory, &self->token) : 0;
        fn_82935BA0(self, result);
        *(unsigned *)(result + 0x18) = 1;
        *(unsigned *)(result + 0x10) = 2;
        break;
    case 0x43:
        memory = fn_82930318(0x30);
        result = memory ? fn_82930940(memory, &self->token) : 0;
        fn_82935BA0(self, result);
        *(unsigned *)(result + 0x18) = 0;
        *(unsigned *)(result + 0x10) = 2;
        break;
    case 0x46:
        *(unsigned *)(values[0] + 0x18) = -*(unsigned *)(values[0] + 0x18);
        result = values[0];
        break;
    case 0x47:
    case 0x48:
        magnitude = *(unsigned int *)((int)values[0] + 0x18);
        *(unsigned int *)((int)values[0] + 0x10) = 5;
        *(double *)(values[0] + 0x18) = (double)magnitude;
        result = values[0];
        break;
    case 0x49:
        magnitude = *(unsigned int *)((int)values[0] + 0x18);
        *(unsigned int *)((int)values[0] + 0x10) = 5;
        *(double *)(values[0] + 0x18) = -(double)magnitude;
        result = values[0];
        break;
    case 0x4c:
        number.value = (float)*(double *)(values[0] + 0x18);
        if (!number.bits)
            number.bits = 0x80000000;
        else if (number.bits == 0x80000000)
            number.bits = 0;
        else if ((number.bits & 0x7f800000) == 0x7f800000) {
            /* Preserve the indefinite NaN when negating an exceptional literal. */
            if (number.bits == 0x7f800000)
                number.bits = 0xff800000;
            else if (number.bits == 0xff800000)
                number.bits = 0x7f800000;
            else if (number.bits == 0xffc00000)
                number.bits = 0xffc00000;
            else
                number.bits ^= 0x80000000;
        } else
            number.bits ^= 0x80000000;
        *(double *)(values[0] + 0x18) = number.value;
        result = values[0];
        break;
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
        memory = fn_82930318(0x78);
        result = memory ? fn_829B3208(memory, &self->token, self->tokenKind, self->tokenOp,
                                      self->tokenArity, self->tokenFlags, self->tokenSemantic) : 0;
        fn_82935BA0(self, result);
        break;
    case 0x60:
    case 0x61:
    case 0x62:
        memory = fn_82930318(0x30);
        result = memory ? fn_82930940(memory, &self->token) : 0;
        fn_82935BA0(self, result);
        break;
    }
    if (self->field38 == 0) {
        memory = fn_82930318(0x14);
        node = memory ? fn_829304E0(memory, result, self->field30, "Stack") : 0;
        if (!node) {
            fn_828FA8D8(self->diagnostics, &self->token, 0, "internal error: out of memory");
            self->field38 = 1;
            self->errors = 1;
        } else {
            self->field30 = node;
        }
    }
}

/* @@ end fn_8293E4E8 */

/* @@ begin fn_8293EE00 */
extern int fn_82937A10(void *, const char *, ...);
extern const char lbl_82029464[];

static const short s_yylhs[100] = {1};
static const short s_yylen[100] = {1};
static const short s_yydefred[192] = {1};
static const short s_yydgoto[48] = {1};
static const short s_yysindex[192] = {1};
static const short s_yyrindex[192] = {1};
static const short s_yygindex[48] = {1};
static const short s_yytable[920] = {1};
static const short s_yycheck[920] = {1};

typedef struct {
    int field0, errors, recovering, token;
    short *state;
    unsigned *value;
    unsigned result, lookahead;
    short states[500];
    unsigned values[500];
    Shader_8293BBD8 *owner;
} Parser_8293EE00;

int fn_8293EE00(Parser_8293EE00 *parser)
{
    int state = 0, rule, pos, n;
    const char *syntaxError = lbl_82029464;
    parser->errors = 0;
    parser->recovering = 0;
    parser->token = -1;
    parser->state = parser->states;
    parser->value = parser->values;
    *parser->state = 0;
    for (;;) {
        rule = s_yydefred[state];
        if (rule)
            goto reduce;
        if (parser->token < 0 && (parser->token = fn_8293BCC0(parser->owner)) < 0)
            parser->token = 0;
        pos = s_yysindex[state];
        if (pos && (pos += parser->token) >= 0 && pos <= 917 && s_yycheck[pos] == parser->token) {
            if (parser->state >= parser->states + 499)
                goto overflow;
            state = s_yytable[pos];
            *++parser->state = state;
            *++parser->value = parser->lookahead;
            parser->token = -1;
            if (parser->recovering > 0)
                --parser->recovering;
            continue;
        }
        pos = s_yyrindex[state];
        if (pos && (pos += parser->token) >= 0 && pos <= 917 && s_yycheck[pos] == parser->token) {
            rule = s_yytable[pos];
            goto reduce;
        }
        if (!parser->recovering) {
            fn_82937A10(parser, syntaxError);
            ++parser->errors;
        }
        if (parser->recovering < 3) {
            parser->recovering = 3;
            for (;;) {
                pos = s_yysindex[*parser->state];
                if (pos && (pos += 256) >= 0 && pos <= 917 && s_yycheck[pos] == 256) {
                    if (parser->state >= parser->states + 499)
                        goto overflow;
                    state = s_yytable[pos];
                    *++parser->state = state;
                    *++parser->value = parser->lookahead;
                    break;
                }
                if (parser->state <= parser->states)
                    return 1;
                --parser->state;
                --parser->value;
            }
        } else {
            if (!parser->token)
                return 1;
            parser->token = -1;
        }
        continue;
    reduce:
        n = s_yylen[rule];
        parser->result = parser->value[1 - n];
        switch (rule) {
        case 1:
            fn_8293E4E8(parser->owner, 0, 0);
            break;
        case 2:
            fn_8293E4E8(parser->owner, 1, 1);
            break;
        case 3:
            fn_8293E4E8(parser->owner, 2, 1);
            break;
        case 4:
            fn_8293E4E8(parser->owner, 3, 2);
            break;
        case 5:
            fn_8293E4E8(parser->owner, 4, 1);
            break;
        case 6:
            fn_8293E4E8(parser->owner, 5, 1);
            break;
        case 7:
            fn_8293E4E8(parser->owner, 6, 1);
            break;
        case 8:
            fn_8293E4E8(parser->owner, 7, 0);
            break;
        case 9:
            fn_8293E4E8(parser->owner, 8, 1);
            break;
        case 10:
            fn_8293E4E8(parser->owner, 9, 1);
            break;
        case 11:
            fn_8293E4E8(parser->owner, 10, 1);
            break;
        case 12:
            fn_8293E4E8(parser->owner, 11, 1);
            break;
        case 13:
            fn_8293E4E8(parser->owner, 12, 2);
            break;
        case 14:
            fn_8293E4E8(parser->owner, 13, 1);
            break;
        case 15:
            fn_8293E4E8(parser->owner, 14, 2);
            break;
        case 16:
            fn_8293E4E8(parser->owner, 15, 1);
            break;
        case 17:
            fn_8293E4E8(parser->owner, 16, 2);
            break;
        case 18:
            fn_8293E4E8(parser->owner, 17, 3);
            break;
        case 19:
            fn_8293E4E8(parser->owner, 18, 4);
            break;
        case 20:
            fn_8293E4E8(parser->owner, 19, 5);
            break;
        case 21:
            fn_8293E4E8(parser->owner, 20, 6);
            break;
        case 22:
            fn_8293E4E8(parser->owner, 21, 6);
            break;
        case 23:
            fn_8293E4E8(parser->owner, 22, 6);
            break;
        case 24:
            fn_8293E4E8(parser->owner, 23, 3);
            break;
        case 25:
            fn_8293E4E8(parser->owner, 24, 2);
            break;
        case 26:
            fn_8293E4E8(parser->owner, 25, 3);
            break;
        case 27:
            fn_8293E4E8(parser->owner, 26, 2);
            break;
        case 28:
            fn_8293E4E8(parser->owner, 27, 2);
            break;
        case 29:
            fn_8293E4E8(parser->owner, 29, 3);
            break;
        case 30:
            fn_8293E4E8(parser->owner, 28, 2);
            break;
        case 31:
            fn_8293E4E8(parser->owner, 30, 3);
            break;
        case 32:
            fn_8293E4E8(parser->owner, 31, 3);
            break;
        case 33:
            fn_8293E4E8(parser->owner, 32, 4);
            break;
        case 34:
            fn_8293E4E8(parser->owner, 33, 4);
            break;
        case 35:
            fn_8293E4E8(parser->owner, 34, 5);
            break;
        case 36:
            fn_8293E4E8(parser->owner, 35, 1);
            break;
        case 37:
            fn_8293E4E8(parser->owner, 36, 2);
            break;
        case 38:
            fn_8293E4E8(parser->owner, 37, 2);
            break;
        case 39:
            fn_8293E4E8(parser->owner, 38, 3);
            break;
        case 40:
            fn_8293E4E8(parser->owner, 39, 3);
            break;
        case 41:
            fn_8293E4E8(parser->owner, 40, 4);
            break;
        case 42:
            fn_8293E4E8(parser->owner, 41, 1);
            break;
        case 43:
            fn_8293E4E8(parser->owner, 42, 1);
            break;
        case 44:
            fn_8293E4E8(parser->owner, 43, 2);
            break;
        case 45:
            fn_8293E4E8(parser->owner, 44, 1);
            break;
        case 46:
            fn_8293E4E8(parser->owner, 45, 2);
            break;
        case 47:
            fn_8293E4E8(parser->owner, 46, 1);
            break;
        case 48:
            fn_8293E4E8(parser->owner, 47, 1);
            break;
        case 49:
            fn_8293E4E8(parser->owner, 48, 1);
            break;
        case 50:
            fn_8293E4E8(parser->owner, 49, 1);
            break;
        case 51:
            fn_8293E4E8(parser->owner, 50, 1);
            break;
        case 52:
            fn_8293E4E8(parser->owner, 51, 2);
            break;
        case 53:
            fn_8293E4E8(parser->owner, 52, 1);
            break;
        case 54:
            fn_8293E4E8(parser->owner, 53, 1);
            break;
        case 55:
            fn_8293E4E8(parser->owner, 54, 1);
            break;
        case 56:
            fn_8293E4E8(parser->owner, 55, 2);
            break;
        case 57:
            fn_8293E4E8(parser->owner, 56, 1);
            break;
        case 58:
            fn_8293E4E8(parser->owner, 57, 2);
            break;
        case 59:
            fn_8293E4E8(parser->owner, 60, 1);
            break;
        case 60:
            fn_8293E4E8(parser->owner, 61, 2);
            break;
        case 61:
            fn_8293E4E8(parser->owner, 62, 1);
            break;
        case 62:
            fn_8293E4E8(parser->owner, 63, 2);
            break;
        case 63:
            fn_8293E4E8(parser->owner, 64, 1);
            break;
        case 64:
            fn_8293E4E8(parser->owner, 65, 1);
            break;
        case 65:
            fn_8293E4E8(parser->owner, 66, 0);
            break;
        case 66:
            fn_8293E4E8(parser->owner, 67, 0);
            break;
        case 67:
            fn_8293E4E8(parser->owner, 68, 1);
            break;
        case 68:
            fn_8293E4E8(parser->owner, 69, 1);
            break;
        case 69:
            fn_8293E4E8(parser->owner, 70, 1);
            break;
        case 70:
            fn_8293E4E8(parser->owner, 71, 1);
            break;
        case 71:
            fn_8293E4E8(parser->owner, 72, 1);
            break;
        case 72:
            fn_8293E4E8(parser->owner, 73, 1);
            break;
        case 73:
            fn_8293E4E8(parser->owner, 74, 1);
            break;
        case 74:
            fn_8293E4E8(parser->owner, 75, 1);
            break;
        case 75:
            fn_8293E4E8(parser->owner, 76, 1);
            break;
        case 76:
            fn_8293E4E8(parser->owner, 77, 0);
            break;
        case 77:
            fn_8293E4E8(parser->owner, 78, 0);
            break;
        case 78:
            fn_8293E4E8(parser->owner, 79, 0);
            break;
        case 79:
            fn_8293E4E8(parser->owner, 80, 0);
            break;
        case 80:
            fn_8293E4E8(parser->owner, 81, 0);
            break;
        case 81:
            fn_8293E4E8(parser->owner, 82, 0);
            break;
        case 82:
            fn_8293E4E8(parser->owner, 83, 0);
            break;
        case 83:
            fn_8293E4E8(parser->owner, 84, 0);
            break;
        case 84:
            fn_8293E4E8(parser->owner, 85, 0);
            break;
        case 85:
            fn_8293E4E8(parser->owner, 87, 0);
            break;
        case 86:
            fn_8293E4E8(parser->owner, 89, 0);
            break;
        case 87:
            fn_8293E4E8(parser->owner, 91, 0);
            break;
        case 88:
            fn_8293E4E8(parser->owner, 86, 0);
            break;
        case 89:
        case 90:
            fn_8293E4E8(parser->owner, 88, 0);
            break;
        case 91:
            fn_8293E4E8(parser->owner, 92, 0);
            break;
        case 92:
            fn_8293E4E8(parser->owner, 93, 0);
            break;
        case 93:
            fn_8293E4E8(parser->owner, 94, 0);
            break;
        case 94:
            fn_8293E4E8(parser->owner, 95, 0);
            break;
        case 95:
            fn_8293E4E8(parser->owner, 96, 0);
            break;
        case 96:
            fn_8293E4E8(parser->owner, 97, 0);
            break;
        case 97:
            fn_8293E4E8(parser->owner, 98, 0);
            break;
        case 98:
            fn_8293E4E8(parser->owner, 99, 0);
            break;
        }
        parser->state -= n;
        state = *parser->state;
        parser->value -= n;
        n = s_yylhs[rule];
        if (!state && !n) {
            state = 25;
            *++parser->state = 25;
            *++parser->value = parser->result;
            if (parser->token < 0 && (parser->token = fn_8293BCC0(parser->owner)) < 0)
                parser->token = 0;
            if (!parser->token)
                return 0;
            continue;
        }
        pos = s_yygindex[n];
        if (pos && (pos += state) >= 0 && pos <= 917 && s_yycheck[pos] == state)
            state = s_yytable[pos];
        else
            state = s_yydgoto[n];
        if (parser->state >= parser->states + 499)
            goto overflow;
        *++parser->state = state;
        *++parser->value = parser->result;
    }
overflow:
    fn_82937A10(parser, "yacc stack overflow");
    return 1;
}

/* @@ end fn_8293EE00 */

/* @@ begin fn_8293F5D8 */
extern void *fn_82636758(void);
extern int fn_828F5688(void *, int);
extern void fn_82A9A228(void *);
extern void fn_82A9F7D8(void *, int, unsigned);
extern unsigned fn_82897B18(void *);

int fn_8293F5D8(Shader_8293BBD8 *self, char *input, int options, unsigned mode, void *diagnostics,
                unsigned *info)
{
    Parser_8293EE00 parser;
    self->input = input;
    fn_828F5688(input, 0);
    if (!diagnostics)
        diagnostics = input + 0x18;
    self->diagnostics = diagnostics;
    self->field64 = options;
    self->field30 = 0;
    self->labels = 0;
    self->field8 = 0;
    self->errors = 0;
    self->field38 = 0;
    self->field3c = 0;
    self->stage = -1;
    self->configMask = 0;
    self->field12c = 1;
    fn_829370D8(self);
    self->zpass = 0;
    self->hasTable = 0;
    if (mode & 1) {
        self->stage = 1;
        self->pixel = 1;
    } else {
        self->stage = 0;
        self->pixel = 0;
    }
    if (mode & 2)
        self->inlineCode = 1;
    else
        self->inlineCode = 0;
    if (!self->writer) {
        self->writer = fn_82636758();
        if (!self->writer)
            return 0x8007000e;
    }
    self->configured = 0;
    self->phase = 0;
    self->flags = 0;
    if (self->pixel)
        self->flags = 4;
    self->emitDebug = info && (info[0] & 2);
    self->ownsDebug = 0;
    if (self->emitDebug && !self->debug) {
        self->debug = (void *)info[5];
        if (!self->debug)
            self->emitDebug = 0;
        else {
            fn_82A9A228(self->debug);
            self->ownsDebug = 1;
            fn_82A9F7D8(self->debug, 0, self->stage == 1 ? 0xffff03fd : 0xfffe03fd);
        }
    }
    memset(&parser, 0, sizeof(parser));
    parser.owner = self;
    fn_8293EE00(&parser);
    if (!fn_82897B18(self->diagnostics) && !self->field130 && !self->inlineCode)
        fn_82937A60(self, "Shaders must contain at least one exece or cexece instruction.");
    fn_8293D550(self);
    return fn_82897B18(self->diagnostics) ? 0x88760b59 : 0;
}

/* @@ end fn_8293F5D8 */
