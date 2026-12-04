typedef struct Type_82B465E0 {
    int pad00[2];
    unsigned int flags;
} Type_82B465E0;

typedef struct Var_82B465E0 {
    unsigned int flags;
    int pad04[2];
    Type_82B465E0 *type;
} Var_82B465E0;

typedef struct Ref_82B465E0 {
    void *target;
    unsigned int bits;
} Ref_82B465E0;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern double fn_82B167E0(void *constant, unsigned int index);
extern double fn_82B16A18(Var_82B465E0 *var, unsigned int index);

int fn_82B465E0(void *ctx, Ref_82B465E0 *ref, double *value)
{
    unsigned int bits = ref->bits;

    switch (bits & 3) {
    case 0:
    case 3:
        break;
    case 1:
        if ((((Type_82B465E0 *)ref->target)->flags & 0x3f80) == 0x3e80) {
            *value = fn_82B167E0(ref->target, (bits >> 2) & 0x3fff);
            return 1;
        }
        break;
    case 2: {
        Var_82B465E0 *var = (Var_82B465E0 *)ref->target;

        if ((var->flags & 0x18) == 0 && (var->type->flags & 0x3f80) == 0x3e80) {
            *value = fn_82B16A18(var, (bits >> 2) & 0x3fff);
            return 1;
        }
        break;
    }
    default:
        fn_82AA66A8(ctx, 0x12c0);
    }
    return 0;
}
