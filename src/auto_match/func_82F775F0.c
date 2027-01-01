// Decode the qualifiers on an indirection and combine them with the supplied type.
typedef struct {
    void *node;
    int status : 8;
    unsigned flags : 8;
} Name_82F775F0;

extern const char *lbl_832635C0;
extern unsigned lbl_832635D0;
extern const char *const lbl_82169B90[];
extern Name_82F775F0 *fn_82F728D0(Name_82F775F0 *, int);
extern Name_82F775F0 *fn_82F72DD0(Name_82F775F0 *, int);
extern Name_82F775F0 *fn_82F72F40(Name_82F775F0 *, const char *);
extern Name_82F775F0 *fn_82F73228(Name_82F775F0 *, const Name_82F775F0 *);
extern Name_82F775F0 *fn_82F73308(Name_82F775F0 *, const char *);
extern Name_82F775F0 *fn_82F735D8(Name_82F775F0 *, char);
extern Name_82F775F0 *fn_82F73680(Name_82F775F0 *, const char *);
extern Name_82F775F0 *fn_82F73928(Name_82F775F0 *, char, const Name_82F775F0 *);
extern Name_82F775F0 *fn_82F73988(Name_82F775F0 *, int, const Name_82F775F0 *);
extern Name_82F775F0 *fn_82F739E8(Name_82F775F0 *, const char *, const Name_82F775F0 *);
extern Name_82F775F0 *fn_82F73F48(Name_82F775F0 *, const char **, unsigned char *, int);
extern Name_82F775F0 *fn_82F75CD0(Name_82F775F0 *);
extern Name_82F775F0 *fn_82F76E68(Name_82F775F0 *);

static __forceinline void init(Name_82F775F0 *name, int status)
{
    name->node = 0;
    name->status = status;
    name->flags = 0;
}

static __forceinline void merge(Name_82F775F0 *name, const Name_82F775F0 *other)
{
    if (name->status != 3) {
        int status = other->status;
        if (status > 1)
            name->status = status;
    }
}

static __forceinline unsigned qualifier(char ch)
{
    return ch - (ch >= 'A' ? 'A' : '0' - 26);
}

static __forceinline void addKeyword(Name_82F775F0 *part, Name_82F775F0 *tmp, unsigned options, int index)
{
    if (part->node) {
        const char *text = (~options & 1) ? lbl_82169B90[index] : lbl_82169B90[index] + 2;
        Name_82F775F0 spaced = *part;
        fn_82F735D8(&spaced, ' ');
        *tmp = spaced;
        fn_82F73680(tmp, text);
        *part = *tmp;
    } else {
        fn_82F73308(part, (~options & 1) ? lbl_82169B90[index] : lbl_82169B90[index] + 2);
    }
}

Name_82F775F0 *fn_82F775F0(Name_82F775F0 *out, const Name_82F775F0 *superType, const char *prefix,
                           const Name_82F775F0 *cvType, int nested)
{
    Name_82F775F0 tmp, name;

    struct {
        Name_82F775F0 base, after, before;
    } parts;

    char ch;
    unsigned code, options;
    unsigned char pin;
    init(&parts.base, 0);
    pin = 0;
    if (*lbl_832635C0) {
        const char *type;
        if (*lbl_832635C0 == '$') {
            fn_82F73F48(&parts.before, &prefix, &pin, nested);
            if (parts.before.node) {
                *out = parts.before;
                return out;
            }
        }
        ch = *lbl_832635C0;
        code = qualifier(ch);
        init(&parts.after, 0);
        init(&parts.before, 0);
        options = lbl_832635D0;
        for (;;) {
            switch (code) {
            case 4:
                if ((unsigned char)((~options & 2) >> 1) && (unsigned char)((~options & 0x20000) >> 17))
                    addKeyword(&parts.after, &name, options, 8);
                break;
            case 5:
                if ((unsigned char)((~options & 2) >> 1))
                    addKeyword(&parts.before, &name, options, 10);
                break;
            case 8:
                if ((unsigned char)((~options & 2) >> 1))
                    addKeyword(&parts.after, &name, options, 9);
                break;
            default:
                goto done;
            }
            ++lbl_832635C0;
            if (*lbl_832635C0 == '$') {
                fn_82F73F48(&tmp, &prefix, &pin, nested);
                if (tmp.node) {
                    *out = tmp;
                    return out;
                }
            }
            ch = *lbl_832635C0;
            code = qualifier(ch);
            options = lbl_832635D0;
        }
    done:
        if (ch)
            ++lbl_832635C0;
        if (code > 31) {
        invalid:
            init(out, 2);
            return out;
        }
        type = prefix;
        fn_82F72F40(&name, type);
        tmp = parts.base;
        fn_82F73228(&tmp, &name);
        name = tmp;
        if (parts.after.node) {
            tmp = name;
            fn_82F735D8(&tmp, ' ');
            parts.base = tmp;
            fn_82F73228(&parts.base, &parts.after);
            name = parts.base;
        }
        if (parts.before.node) {
            tmp = parts.before;
            fn_82F735D8(&tmp, ' ');
            parts.base = tmp;
            fn_82F73228(&parts.base, &name);
            name = parts.base;
        }
        if (code & 16) {
            if (nested)
                goto invalid;
            if (*type) {
                name = *fn_82F739E8(&tmp, "::", &name);
                if (*lbl_832635C0) {
                    tmp = *fn_82F76E68(&parts.base);
                    fn_82F73228(&tmp, &name);
                    name = tmp;
                } else
                    name = *fn_82F73988(&tmp, 1, &name);
            } else if (*lbl_832635C0)
                merge(&name, fn_82F76E68(&tmp));
            if (!*lbl_832635C0)
                fn_82F72DD0(&name, 1);
            else if (*lbl_832635C0++ != '@')
                goto invalid;
        }
        options = lbl_832635D0;
        if ((code & 12) == 12) {
            if ((unsigned char)((~options & 2) >> 1)) {
                if (nested)
                    goto invalid;
                tmp = *fn_82F75CD0(&parts.base);
                fn_82F73228(&tmp, &name);
                name = tmp;
            } else
                merge(&name, fn_82F75CD0(&tmp));
        }
        // Prepend volatile first so const appears before it in the decoded type.
        if (code & 2)
            name = *fn_82F739E8(&tmp, "volatile ", &name);
        if (code & 1)
            name = *fn_82F739E8(&tmp, "const ", &name);
        if (!nested) {
            if (superType->node) {
                if (!(superType->flags & 0x80) && cvType->node) {
                    tmp = *fn_82F73928(&parts.before, ' ', cvType);
                    fn_82F735D8(&tmp, ' ');
                    parts.base = tmp;
                    fn_82F73228(&parts.base, superType);
                    fn_82F73228(&name, &parts.base);
                } else if (superType->flags & 0x10)
                    name = *superType;
                else
                    fn_82F73228(&name, fn_82F73928(&tmp, ' ', superType));
            } else if (cvType->node)
                fn_82F73228(&name, fn_82F73928(&tmp, ' ', cvType));
        }
        name.flags |= 0x80;
        if (pin)
            name.flags |= 4;
        *out = name;
    } else if (!nested && superType->node) {
        if (!(superType->flags & 0x80) && cvType->node) {
            tmp = *fn_82F73988(&parts.base, 1, cvType);
            fn_82F735D8(&tmp, ' ');
            *out = tmp;
            fn_82F73228(out, superType);
        } else
            fn_82F73988(out, 1, superType);
    } else if (!nested && cvType->node)
        fn_82F73988(out, 1, cvType);
    else
        fn_82F728D0(out, 1);
    return out;
}
