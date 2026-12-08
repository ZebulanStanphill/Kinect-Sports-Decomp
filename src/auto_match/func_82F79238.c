typedef struct ExceptionRecord_82F79238 {
    unsigned int words[16];   /* 0x00 */
    unsigned int pending : 1; /* 0x40 */
    unsigned int other : 31;
    unsigned int rest[11]; /* 0x44 */
} ExceptionRecord_82F79238;

extern int lbl_831BC2A4;
extern const double lbl_82005710;
extern int fn_82F78D40(int flags, double *result, int cw);
extern void fn_82F78938(ExceptionRecord_82F79238 *record, int *cw, int flags, int opcode, double *arg,
                        double *result, int zero);
extern int fn_82F78FE0(int flags);
extern double fn_82F79028(int type, int opcode, double arg, double arg2, double result, int cw);
extern void fn_82F78F98(int type);
extern unsigned int _ctrlfp(unsigned int newcw, unsigned int mask);

double fn_82F79238(int flags, int opcode, double arg, double result, int cw)
{
    ExceptionRecord_82F79238 record;
    int type;

    if (fn_82F78D40(flags, &result, cw) == 0) {
        record.pending = 0;
        fn_82F78938(&record, &cw, flags, opcode, &arg, &result, 0);
    }
    type = fn_82F78FE0(flags);
    if (lbl_831BC2A4 == 0 && type != 0) {
        return fn_82F79028(type, opcode, arg, lbl_82005710, result, cw);
    }
    fn_82F78F98(type);
    _ctrlfp(cw, 0xc007feff);
    return result;
}
