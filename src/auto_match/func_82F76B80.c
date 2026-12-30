typedef struct DName_82F76B80 {
    void *node;
    int stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int noType : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
} DName_82F76B80;

extern const char *lbl_832635C0;
extern unsigned int lbl_832635D0;
extern unsigned char lbl_832635D8;
extern DName_82F76B80 *fn_82F78748(DName_82F76B80 *, int);
extern DName_82F76B80 *fn_82F75C50(DName_82F76B80 *);
extern DName_82F76B80 *fn_82F76E68(DName_82F76B80 *);
extern DName_82F76B80 *fn_82F73228(DName_82F76B80 *, const DName_82F76B80 *);
extern DName_82F76B80 *fn_82F73680(DName_82F76B80 *, const char *);
extern DName_82F76B80 *fn_82F75DD0(DName_82F76B80 *, const DName_82F76B80 *);
extern DName_82F76B80 *fn_82F728D0(DName_82F76B80 *, int);

static __forceinline void initName(DName_82F76B80 *out, int stat)
{

    out->isIndir = 0;
    out->isAUDC = 0;
    out->isUDC = 0;
    out->isArrayType = 0;
    out->noType = 0;
    out->pinPtr = 0;
    out->comArray = 0;
    out->vcallThunk = 0;
    out->stat = stat;
    out->node = 0;
}

DName_82F76B80 *fn_82F76B80(DName_82F76B80 *out)
{
    DName_82F76B80 name, scope, tmp, combined, parsed, nested;
    if (lbl_832635D0 & 0x2000) {

        lbl_832635D0 &= ~0x2000;
        fn_82F78748(&parsed, 0);
        lbl_832635D0 |= 0x2000;
        *out = parsed;
    } else if (*lbl_832635C0 == '?') {

        int audc, thunk;
        ++lbl_832635C0;
        if (lbl_832635C0[0] == '?' && lbl_832635C0[1] == '?') {

            fn_82F76B80(&nested);
            while (*lbl_832635C0)
                ++lbl_832635C0;
            *out = nested;
            return out;
        }
        fn_82F75C50(&name);
        audc = name.node && name.isAUDC;
        thunk = name.vcallThunk;
        if (name.stat > 1) {
            *out = name;
            return out;
        }
        if (*lbl_832635C0 && *lbl_832635C0 != '@') {

            fn_82F76E68(&scope);
            if (scope.node) {

                if (lbl_832635D8) {
                    lbl_832635D8 = 0;
                    tmp = name;
                    fn_82F73228(&tmp, &scope);
                    name = tmp;
                    if (*lbl_832635C0 != '@') {
                        DName_82F76B80 *next = fn_82F76E68(&combined);
                        scope = *next;
                        tmp = *next;
                        fn_82F73680(&tmp, "::");
                        combined = tmp;
                        fn_82F73228(&combined, &name);
                        name = combined;
                    }
                } else {
                    combined = scope;
                    fn_82F73680(&combined, "::");
                    tmp = combined;
                    fn_82F73228(&tmp, &name);
                    name = tmp;
                }
            }
        }
        if (audc && name.node)
            name.isAUDC = 1;
        if (thunk)
            name.vcallThunk = 1;
        if (!name.node || name.noType) {
            *out = name;
            return out;
        }
        if (*lbl_832635C0 && *lbl_832635C0 != '@') {
            initName(out, 2);
            return out;
        }
        if (*lbl_832635C0)
            ++lbl_832635C0;
        if ((lbl_832635D0 & 0x1000) && !audc && !name.vcallThunk) {

            initName(&tmp, 0);
            fn_82F75DD0(&combined, &tmp);
            *out = name;
        } else
            fn_82F75DD0(out, &name);
    } else {
        if (*lbl_832635C0) {
            initName(out, 2);
            return out;
        }
        fn_82F728D0(out, 1);
    }
    return out;
}
