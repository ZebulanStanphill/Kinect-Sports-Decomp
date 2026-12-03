/* undname: UnDecorator::getPtrRefDataType, the type a pointer or reference refers to ("void", an
   array, or a basic data type, wrapped for C++/CLI arrays and pinning pointers). */
typedef struct DName_82F74AF8 {
    void *node;
    unsigned int stat : 8;
    unsigned int isIndir : 1;
    unsigned int isAUDC : 1;
    unsigned int isUDC : 1;
    unsigned int isArrayType : 1;
    unsigned int NoTE : 1;
    unsigned int pinPtr : 1;
    unsigned int comArray : 1;
    unsigned int vcallThunk : 1;
} DName_82F74AF8;

extern const char *lbl_832635C0;
extern const char lbl_8202F48C[];

extern DName_82F74AF8 *fn_82F72F40(DName_82F74AF8 *self, const char *s);
extern DName_82F74AF8 *fn_82F739E8(DName_82F74AF8 *result, const char *s, const DName_82F74AF8 *rd);
extern DName_82F74AF8 *fn_82F73988(DName_82F74AF8 *result, int st, const DName_82F74AF8 *rd);
extern DName_82F74AF8 *fn_82F74120(DName_82F74AF8 *result, const DName_82F74AF8 *superType);
extern DName_82F74AF8 *fn_82F78108(DName_82F74AF8 *result, const DName_82F74AF8 *superType);

DName_82F74AF8 *fn_82F74AF8(DName_82F74AF8 *result, const DName_82F74AF8 *superType, int isPtr)
{
    DName_82F74AF8 dimension;
    DName_82F74AF8 tmp;

    if (*lbl_832635C0) {
        if (isPtr && *lbl_832635C0 == 'X') {
            lbl_832635C0++;
            if (superType->node == 0)
                fn_82F72F40(result, lbl_8202F48C);
            else
                fn_82F739E8(result, "void ", superType);
            return result;
        }

        if (*lbl_832635C0 == 'Y') {
            lbl_832635C0++;
            fn_82F74120(result, superType);
            return result;
        }

        fn_82F78108(&dimension, superType);

        if (superType->comArray)
            dimension = *fn_82F739E8(&tmp, "cli::array<", &dimension);
        else if (superType->pinPtr)
            dimension = *fn_82F739E8(&tmp, "cli::pin_ptr<", &dimension);

        *result = dimension;
        return result;
    } else {
        fn_82F73988(result, 1, superType);
        return result;
    }
}
