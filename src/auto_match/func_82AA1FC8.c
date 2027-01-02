typedef struct {
    const char *name;
    unsigned set, index, count, kind, type, rows, columns, elements, members, bytes;
    unsigned *defaults;
} Desc;

typedef struct {
    unsigned value;
    const char *name;
} Entry;

extern const Entry lbl_8315FEA0[], lbl_8315FED8[];
extern const char lbl_82196582[], lbl_82196F10[], lbl_82196F18[], lbl_82196824[], lbl_820D318C[];
extern int sprintf(char *, const char *, ...);
extern char *strcat(char *, const char *);
extern void fn_82AA1C90(void *, const char *, ...);

static __forceinline const char *lookup(const Entry *table, unsigned key)
{
    for (; table->name; table++)
        if (table->value == key)
            return table->name;
    return lbl_82196582;
}

static __forceinline float asFloat(unsigned bits)
{
    return *(float *)&bits;
}

void fn_82AA1FC8(void *writer, char *name, Desc *desc)
{
    char reg[128];
    /* The descriptor uses register sets 0 through 3. */
    char prefix;
    switch (desc->set) {
    case 0:
        prefix = 'b';
        break;
    case 1:
        prefix = 'i';
        break;
    case 2:
        prefix = 'c';
        break;
    case 3:
        prefix = 's';
        break;
    }
    if (!desc->count)
        sprintf(reg, "%cX", prefix);
    else if (desc->count == 1)
        sprintf(reg, "%c%u", prefix, desc->index);
    else
        sprintf(reg, "%c%u-%u", prefix, desc->index, desc->index + desc->count - 1);
    {
        char defaults[128] = {0};
        unsigned *p = desc->defaults;
        if (p && desc->count && desc->elements == 1 && !desc->members) {
            unsigned i;
            sprintf(defaults, ", { ");
            for (i = 0; i < desc->count; i++) {
                if (i)
                    strcat(defaults, lbl_82196824);
                {
                    char value[128] = {0};
                    switch (desc->set) {
                    case 0:
                        sprintf(value, "%s", *p ? lbl_82196F18 : lbl_82196F10);
                        p++;
                        break;
                    case 1:
                        sprintf(value, "%d, %d, %d, %d", p[0], p[1], p[2], p[3]);
                        p += 4;
                        break;
                    case 2:
                        sprintf(value, "%.9g, %.9g, %.9g, %.9g", asFloat(p[0]), asFloat(p[1]), asFloat(p[2]),
                                asFloat(p[3]));
                        p += 4;
                        break;
                    case 3:
                        sprintf(value, "unknown");
                        break;
                    }
                    strcat(defaults, value);
                }
            }
            strcat(defaults, lbl_820D318C);
        }
        {
            unsigned typeKey = desc->type;
            const char *type = lookup(lbl_8315FED8, typeKey);
            unsigned kindKey = desc->kind;
            const char *kind = lookup(lbl_8315FEA0, kindKey);
            fn_82AA1C90(writer, "defconst %s, %s, %s, [%d, %d], %s%s\n", name, type, kind, desc->rows,
                        desc->columns, reg, defaults);
        }
    }
}
