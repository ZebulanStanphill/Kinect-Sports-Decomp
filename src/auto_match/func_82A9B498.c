typedef struct FloatLiteral_82A9B498 {
    unsigned char reg;
    float value[4];
} FloatLiteral_82A9B498;

typedef struct FloatList_82A9B498 {
    FloatLiteral_82A9B498 *data;
    unsigned int count;
} FloatList_82A9B498;

typedef struct IntLiteral_82A9B498 {
    unsigned char reg;
    unsigned char count;
    unsigned char start;
    signed char inc;
} IntLiteral_82A9B498;

typedef struct IntList_82A9B498 {
    IntLiteral_82A9B498 *data;
    unsigned int count;
} IntList_82A9B498;

typedef struct BoolLiteral_82A9B498 {
    unsigned char reg;
    unsigned char value;
} BoolLiteral_82A9B498;

typedef struct BoolList_82A9B498 {
    BoolLiteral_82A9B498 *data;
    unsigned int count;
} BoolList_82A9B498;

extern void fn_82A99BC8(void *writer);
extern void fn_82A99B70(void *writer, const char *fmt, ...);
extern void fn_82A9A860(void *writer);
extern void fn_82A9A810(void *writer);
extern void fn_82A99C28(void *writer, const char *tag);

static __forceinline void WriteTagOpen(void *writer, const char *tag)
{
    fn_82A99BC8(writer);
    fn_82A99B70(writer, "<%s", tag);
}

static __forceinline void WriteIntAttr(void *writer, const char *name, int value)
{
    fn_82A99B70(writer, " %s=\"%d\"", name, value);
}

static __forceinline void WriteFloatAttr(void *writer, const char *name, float value)
{
    fn_82A99B70(writer, " %s=\"%.8g\"", name, (double)value);
}

void fn_82A9B498(void *self, void *writer, BoolList_82A9B498 *bools, IntList_82A9B498 *ints,
                 FloatList_82A9B498 *floats)
{
    FloatLiteral_82A9B498 *f;
    IntLiteral_82A9B498 *i;
    BoolLiteral_82A9B498 *b;

    (void)self;

    WriteTagOpen(writer, "LiteralFloats");
    fn_82A9A860(writer);
    for (f = floats->data; f < floats->data + floats->count; f++) {
        WriteTagOpen(writer, "Float");
        WriteIntAttr(writer, "Register", f->reg);
        WriteFloatAttr(writer, "value0", f->value[0]);
        WriteFloatAttr(writer, "value1", f->value[1]);
        WriteFloatAttr(writer, "value2", f->value[2]);
        WriteFloatAttr(writer, "value3", f->value[3]);
        fn_82A9A810(writer);
    }
    fn_82A99C28(writer, "LiteralFloats");

    WriteTagOpen(writer, "LiteralInts");
    fn_82A9A860(writer);
    for (i = ints->data; i < ints->data + ints->count; i++) {
        WriteTagOpen(writer, "Int");
        WriteIntAttr(writer, "Register", i->reg);
        WriteIntAttr(writer, "Count", i->count);
        WriteIntAttr(writer, "Start", i->start);
        WriteIntAttr(writer, "Inc", i->inc);
        fn_82A9A810(writer);
    }
    fn_82A99C28(writer, "LiteralInts");

    WriteTagOpen(writer, "LiteralBools");
    fn_82A9A860(writer);
    for (b = bools->data; b < bools->data + bools->count; b++) {
        WriteTagOpen(writer, "Bool");
        WriteIntAttr(writer, "Register", b->reg);
        WriteIntAttr(writer, "Value", b->value);
        fn_82A9A810(writer);
    }
    fn_82A99C28(writer, "LiteralBools");
}
