extern void *lbl_832642F0;
extern char *lbl_832642E0;
extern int fn_82FAC058(void *, const unsigned int *, void *, void *);
extern int fn_82FAC1D0(void *, const unsigned int *, void *, void *);
extern int fn_82FAC2C8(void *, const unsigned int *, void *, void *);
extern int fn_82FAC3C0(void *, const unsigned int *, void *, void *);

int fn_82FAC4B8(const unsigned int *request, void *out, void *context)
{
    int result = 3;
    switch (*request) {
    case 11:
        result = fn_82FAC058(lbl_832642F0, request, out, context);
        break;
    case 10:
        result = fn_82FAC1D0(lbl_832642F0, request, out, lbl_832642E0 + 4);
        break;
    case 12:
        result = fn_82FAC2C8(lbl_832642F0, request, out, lbl_832642E0 + 4);
        break;
    case 13:
        result = fn_82FAC3C0(lbl_832642F0, request, out, lbl_832642E0 + 4);
        break;
    default:
        break;
    }
    return result;
}
