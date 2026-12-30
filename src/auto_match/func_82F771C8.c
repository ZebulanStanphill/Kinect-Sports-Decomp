/* Decode a function indirection and attach its calling convention, arguments and qualifiers. */
typedef struct DName_82F771C8 {
    void *node;
    int status : 8;
    unsigned flags : 8;
} DName_82F771C8;

extern const char *lbl_832635C0;
extern unsigned lbl_832635D0;
extern char lbl_832635A0[];
extern void *fn_82F72318(void *, unsigned, int);
extern DName_82F771C8 *fn_82F727A0(DName_82F771C8 *);
extern DName_82F771C8 *fn_82F72D78(DName_82F771C8 *, DName_82F771C8 *);
extern DName_82F771C8 *fn_82F73228(DName_82F771C8 *, const DName_82F771C8 *);
extern DName_82F771C8 *fn_82F73368(DName_82F771C8 *);
extern DName_82F771C8 *fn_82F735D8(DName_82F771C8 *, char);
extern DName_82F771C8 *fn_82F73928(DName_82F771C8 *, char, const DName_82F771C8 *);
extern DName_82F771C8 *fn_82F73988(DName_82F771C8 *, int, const DName_82F771C8 *);
extern DName_82F771C8 *fn_82F739E8(DName_82F771C8 *, const char *, const DName_82F771C8 *);
extern DName_82F771C8 *fn_82F73D20(DName_82F771C8 *);
extern DName_82F771C8 *fn_82F73E68(DName_82F771C8 *);
extern DName_82F771C8 *fn_82F75CD0(DName_82F771C8 *);
extern DName_82F771C8 *fn_82F76E68(DName_82F771C8 *);

static __forceinline void init_82F771C8(DName_82F771C8 *name, int status)
{
    name->node = 0;
    name->status = status;
    name->flags = 0;
}

static __forceinline void merge_82F771C8(DName_82F771C8 *name, const DName_82F771C8 *other)
{
    if (name->status != 3 && other->status > 1)
        name->status = other->status;
}

DName_82F771C8 *fn_82F771C8(DName_82F771C8 *out, const DName_82F771C8 *input)
{
    DName_82F771C8 name, qualifier, tmp, ref, a, b, *slot;
    int code, member;
    char c = *lbl_832635C0;
    if (!c) {
        fn_82F73988(out, 1, input);
        return out;
    }
    if ((c < '6' || c > '9') && c != '_') {
        init_82F771C8(out, 2);
        return out;
    }
    code = c - '6';
    ++lbl_832635C0;
    if (code == '_' - '6') {
        if (!*lbl_832635C0) {
            fn_82F73988(out, 1, input);
            return out;
        }
        code = *lbl_832635C0++ - 'A' + 4;
        if (code < 4 || code > 7)
            code = -1;
    } else if (code < 0 || code > 3)
        code = -1;
    if (code == -1) {
        init_82F771C8(out, 2);
        return out;
    }
    init_82F771C8(&qualifier, 0);
    name = *input;
    member = code & 2;
    if (member) {
        name = *fn_82F739E8(&tmp, "::", &name);
        if (*lbl_832635C0) {
            tmp = *fn_82F73928(&b, ' ', fn_82F76E68(&a));
            fn_82F73228(&tmp, &name);
            name = tmp;
        } else
            name = *fn_82F73988(&b, 1, &name);
        if (!*lbl_832635C0) {
            fn_82F73988(out, 1, &name);
            return out;
        }
        if (*lbl_832635C0 != '@') {
            init_82F771C8(out, 2);
            return out;
        }
        ++lbl_832635C0;
        if ((lbl_832635D0 & 0x60) != 0x60)
            qualifier = *fn_82F727A0(&b);
        else
            merge_82F771C8(&qualifier, fn_82F727A0(&b));
    }
    if (code & 4) {
        if (!(lbl_832635D0 & 2)) {
            tmp = *fn_82F73928(&a, ' ', fn_82F75CD0(&b));
            fn_82F73228(&tmp, &name);
            name = tmp;
        } else
            merge_82F771C8(&name, fn_82F75CD0(&b));
    }
    if (!(lbl_832635D0 & 2)) {
        tmp = *fn_82F73368(&b);
        fn_82F73228(&tmp, &name);
        name = tmp;
    } else
        merge_82F771C8(&name, fn_82F73368(&b));
    if (input->node) {
        tmp = *fn_82F73928(&b, '(', &name);
        fn_82F735D8(&tmp, ')');
        name = tmp;
    }
    slot = (DName_82F771C8 *)fn_82F72318(lbl_832635A0, sizeof(*slot), 0);
    if (slot)
        init_82F771C8(slot, 0);
    fn_82F72D78(&ref, slot);
    tmp = *fn_82F73928(&a, '(', fn_82F73D20(&b));
    fn_82F735D8(&tmp, ')');
    fn_82F73228(&name, &tmp);
    if ((lbl_832635D0 & 0x60) != 0x60 && member)
        fn_82F73228(&name, &qualifier);
    if (!(lbl_832635D0 & 0x100))
        fn_82F73228(&name, fn_82F73E68(&b));
    else
        merge_82F771C8(&name, fn_82F73E68(&b));
    if (slot) {
        *slot = name;
        *out = ref;
    } else
        init_82F771C8(out, 3);
    return out;
}
