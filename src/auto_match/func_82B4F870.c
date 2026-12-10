typedef struct Operand_82B4F870 {
    void *value;
    unsigned int flags;
} Operand_82B4F870;

extern const double lbl_8202DAB8;
extern const double lbl_820288D0;
extern const float lbl_8201DFE8;
extern const float lbl_82015468;
extern unsigned char fn_82B465E0(void *context, const Operand_82B4F870 *arg, double *value);
extern void fn_82B866A0(Operand_82B4F870 *out, void *context, int kind, float x, float y, float z, float w);
extern void *fn_82B4D828(void *context, const Operand_82B4F870 *lhs, const Operand_82B4F870 *rhs);
extern void *fn_82B4D688(void *context, void *lhs, const Operand_82B4F870 *rhs);
extern void *fn_82B494C8(void *context, void *arg);
extern void *fn_82B4D758(void *context, void *lhs, const Operand_82B4F870 *rhs);
extern void *fn_82B4BAA8(void *context, const Operand_82B4F870 *arg);
extern void *fn_82B48CF0(void *context, void *arg);
extern void *fn_82B48C48(void *context, void *arg);
extern void *fn_82B496A0(void *context, void *arg);
extern void *fn_82B49D90(void *context, void *lhs, void *rhs);

static __forceinline int NeedsReduction(void *context, const Operand_82B4F870 *arg)
{
    double value;
    return !fn_82B465E0(context, arg, &value) || value < lbl_8202DAB8 || !(value <= lbl_820288D0);
}

void *fn_82B4F870(void *context, const Operand_82B4F870 *arg, int mode)
{
    Operand_82B4F870 half, scale, bias;
    void *value;
    void *result;
    int needs;

    needs = NeedsReduction(context, arg);
    {
        Operand_82B4F870 reduced;

        if (needs) {
            fn_82B866A0(&reduced, context, 1, lbl_8201DFE8, 0.0f, 0.0f, 0.0f);
            fn_82B866A0(&half, context, 1, 0.5f, 0.0f, 0.0f, 0.0f);
            fn_82B866A0(&scale, context, 1, lbl_82015468, 0.0f, 0.0f, 0.0f);
            fn_82B866A0(&bias, context, 1, -3.1415927f, 0.0f, 0.0f, 0.0f);
            value = fn_82B4D828(context, arg, &reduced);
            value = fn_82B4D688(context, value, &half);
            value = fn_82B494C8(context, value);
            value = fn_82B4D758(context, value, &scale);
            reduced.value = fn_82B4D688(context, value, &bias);
            reduced.flags = (reduced.flags & 0x10000) | 1;
            arg = &reduced;
        }
        value = fn_82B4BAA8(context, arg);
        if (mode == 0xb) {
            result = fn_82B48CF0(context, value);
        } else {
            result = fn_82B48C48(context, value);
            if (mode == 0x4a) {
                result = fn_82B49D90(context, result, fn_82B496A0(context, fn_82B48CF0(context, value)));
            }
        }
    }
    return result;
}
