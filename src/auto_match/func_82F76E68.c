typedef struct Name_82F76E68 {
    void *node;
    unsigned int attributes;
} Name_82F76E68;

typedef union Value_82F76E68 {
    Name_82F76E68 name;
    unsigned __int64 bits;
} Value_82F76E68;

extern char *lbl_832635C0;
extern unsigned char lbl_832635D8, lbl_832635D9;
extern int *lbl_832635B8;
extern Name_82F76E68 *fn_82F728D0(Name_82F76E68 *, int);
extern Name_82F76E68 *fn_82F72A98(Name_82F76E68 *, int);
extern void fn_82F72B00(int *, const Name_82F76E68 *);
extern void fn_82F72FB0(Name_82F76E68 *, char **, char);
extern void fn_82F73228(Name_82F76E68 *, const Name_82F76E68 *);
extern void fn_82F735D8(Name_82F76E68 *, char);
extern void fn_82F73680(Name_82F76E68 *, const char *);
extern Name_82F76E68 *fn_82F73928(Name_82F76E68 *, char, const Name_82F76E68 *);
extern Name_82F76E68 *fn_82F739E8(Name_82F76E68 *, const char *, const Name_82F76E68 *);
extern Name_82F76E68 *fn_82F74398(Name_82F76E68 *);
extern Name_82F76E68 *fn_82F74E38(Name_82F76E68 *, int, int);
extern Name_82F76E68 *fn_82F75708(Name_82F76E68 *, int, int);
extern Name_82F76E68 *fn_82F76B80(Name_82F76E68 *);

#define VALUE(n) (((Value_82F76E68 *)(n))->bits)

Name_82F76E68 *fn_82F76E68(Name_82F76E68 *out)
{
    unsigned char bracket = 0;

    struct {
        Value_82F76E68 first, second;
        Name_82F76E68 scratch, separator, prefix, number, index, nested, scope, quoted, anon, templ, plain;
    } temp;

    ((unsigned char *)&out->attributes)[0] = 0;
    {
        unsigned int attributes = out->attributes & 0xff00ffff;
        out->node = 0;
        out->attributes = attributes;
    }
    while (!(out->attributes & 0xff000000) && *lbl_832635C0 && *lbl_832635C0 != '@') {
        if (lbl_832635D8 && !lbl_832635D9)
            return out;
        if (out->node) {
            *out = *fn_82F739E8(&temp.separator, "::", out);
            if (bracket) {
                *out = *fn_82F73928(&temp.prefix, '[', out);
                bracket = 0;
            }
        }
        if (*lbl_832635C0 == '?') {
            switch (*++lbl_832635C0) {
            case '$':
                --lbl_832635C0;
                temp.second.bits = VALUE(fn_82F75708(&temp.templ, 1, 0));
                fn_82F73228(&temp.second.name, out);
                VALUE(out) = temp.second.bits;
                break;
            case '%':
            case 'A':
                fn_82F72FB0(&temp.scratch, &lbl_832635C0, '@');
                *out = *fn_82F739E8(&temp.anon, "`anonymous namespace'", out);
                if (*lbl_832635B8 != 9)
                    fn_82F72B00(lbl_832635B8, &temp.scratch);
                break;
            case '?':
                if (lbl_832635C0[1] == '_' && lbl_832635C0[2] == '?') {
                    ++lbl_832635C0;
                    temp.second.bits = VALUE(fn_82F74E38(&temp.nested, 0, 0));
                    fn_82F73228(&temp.second.name, out);
                    VALUE(out) = temp.second.bits;
                    if (*lbl_832635C0 == '@')
                        ++lbl_832635C0;
                } else {
                    temp.second.bits = VALUE(fn_82F73928(&temp.quoted, '`', fn_82F76B80(&temp.scope)));
                    fn_82F735D8(&temp.second.name, '\'');
                    temp.first.bits = temp.second.bits;
                    fn_82F73228(&temp.first.name, out);
                    VALUE(out) = temp.first.bits;
                }
                break;
            case 'I':
                ++lbl_832635C0;
                temp.first.bits = VALUE(fn_82F75708(&temp.index, 1, 0));
                fn_82F735D8(&temp.first.name, ']');
                temp.second.bits = temp.first.bits;
                fn_82F73228(&temp.second.name, out);
                VALUE(out) = temp.second.bits;
                bracket = 1;
                break;
            default:
                temp.first.bits = VALUE(fn_82F74398(&temp.number));
                fn_82F73228(&temp.first.name, out);
                VALUE(out) = temp.first.bits;
                break;
            }
        } else {
            temp.second.bits = VALUE(fn_82F75708(&temp.plain, 1, 0));
            fn_82F73228(&temp.second.name, out);
            VALUE(out) = temp.second.bits;
        }
    }
    if ((unsigned char)*lbl_832635C0) {
        if ((unsigned char)*lbl_832635C0 != '@') {
            ((unsigned char *)&out->attributes)[1] = 0;
            out->node = 0;
            ((unsigned char *)&out->attributes)[0] = 2;
        }
    } else {
        if (!out->node)
            fn_82F72A98(out, 1);
        else {
            temp.second.bits = VALUE(fn_82F728D0(&temp.plain, 1));
            fn_82F73680(&temp.second.name, "::");
            temp.first.bits = temp.second.bits;
            fn_82F73228(&temp.first.name, out);
            VALUE(out) = temp.first.bits;
        }
    }
    return out;
}
