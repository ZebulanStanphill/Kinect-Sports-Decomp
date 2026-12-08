typedef struct Name_82F73F48 {
    void *node;
    unsigned int flags : 16;
    unsigned int qualifiers : 16;
} Name_82F73F48;

extern const char *lbl_832635C0;
extern Name_82F73F48 *fn_82F728D0(Name_82F73F48 *, int);
extern int *fn_82F72DD0(int *, int);
extern Name_82F73F48 *fn_82F73108(Name_82F73F48 *, unsigned __int64);
extern int *fn_82F73228(int *, int *);
extern void *fn_82F732B0(unsigned int *, char);
extern int *fn_82F735D8(int *, char);

Name_82F73F48 *fn_82F73F48(Name_82F73F48 *out, const char **prefix, unsigned char *marker, int nested)
{
    Name_82F73F48 result;
    unsigned int count = 0;
    unsigned char tag;
    const char *cursor;
    char next;
    Name_82F73F48 number;

    result.node = 0;
    result.flags = 0;
    tag = *(const unsigned char *)++lbl_832635C0;
    switch ((unsigned int)tag) {
    default:
        cursor = lbl_832635C0;
        if ((char)tag == 0 || (next = cursor[1]) == 0) {
            fn_82F728D0(out, 1);
            return out;
        }
        if (nested) {
            ((unsigned char *)out)[4] = 2;
            break;
        }
        lbl_832635C0 = cursor + 2;
        count = ((char)tag - '0') * 16 + next - '0';
        if (count > 1) {
            fn_82F732B0((unsigned int *)&result, ',');
            fn_82F73228((int *)&result, (int *)fn_82F73108(&number, count));
        }
        fn_82F735D8((int *)&result, '>');
        if (*lbl_832635C0 == '$')
            ++lbl_832635C0;
        else
            fn_82F735D8((int *)&result, '^');
        if (*lbl_832635C0 != 0)
            ++lbl_832635C0;
        else
            fn_82F72DD0((int *)&result, 1);
        result.flags |= 2;
        *out = result;
        return out;
    case 'B':
        if (nested) {
            ((unsigned char *)out)[4] = 2;
            break;
        }
        *marker = 1;
        fn_82F732B0((unsigned int *)&result, '>');
        goto finish;
    case 'A':
        if (nested)
            goto finish;
        if (**prefix != '&') {
            *prefix = "^";
            goto finish;
        }
        /* fall through */
    case 'C':
        *prefix = "%";
    finish:
        ++lbl_832635C0;
        ((unsigned char *)out)[4] = 0;
        break;
    }
    out->node = 0;
    ((unsigned char *)out)[5] = 0;
    return out;
}
