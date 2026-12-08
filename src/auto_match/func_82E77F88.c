/* best 99.93%: the original homes the by-value pair in the next slot (std r5, 0x88(r1)); ours uses 0x80 */
typedef struct Pair_82E77F88 { unsigned int a, b; } Pair_82E77F88;

/* the 4-byte value is passed left-justified (see func_824420F8) */
extern int fn_82E77148(char *self, int index, void *arg, unsigned __int64 handle);

int fn_82E77F88(char *self, void *arg, Pair_82E77F88 handle, int *outIndex)
{
    int hr;

    if (outIndex != 0)
        *outIndex = *(int *)(self + 0x110);
    hr = fn_82E77148(self, *(int *)(self + 0x110), arg, (unsigned __int64)handle.a << 32);
    if (hr >= 0)
        *(int *)(self + 0x110) = *(int *)(self + 0x110) + 1;
    return hr >= 0;
}
