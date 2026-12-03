extern int fn_82EEB088(void *inner, int a, int b, short *out);

typedef struct Obj_82E75158 {
    char pad[0x70];
    void *inner; /* 0x70 */
} Obj_82E75158;

int fn_82E75158(Obj_82E75158 *self, int a, int b, int *found, short *value)
{
    int hr = 0;

    if (found == 0)
        goto fail;
    if (value == 0)
        goto fail;
    *found = 0;
    *value = 1;
    if (self->inner != 0 && fn_82EEB088(self->inner, a, b, value) >= 0)
        *found = 1;
    goto done;
fail:
    hr = (int)0x80004003;
done:
    return hr;
}
