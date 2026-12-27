#include "xdk/ucode_ir.h"

typedef struct ILCompilerLimits {
    char pad00[0x10];
    int maxCallDepth;
} ILCompilerLimits;

typedef struct ILBool {
    int index;
    unsigned char value;
    struct ILBool *next;
} ILBool;

typedef struct ILBytes {
    unsigned char a, b, c, d;
} ILBytes;

typedef union ILToken {
    unsigned int word;
    struct {
        unsigned short high;
        unsigned short low;
    } parts;
    struct {
        unsigned char flags, type, major, minor;
    } version;
    struct {
        unsigned int high : 16;
        unsigned int low : 16;
    } bits;
    struct {
        unsigned int high : 16;
        int index : 16;
    } reg;
    ILBytes bytes;
} ILToken;

typedef struct ILInstIterator {
    XdkIRContext *compiler;
    ILToken *header;
    ILToken *version;
    ILBool *head;
    ILBool *tail;
    ILToken *cur;
    ILToken *tokens;
    ILToken *first;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int steps;
    int depth;
    XdkPtrList *calls;
    XdkPtrList *buffers;
    XdkPtrList *conditions;
} ILInstIterator;

extern void fn_82AB15D0(int level, const char *format, ...);
extern void *fn_82B7BD28(void *arena, int size);
extern const char lbl_82196F10[];

#define ASSERT_FORMAT "Assertion failed: %s (%s:%u)"
#define IL_FILE "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics" \
                "\\ucode\\compiler\\il\\ilinstiterator.cpp"

extern void fn_82B7BEB0(void *arena, void *p);
extern void fn_82BA7310(int *values, int value);
extern int fn_82BA73F0(const ILToken *p);
extern unsigned char fn_82BA7458(const ILToken *p);
extern void fn_82BA74A8(ILInstIterator *self);
extern void fn_82BA76A0(ILInstIterator *self, unsigned short index, unsigned char value);
extern unsigned char fn_82BA76F0(const ILToken *p);
extern unsigned char fn_82BA7740(const ILToken *p);
extern unsigned char fn_82BA7790(const ILToken *p);
extern unsigned char fn_82BA7800(const ILToken *p);
extern void **fn_82BC0088(XdkPtrList *list, unsigned int index);
extern void *fn_82BC7368(XdkPtrList *list);
extern __declspec(noreturn) void longjmp(void *buf, int value);

extern const unsigned int ilOpcodeMask[];

static __forceinline int Opcode(const ILToken *p)
{
    int op = p->bits.low;
    /* The iterator clamps unknown opcodes even for the extended branch cases. */
    if ((op < 100) & 1)
        return op;
    return 0;
}

static __forceinline ILToken *GetComment(ILToken *p)
{
    if (p->parts.low == 15)
        return p + 1;
    return 0;
}

static __forceinline ILToken *SkipComments(ILInstIterator *self)
{
    for (;;) {
        ILToken *p = self->cur;
        ILToken *header = GetComment(p);
        if (!header)
            return p;
        self->cur += 2;
        self->cur += header->bits.low;
    }
}

static __forceinline int Lookup(ILInstIterator *self, int index)
{
    ILBool *entry = self->head->next;
    do {
        if (entry->index == index)
            return entry->value;
        if (entry == self->tail)
            break;
        entry = entry->next;
    } while (entry);
    return -1;
}

static __forceinline void CheckDepth(ILInstIterator *self)
{
    XdkIRContext *compiler = self->compiler;
    if (self->depth > ((ILCompilerLimits *)compiler->limits)->maxCallDepth) {
        compiler->errorCode = 27;
        longjmp(compiler->jumpBuf, 1);
    }
}

static __forceinline void Push(XdkPtrList *list, void *value)
{
    *fn_82BC0088(list, list->count) = value;
}

static __forceinline ILToken *NewBuffer(ILInstIterator *self, int count)
{
    ILToken *buffer = fn_82B7BD28(self->compiler->scratchArena, count * sizeof(ILToken));
    Push(self->buffers, buffer);
    return buffer;
}

extern void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

/* Construct generated instructions in the byte stream before setting the opcode. */
static __forceinline void Emit(ILBytes *dest, int op)
{
    memset(dest, 0, sizeof(*dest));
    ((ILToken *)dest)->word |= op;
}

static __forceinline void CopyToken(ILToken *dest, const ILToken *src)
{
    dest->bytes = src->bytes;
}

static __forceinline int OnlyLabel(const int *labels)
{
    int i, value = -1;
    for (i = 0; i < 64; i++) {
        if (labels[i] != -1) {
            if (value != -1)
                return -1;
            value = labels[i];
        }
    }
    return value;
}

