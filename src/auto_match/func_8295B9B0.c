typedef struct TypeInfo_8295B9B0 {
    unsigned short kind;
    unsigned short type;
    unsigned short rows;
    unsigned short columns;
    unsigned short elements;
    unsigned short members;
    unsigned int memberInfo;
} TypeInfo_8295B9B0;

typedef struct ConstantInfo_8295B9B0 {
    unsigned int name;
    unsigned short registerSet;
    unsigned short registerIndex;
    unsigned short registerCount;
    unsigned short flags;
    unsigned int typeInfo;
    unsigned int defaultValue;
} ConstantInfo_8295B9B0;

typedef struct Symbol_8295B9B0 {
    const char *name;
    unsigned int reg;
    int pad8;
    int hasDefault;
    unsigned char defaultValue[0x10];
} Symbol_8295B9B0;

typedef struct Compiler_8295B9B0 {
    char pad0[0x2c];
    unsigned int intCount;
    char pad30[0x15c - 0x30];
    int enabled;
    char pad160[0x1b8 - 0x160];
    char intTable[0x1c];
    unsigned int intSymbolCount;
    char floatTable[0x1c];
    unsigned int boolSymbolCount;
    unsigned int floatSymbolCount;
} Compiler_8295B9B0;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *p, unsigned int tag);
extern long fn_828F6FA8(char *buffer, unsigned int count, const char *format, ...);
extern int fn_828FCDE0(void *table, const char *name, unsigned int index, unsigned int count);
extern void fn_828FC4C8(void *table, Symbol_8295B9B0 **out);
extern void fn_82F65FE0(void *base, unsigned int count, unsigned int width,
                        int (*compare)(const void *, const void *));
extern int fn_828FC870(const void *a, const void *b);
extern int fn_829352D0(void *writer, const void *data, unsigned int size, unsigned int align, void *out,
                       int flags);

int fn_8295B9B0(Compiler_8295B9B0 *self, void *writer, ConstantInfo_8295B9B0 *constants, int first)
{
    int hr = 0;
    Symbol_8295B9B0 **symbols = 0;
    unsigned int count;
    unsigned int i;
    unsigned int n;
    ConstantInfo_8295B9B0 *info;
    TypeInfo_8295B9B0 type;
    char name[32];

    if (self->enabled == 0) {
        return 0;
    }
    count = self->intSymbolCount + self->boolSymbolCount + self->floatSymbolCount;
    if (count != 0) {
        symbols = (Symbol_8295B9B0 **)fn_8265C940(count * 4, 0x24810000);
        if (symbols == 0) {
            hr = 0x8007000e;
        } else {
            for (i = 0; i < self->intCount; i++) {
                fn_828F6FA8(name, 0x20, "r_$Int%d", i);
                hr = fn_828FCDE0(self->intTable, name, i, 1);
                if (hr < 0) {
                    goto done;
                }
            }
            fn_828FC4C8(self->intTable, symbols);
            n = self->intSymbolCount + self->floatSymbolCount;
            fn_828FC4C8(self->floatTable, symbols + n);
            count = self->boolSymbolCount + n;
            fn_82F65FE0(symbols, count, 4, fn_828FC870);
            type.members = 0;
            type.memberInfo = 0;
            type.kind = 1;
            type.type = 3;
            type.rows = 1;
            type.columns = 4;
            type.elements = 1;
            info = &constants[first];
            for (i = 0; i < count; i++) {
                hr = fn_829352D0(writer, symbols[i]->name, -1, 7, &info->name, 1);
                if (hr < 0) {
                    goto done;
                }
                hr = fn_829352D0(writer, &type, 0x10, 6, &info->typeInfo, 0);
                if (hr < 0) {
                    goto done;
                }
                if (symbols[i]->hasDefault != 0) {
                    info->flags |= 1;
                    hr = fn_829352D0(writer, symbols[i]->defaultValue, 0x10, 7, &info->defaultValue, 0);
                    if (hr < 0) {
                        goto done;
                    }
                }
                info->registerSet = 2;
                info->registerIndex = symbols[i]->reg;
                info->registerCount = 1;
                info++;
            }
            hr = 0;
        }
    }
done:
    fn_8265C990(symbols, 0x24810000);
    return hr;
}
