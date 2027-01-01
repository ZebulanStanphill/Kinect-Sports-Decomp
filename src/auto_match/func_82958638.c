typedef unsigned int uint;
typedef unsigned short ushort;

struct Type;

typedef union ShapeOrElement {
    struct Type *element;
    uint shape;
} ShapeOrElement;

typedef union CountOrName {
    uint count;
    struct Type *name;
} CountOrName;

typedef struct Type {
    int field0, kind;
    struct Type *member, *next;

    ShapeOrElement data;

    CountOrName value;
    struct Type *base;
    uint rows, columns, flags;
    char pad28[8];
    struct Type *target;
} Type;

typedef struct Descriptor {
    ushort shape, format, rows, columns, elements, members;
    uint fields;
} Descriptor;

typedef struct Member {
    uint name, type;
} Member;

extern void *fn_8265C940(uint, uint);
extern void fn_8265C990(void *, uint);
extern int fn_829352D0(void *, const void *, uint, uint, uint *, uint);
extern int fn_82953BF0(Type *);
extern void *memset(void *, int, uint);

int fn_82958638(void *writer, Type *type, uint elements, uint flags, uint *out)
{
    Descriptor d;
    int result;
    if (!out)
        return 0;
again:
    if (!type)
        return 0;
    switch (type->kind) {
    case 8:
        elements = type->value.count * elements;
        type = type->data.element;
        goto again;
    case 9: {
        uint shape = type->data.shape;
        memset(&d, 0, sizeof(d));
        switch (shape) {
        case 0:
            d.shape = 0;
            break;
        case 1:
            d.shape = 1;
            break;
        case 2:
            d.shape = (type->flags & 0x400) ? 2 : 3;
            break;
        case 3:
            d.shape = 4;
            break;
        }
        switch (type->value.count) {
        case 0:
            d.format = 1;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 22:
            d.format = 2;
            break;
        case 10:
        case 11:
        case 12:
        case 13:
            d.format = 3;
            break;
        case 23:
            d.format = 4;
            break;
        case 24:
            d.format = 5;
            break;
        case 25:
            d.format = 6;
            break;
        case 27:
            d.format = 7;
            break;
        case 29:
            d.format = 8;
            break;
        case 30:
            d.format = 9;
            break;
        case 33:
            if (flags & 0x200000) {
                d.format = 12;
                break;
            }
            if (flags & 0x400000) {
                d.format = 13;
                break;
            }
            d.format = (flags & 0x800000) ? 14 : 12;
            break;
        case 34:
            d.format = 11;
            break;
        case 35:
            d.format = 12;
            break;
        case 36:
            d.format = 13;
            break;
        case 37:
            d.format = 14;
            break;
        case 42:
            d.format = 15;
            break;
        case 43:
            d.format = 16;
            break;
        case 45:
            d.format = 17;
            break;
        case 46:
            d.format = 18;
            break;
        default:
            d.format = 0;
            break;
        }
        {
            uint rows = type->rows, cols = type->columns;
            d.elements = elements;
            d.rows = rows;
            d.columns = cols;
        }
        break;
    }
    case 1: {
        Type *p;
        Member *members, *dest;
        memset(&d, 0, sizeof(d));
        d.shape = 5;
        d.format = 0;
        d.rows = 1;
        d.columns = fn_82953BF0(type);
        d.elements = elements;
        for (p = type; p; p = p->next)
            ++d.members;
        {
            uint bytes = d.members * sizeof(Member);
            members = fn_8265C940(bytes, 0x24810000);
        }
        if (!members)
            return 0x8007000e;
        dest = members;
        do {
            Type *base = type->member->base;
            result = fn_829352D0(writer, type->member->value.name->base, -1, 7, &dest->name, 1);
            if (result < 0) {
                fn_8265C990(members, 0x24810000);
                return result;
            }
            result = fn_82958638(writer, base->target, 1, flags, &dest->type);
            if (result < 0) {
                fn_8265C990(members, 0x24810000);
                return result;
            }
            type = type->next;
            dest++;
        } while (type);
        result = fn_829352D0(writer, members, d.members * sizeof(Member), 2, &d.fields, 6);
        if (result < 0) {
            fn_8265C990(members, 0x24810000);
            return result;
        }
        fn_8265C990(members, 0x24810000);
        break;
    }
    default:
        return 0x80004005;
    }
    result = fn_829352D0(writer, &d, sizeof(d), 2, out, 4);
    return result < 0 ? result : 0;
}
