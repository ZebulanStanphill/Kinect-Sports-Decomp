typedef struct FpValue_82F79310 {
    double value; /* 0x00 */
    char pad8[8];
    unsigned int valid : 1; /* 0x10 */
    unsigned int format : 4;
    char pad14[0xc];
} FpValue_82F79310;

typedef struct FpRecord_82F79310 {
    unsigned int flags;        /* 0x00 */
    unsigned int cause;        /* 0x04 */
    unsigned int enable;       /* 0x08 */
    unsigned int status;       /* 0x0c */
    FpValue_82F79310 operand1; /* 0x10 */
    FpValue_82F79310 operand2; /* 0x30 */
    FpValue_82F79310 result;   /* 0x50 */
} FpRecord_82F79310;

extern int lbl_831BC2A4;
extern int fn_82F78D40(unsigned int flags, double *result, unsigned int control);
extern void fn_82F78938(FpRecord_82F79310 *record, unsigned int *control, unsigned int flags, int opcode,
                        double *arg1, double *result, int arg);
extern int fn_82F78FE0(unsigned int flags);
extern void fn_82F78F98(int type);
extern double fn_82F79028(int type, int opcode, double arg1, double arg2, double retval,
                          unsigned int control);
extern int _ctrlfp(unsigned int control, unsigned int mask);

double fn_82F79310(unsigned int flags, int opcode, double arg1, double arg2, double result,
                   unsigned int control)
{
    FpRecord_82F79310 record;
    int type;

    if (fn_82F78D40(flags, &result, control) == 0) {
        record.operand2.value = arg2;
        record.operand2.valid = 1;
        record.operand2.format = 1;
        fn_82F78938(&record, &control, flags, opcode, &arg1, &result, 0);
    }
    type = fn_82F78FE0(flags);
    if (lbl_831BC2A4 == 0 && type != 0) {
        return fn_82F79028(type, opcode, arg1, arg2, result, control);
    }
    fn_82F78F98(type);
    _ctrlfp(control, 0xc007feff);
    return result;
}
