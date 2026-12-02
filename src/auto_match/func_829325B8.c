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
    unsigned int value24;
    int value28;
    unsigned int value2c;
    ShaderPart *part30;
    ShaderPart *part34;
    ShaderPart *part38;
    ShaderPart *part3c;
    ShaderPart *part40;
    ShaderPart *part44;
    ShaderPart *part48;
    unsigned int count;
    const unsigned int *entries;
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

extern int memcmp(const void *, const void *, unsigned int);

unsigned char fn_829325B8(ShaderState *self, ShaderState *other)
{
    if (!SameType(self, other))
        return 0;
    if (self->value10 != other->value10 || self->value14 != other->value14 ||
        self->value28 != other->value28 || self->value2c != other->value2c || self->count != other->count ||
        self->value18 != other->value18 || self->value1c != other->value1c ||
        self->value20 != other->value20 || self->value24 != other->value24)
        return 0;
    if (PartEquals(self->part30, other->part30) && PartEquals(self->part34, other->part34) &&
        PartEquals(self->part38, other->part38) && PartEquals(self->part3c, other->part3c) &&
        PartEquals(self->part40, other->part40) && PartEquals(self->part48, other->part48) &&
        PartEquals(self->part44, other->part44)) {
        if (self->count != 0 &&
            memcmp(self->entries, other->entries, self->count * sizeof(*self->entries)) != 0)
            return 0;
        return 1;
    }
    return 0;
}
