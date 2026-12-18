typedef struct Type_8296DE50 {
    int f0;
    unsigned int flags; /* 0x04 */
} Type_8296DE50;

typedef struct Var_8296DE50 {
    int f0;
    int type; /* 0x04 */
    int f8;
    unsigned int id; /* 0x0c */
    int value;       /* 0x10 */
    char pad14[0x30];
    int f44; /* 0x44 */
    int f48; /* 0x48 */
    char pad4c[0x8];
    int f54; /* 0x54 */
} Var_8296DE50;

typedef struct Group_8296DE50 {
    int f0;
    int f4;
    int *values;        /* 0x08 */
    unsigned int count; /* 0x0c */
    int *vars;          /* 0x10 */
} Group_8296DE50;

typedef struct Obj_8296DE50 {
    char pad00[0x8];
    unsigned int varCount;   /* 0x08 */
    unsigned int groupCount; /* 0x0c */
    Type_8296DE50 **types;   /* 0x10 */
    Var_8296DE50 **vars;     /* 0x14 */
    Group_8296DE50 **groups; /* 0x18 */
    char pad1c[0x58];
    int defaultType; /* 0x74 */
    char pad78[0x10];
    int f88; /* 0x88 */
} Obj_8296DE50;

extern double lbl_82005710;
extern int fn_829632F0(Group_8296DE50 *dst, Group_8296DE50 *src);
extern int fn_82964628(Obj_8296DE50 *o, int a, int id, int value, double scale);
extern int fn_829646C8(Obj_8296DE50 *o, unsigned int kind, unsigned int count, unsigned int capacity);
extern int fn_8296CF68(Obj_8296DE50 *o);

int fn_8296DE50(Obj_8296DE50 *o)
{
    unsigned int maxId = 0;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int id;
    unsigned int kept;
    unsigned int out;
    int nextId;
    int index;
    int value;
    int hr;
    double scale;
    Group_8296DE50 *group;
    Group_8296DE50 *copy;
    Var_8296DE50 *var;
    Type_8296DE50 *type;

    for (i = 0; i < o->varCount; i++) {
        id = o->vars[i]->id;
        if (id > maxId && id != -1) {
            maxId = id;
        }
    }
    nextId = maxId + 1;
    j = 0;
    if (o->groupCount > 0) {
        scale = lbl_82005710;
        do {
            group = o->groups[j];
            kept = group->count;
            for (k = 0; k < group->count; k++) {
                var = o->vars[group->vars[k]];
                if (var->f44 == -1 && (o->types[var->type]->flags & 0x20) != 0) {
                    kept--;
                }
            }
            if (kept != group->count) {
                copy = 0;
                if (kept != 0) {
                    index = fn_829646C8(o, (kept & 0xfffff) | 0x10000000, kept, kept);
                    if (index == -1) {
                        return 0x8007000e;
                    }
                    copy = o->groups[index];
                    fn_829632F0(copy, group);
                }
                out = 0;
                for (k = 0; k < group->count; k++) {
                    var = o->vars[group->vars[k]];
                    type = o->types[var->type];
                    value = fn_82964628(o, o->f88, nextId, var->value, scale);
                    if (var->f44 != -1 || (type->flags & 0x20) == 0) {
                        copy->vars[out] = group->vars[k];
                        copy->values[out] = value;
                        out++;
                    }
                    group->vars[k] = value;
                }
                nextId++;
            }
            j++;
        } while (j < o->groupCount);
    }
    hr = fn_8296CF68(o);
    if (hr >= 0) {
        for (i = 0; i < o->varCount; i++) {
            var = o->vars[i];
            if (var->f48 == -1 && var->f54 == -1) {
                var->type = o->defaultType;
            }
        }
        hr = 0;
    }
    return hr;
}