static __forceinline void ExpandBranch(ILInstIterator *self)
{
    ILToken *out = fn_82B7BD28(self->compiler->scratchArena, 5000 * sizeof(ILToken));
    ILToken *buffer = out;
    ILToken *start, *end, *target;
    ILToken *branch;
    int label;
    int *labels;
    int i;

    Push(self->buffers, buffer);
    branch = self->cur;
    label = fn_82BA73F0(self->cur);
    self->cur = branch + 1;
    Emit((ILBytes *)out++, 0x35);
    CopyToken(out++, self->cur);
    self->cur += 2;
    labels = fn_82B7BD28(self->compiler->scratchArena, 64 * sizeof(int));
    for (i = 0; i < 64; i++)
        labels[i] = -1;
    fn_82BA7310(labels, label);
    /* Track nested branches until the last outstanding label is reached.
       The initial label must have set target before this loop can finish. */
    start = self->cur;
    for (;;) {
        ILToken *p = self->cur;
        if (fn_82BA7740(p)) {
            int op = Opcode(p);
            int id = fn_82BA73F0(p);
            self->cur = p + 1;
            if (op == 0x72)
                self->cur++;
            self->cur++;
            fn_82BA7310(labels, id);
        }
        if (Opcode(self->cur) == 0x84) {
            int id = self->cur[1].bits.low;
            if (id == label)
                target = self->cur;
            if (OnlyLabel(labels) == id)
                break;
            for (i = 0; i < 64; i++) {
                if (labels[i] == id) {
                    labels[i] = -1;
                    break;
                }
            }
        }
        fn_82BA74A8(self);
    }
    /* Copy the fall-through range and emit the taken path as an else clause. */
    end = self->cur + 2;
    self->cur = start;
    while (self->cur != end) {
        ILToken *p = self->cur;
        fn_82BA74A8(self);
        while (p != self->cur)
            CopyToken(out++, p++);
    }
    if (end != target) {
        Emit((ILBytes *)out++, 0x27);
        self->cur = target;
        fn_82BA74A8(self);
        while (self->cur != end) {
            ILToken *p = self->cur;
            fn_82BA74A8(self);
            while (p != self->cur)
                CopyToken(out++, p++);
        }
    }
    Emit((ILBytes *)out++, 0x29);
    Emit((ILBytes *)out, 0x53);
    self->cur = end;
    Push(self->calls, end);
    self->cur = buffer;
    fn_82B7BEB0(self->compiler->scratchArena, labels);
}

static __forceinline void SkipConditional(ILInstIterator *self, int stopAtElse)
{
    int level = 0;
    while (level || ((!stopAtElse || Opcode(self->cur) != 0x27) && Opcode(self->cur) != 0x29)) {
        ILToken *inst = self->cur;
        if (fn_82BA7458(inst))
            level++;
        else if (Opcode(inst) == 0x29)
            level--;
        fn_82BA74A8(self);
    }
}

static __forceinline int IsControl(ILToken *inst)
{
    ILToken token;
    if (fn_82BA76F0(inst))
        return 1;
    token.word = inst->word;
    return Opcode(&token) == 0x53 || fn_82BA7740(inst) || Opcode(&token) == 0x84 ||
           fn_82BA7458(inst) || Opcode(&token) == 0x27 || Opcode(&token) == 0x29 ||
           Opcode(&token) == 0x1d;
}

