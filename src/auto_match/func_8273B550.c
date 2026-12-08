/* Date.UTC(year, month[, day[, hours[, minutes[, seconds[, ms]]]]]): milliseconds since 1970 in UTC. */
typedef struct Value_8273B550 Value_8273B550;
typedef struct Env_8273B550 Env_8273B550;

typedef struct FnCall_8273B550 {
    int f0;
    Value_8273B550 *result;
    char pad08[0x18 - 0x8];
    Env_8273B550 *env;
    int nargs;
} FnCall_8273B550;

extern Value_8273B550 *fn_826957D0(FnCall_8273B550 *fn, int index);
extern double fn_826972E0(Value_8273B550 *value, Env_8273B550 *env);
extern unsigned char fn_82739680(int year);
extern void fn_82681898(Value_8273B550 *value, double number);
extern int lbl_82011DF0[];
extern const double lbl_82011FB0;
extern const double lbl_82011FA8;
extern const double lbl_820116D8;
extern const double lbl_82011FA0;

void fn_8273B550(FnCall_8273B550 *fn)
{
    double result;
    double days;
    double time;
    int year;
    int month;
    int y;

    if (fn->nargs >= 2) {
        year = (int)fn_826972E0(fn_826957D0(fn, 0), fn->env);
        if (year <= 99 && year >= 0)
            year += 1900;
        y = year - 1970;
        days = (double)(365 * y + (y + 1) / 4 - (y + 69) / 100 + (y + 369) / 400);
        time = 0.0;
        month = (int)fn_826972E0(fn_826957D0(fn, 1), fn->env);
        if (month != 0)
            days += lbl_82011DF0[fn_82739680(year) * 12 + month - 1];
        if (fn->nargs >= 3)
            days += (int)fn_826972E0(fn_826957D0(fn, 2), fn->env) - 1;
        if (fn->nargs >= 4)
            time = fn_826972E0(fn_826957D0(fn, 3), fn->env) * lbl_82011FB0;
        if (fn->nargs >= 5)
            time += fn_826972E0(fn_826957D0(fn, 4), fn->env) * lbl_82011FA8;
        if (fn->nargs >= 6)
            time += fn_826972E0(fn_826957D0(fn, 5), fn->env) * lbl_820116D8;
        if (fn->nargs >= 7)
            time += fn_826972E0(fn_826957D0(fn, 6), fn->env);
        result = days * lbl_82011FA0 + time;
    } else {
        result = 0.0;
    }
    fn_82681898(fn->result, result);
}
