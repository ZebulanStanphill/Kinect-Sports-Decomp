typedef struct ShaderPart ShaderPart;

typedef struct ShaderPartVTable {
    int (*equals)(ShaderPart *self, ShaderPart *other);
} ShaderPartVTable;

struct ShaderPart {
    ShaderPartVTable *vtable;
};

typedef struct ShaderState {
    char pad0[4];
    int type;
    char pad8[8];
    unsigned int value10;
    unsigned int value14;
    unsigned int value18;
    unsigned int value1c;
    unsigned int value20;
    ShaderPart *part24;
    ShaderPart *part28;
    ShaderPart *part2c;
    ShaderPart *part30;
    ShaderPart *part34;
    ShaderPart *part38;
    ShaderPart *part3c;
    ShaderPart *part40;
    ShaderPart *part44;
    int value48;
    int value4c;
} ShaderState;

static __forceinline int PartEquals(ShaderPart *a, ShaderPart *b)
{
    if (a != 0)
        return a->vtable->equals(a, b);
    return 0 == b;
}

static __forceinline int SameType(ShaderState *self, ShaderState *other)
{
    return other != 0 && other->type == self->type;
}

unsigned char fn_82931FF8(ShaderState *self, ShaderState *other)
{
    if (!SameType(self, other))
        return 0;
    if (self->value10 != other->value10 || self->value14 != other->value14 ||
        self->value18 != other->value18 || self->value1c != other->value1c ||
        self->value20 != other->value20 || self->value48 != other->value48 ||
        self->value4c != other->value4c)
        return 0;
    if (PartEquals(self->part24, other->part24) && PartEquals(self->part28, other->part28) &&
        PartEquals(self->part2c, other->part2c) && PartEquals(self->part30, other->part30) &&
        PartEquals(self->part34, other->part34) && PartEquals(self->part38, other->part38) &&
        PartEquals(self->part3c, other->part3c) && PartEquals(self->part44, other->part44) &&
        PartEquals(self->part40, other->part40))
        return 1;
    return 0;
}
