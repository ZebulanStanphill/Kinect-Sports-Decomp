typedef struct {
    unsigned int ptr;
    unsigned int word1;
} DName_82F75998;

extern DName_82F75998 *fn_82F75708(DName_82F75998 *out, int a, int b);
extern DName_82F75998 *fn_82F76E68(DName_82F75998 *out);
extern DName_82F75998 *fn_82F728D0(DName_82F75998 *out, int a);
extern void fn_82F73680(DName_82F75998 *self, const char *s);
extern void fn_82F73228(DName_82F75998 *self, DName_82F75998 *other);
extern void fn_82F72A98(DName_82F75998 *self, int a);
extern char *lbl_832635C0;

DName_82F75998 *fn_82F75998(DName_82F75998 *out)
{
    DName_82F75998 t[3];
    out->ptr = 0;
    *(unsigned char *)((char *)out + 4) = 0;
    *(unsigned char *)((char *)out + 5) = 0;
    *out = *fn_82F75708(&t[1], 1, 0);
    if ((out->word1 & 0xff000000) == 0) {
        if (*lbl_832635C0 != '\0' && *lbl_832635C0 != '@') {
            t[0] = *fn_82F76E68(&t[2]);
            fn_82F73680(&t[0], "::");
            t[1] = t[0];
            fn_82F73228(&t[1], out);
            *out = t[1];
        }
    }
    if (*lbl_832635C0 == '@') {
        lbl_832635C0++;
    } else if (*lbl_832635C0 != '\0') {
        *(unsigned char *)((char *)out + 5) = 0;
        out->ptr = 0;
        *(unsigned char *)((char *)out + 4) = 2;
    } else if (out->ptr == 0) {
        fn_82F72A98(out, 1);
    } else {
        t[1] = *fn_82F728D0(&t[2], 1);
        fn_82F73680(&t[1], "::");
        t[0] = t[1];
        fn_82F73228(&t[0], out);
        *out = t[0];
    }
    return out;
}
