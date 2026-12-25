typedef struct Result_82F72FB0 {
    unsigned int text;
    unsigned char status;
    unsigned char flags;
} Result_82F72FB0;

extern int lbl_832635D0;
extern void fn_82F72E58(Result_82F72FB0 *res, char *str, int len);

Result_82F72FB0 *fn_82F72FB0(Result_82F72FB0 *res, char **cursor, char delim)
{
    char *start;
    int len;
    int status;
    char ch;

    res->text = 0;
    res->status = 0;
    res->flags = 0;
    if (*cursor != 0) {
        if (**cursor != 0) {
            len = 0;
            start = *cursor;
            while (**cursor != 0) {
                ch = **cursor;
                if (ch == delim) {
                    break;
                }
                if (ch != 0x5f && ch != 0x24 && ch != 0x3c && ch != 0x3e && ch != 0x2d &&
                    (ch < 0x61 || ch > 0x7a) && (ch < 0x41 || ch > 0x5a) && (ch < 0x30 || ch > 0x39) &&
                    ((unsigned char)ch < 0x80 || (unsigned char)ch > 0xfe) && (lbl_832635D0 & 0x10000) == 0) {
                    goto invalid;
                }
                len++;
                (*cursor)++;
            }
            fn_82F72E58(res, start, len);
            ch = **cursor;
            if (ch != 0) {
                (*cursor)++;
                if (ch == delim) {
                    return res;
                }
                status = 3;
                res->text = 0;
                goto done;
            }
            if ((*(unsigned int *)&res->status & 0xff000000) != 0) {
                return res;
            }
        }
        status = 1;
    } else {
    invalid:
        status = 2;
    }
done:
    res->status = (unsigned char)status;
    return res;
}