unsigned char fn_82BA7AF8(ILInstIterator *self)
{
    ILToken *inst;
    int op;
    unsigned char done;

    op = Opcode(self->cur);
    self->steps++;
    if (!(ilOpcodeMask[op / 32] & (1u << (op & 31))))
        return 1;

    inst = SkipComments(self);
    while (IsControl(inst)) {
        done = 0;
        switch (Opcode(inst)) {
        case 8: {
            int label;
            CheckDepth(self);
            label = fn_82BA73F0(inst);
            Push(self->calls, inst);
            self->cur = self->first;
            self->depth++;
            while (Opcode(self->cur) != 0x28) {
                if (Opcode(self->cur) == 0x32) {
                    int id;
                    self->cur++;
                    id = self->cur->bits.low;
                    if (id == label) {
                        self->cur++;
                        break;
                    }
                    self->cur++;
                }
                fn_82BA74A8(self);
            }
            break;
        }
        case 9: {
            int index;
            unsigned char value;
            ILToken *buffer, *out;
            CheckDepth(self);
            index = inst[1].reg.index;
            value = Lookup(self, index) == 1;
            if (Lookup(self, index) != -1) {
                if (value) {
                    Push(self->calls, self->cur);
                    self->cur += 2;
                    out = fn_82B7BD28(self->compiler->scratchArena, 3 * sizeof(ILToken));
                    buffer = out;
                    Push(self->buffers, buffer);
                    Emit((ILBytes *)out++, 8);
                    CopyToken(out++, self->cur);
                    self->cur++;
                    Emit((ILBytes *)out, 0x53);
                    self->cur = buffer;
                } else {
                    fn_82BA74A8(self);
                }
            } else {
                Push(self->calls, self->cur);
                self->cur++;
                buffer = NewBuffer(self, 6);
                out = buffer;
                Emit((ILBytes *)out++, 0x35);
                CopyToken(out++, self->cur);
                self->cur++;
                Emit((ILBytes *)out++, 8);
                CopyToken(out++, self->cur);
                self->cur++;
                Emit((ILBytes *)out++, 0x29);
                Emit((ILBytes *)out, 0x53);
                self->cur = buffer;
            }
            break;
        }
        case 0x1d: {
            ILToken operand;
            operand.word = inst[1].word;
            fn_82BA76A0(self, operand.bits.low, inst[2].word != 0);
            fn_82BA74A8(self);
            break;
        }
        case 0x27: {
            XdkPtrList *list = self->conditions;
            unsigned int i = list->count - 1;
            int *state = i < list->count ? (int *)&list->items[i] : 0;
            if (*state == 0)
                done = 1;
            else if (*state == 1)
                SkipConditional(self, 0);
            else
                fn_82BA74A8(self);
            break;
        }
        case 0x29:
            if ((int)fn_82BC7368(self->conditions) == 0)
                done = 1;
            else
                fn_82BA74A8(self);
            break;
        case 0x32:
            self->cur = inst + 2;
            for (;;) {
                ILToken *p = self->cur;
                if (Opcode(p) == 0x53) {
                    self->cur = p + 1;
                    break;
                }
                self->cur = p + 1;
            }
            break;
        case 0x34:
            Push(self->conditions, 0);
            done = 1;
            break;
        case 0x35: {
            int index = inst[1].reg.index;
            unsigned char value = Lookup(self, index) == 1;
            if (Lookup(self, index) != -1) {
                fn_82BA74A8(self);
                if (!value) {
                    Push(self->conditions, (void *)2);
                    SkipConditional(self, 1);
                } else {
                    Push(self->conditions, (void *)1);
                }
            } else {
                Push(self->conditions, 0);
                done = 1;
            }
            break;
        }
        case 0x53:
            if (!self->calls)
                fn_82AB15D0(0, ASSERT_FORMAT, "stkOfIters != 0", IL_FILE, 794);
            self->cur = fn_82BC7368(self->calls);
            op = Opcode(self->cur);
            self->cur++;
            if (op == 8) {
                if (self->depth <= 0)
                    fn_82AB15D0(0, ASSERT_FORMAT, "call_depth > 0", IL_FILE, 801);
                self->depth--;
            } else if (op == 9) {
                self->cur++;
            } else {
                fn_82AB15D0(0, ASSERT_FORMAT, lbl_82196F10, IL_FILE, 806);
            }
            self->cur++;
            break;
        case 0x71: {
            int label = fn_82BA73F0(inst);
            self->cur = inst + 2;
            while (!fn_82BA7790(self->cur)) {
                if (Opcode(self->cur) == 0x84) {
                    int id;
                    self->cur++;
                    id = self->cur->bits.low;
                    self->cur++;
                    if (id == label)
                        break;
                }
                if (fn_82BA7800(self->cur)) {
                    int level = 0;
                    do {
                        ILToken *p;
                        fn_82BA74A8(self);
                        p = self->cur;
                        if (fn_82BA7800(p))
                            level--;
                        if (fn_82BA7790(p))
                            level++;
                    } while (level <= 0);
                }
                fn_82BA74A8(self);
            }
            break;
        }
        case 0x72:
            CheckDepth(self);
            ExpandBranch(self);
            break;
        case 0x84:
            fn_82BA74A8(self);
            break;
        }
        inst = SkipComments(self);
        if (done)
            break;
    }
    if (Opcode(inst) == 0x28 || Opcode(inst) == 0x2b) {
        while (self->buffers->count) {
            void *buffer = fn_82BC7368(self->buffers);
            fn_82B7BEB0(self->compiler->scratchArena, buffer);
        }
        return 0;
    }
    return 1;
}
