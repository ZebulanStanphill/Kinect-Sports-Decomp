/* SafeArrayAllocDescriptorEx shape: allocates a zeroed array descriptor with room for cDims
   bounds and the 16-byte IID/record slot in front of it, and records how elements are typed. */

typedef struct Guid_82F33CC8 {
    unsigned char bytes[16];
} Guid_82F33CC8;

typedef struct SafeArray_82F33CC8 {
    unsigned short cDims;     /* 0x00 */
    unsigned short fFeatures; /* 0x02 */
    unsigned int cbElements;  /* 0x04 */
    unsigned int cLocks;      /* 0x08 */
    void *pvData;             /* 0x0c */
} SafeArray_82F33CC8;

extern unsigned char *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void *memset(void *dst, int value, unsigned int size);
extern int fn_82F33B20(SafeArray_82F33CC8 *array, const Guid_82F33CC8 *iid);
extern const Guid_82F33CC8 lbl_821631CC; /* IID_IDispatch */
extern const Guid_82F33CC8 lbl_8202F1FC; /* IID_IUnknown */

int fn_82F33CC8(unsigned short vt, unsigned int cDims, SafeArray_82F33CC8 **out)
{
    unsigned int size;
    SafeArray_82F33CC8 *array;

    if (cDims == 0) {
        return 0x80070057;
    }
    if (cDims > 0xffff) {
        return 0x80070057;
    }
    if (out == 0) {
        return 0x80004003;
    }
    size = (cDims + 2) * 8;
    array = (SafeArray_82F33CC8 *)fn_82E50BE8(size + 0x10, 0, 0, 0, 0);
    if (array == 0) {
        return 0x8007000e;
    }
    memset(array, 0, size + 0x10);
    array = (SafeArray_82F33CC8 *)((unsigned char *)array + 0x10);
    array->cDims = (unsigned short)cDims;
    if (vt == 9 || vt == 13) {
        array->fFeatures = 0x40;
        if (vt == 9) {
            fn_82F33B20(array, &lbl_821631CC);
        } else {
            fn_82F33B20(array, &lbl_8202F1FC);
        }
    } else if (vt == 0x24) {
        array->fFeatures = 0x20;
    } else {
        array->fFeatures = 0x80;
        ((unsigned int *)array)[-1] = vt;
    }
    *out = array;
    return 0;
}
