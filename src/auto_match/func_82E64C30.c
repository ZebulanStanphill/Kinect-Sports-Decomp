extern void fn_82E50D88(void *lock);
extern void fn_82E50FA0(void *lock);
extern int fn_82E644B8(void *map, int key, void **out);
extern int fn_82E64450(void *map, unsigned int index, void **out);
extern void fn_82E72FB8(void *out);
extern int fn_82E72FC0(void *out, const void *data, unsigned int size);
extern int memcmp(const void *, const void *, unsigned int);

static __forceinline int Find_82E64C30(char *map, int key, void **out)
{
    return fn_82E644B8(map, key, out) ? (int)*out : 0;
}

static __forceinline int At_82E64C30(char *map, unsigned int index, void **out)
{
    return fn_82E64450(map, index, out) ? (int)*out : 0;
}

int fn_82E64C30(char *self, const char *key, void *out)
{
    int result;
    int group;
    void *temporary;
    unsigned int index;
    fn_82E50D88(self + 0xc);
    if (out == 0) {
        result = 0x80070057;
        goto done;
    }
    if (*(int *)(self + 0xb8) == -1) {
        result = 0x80004005;
        goto done;
    }
    group = Find_82E64C30(self + 0x4c, *(int *)(self + 0xb8), &temporary);
    if ((int)group == 0) {
    missing:
        result = 0x80004003;
        goto done;
    }
    for (index = 0; index < *(unsigned int *)(group + 0x6c); index++) {
        int entry = At_82E64C30((char *)(group + 4), index, &temporary);
        if ((int)entry == 0) {
            goto missing;
        }
        if (memcmp((const void *)entry, key, 16) == 0 &&
            *(unsigned int *)(entry + 0x10) == *(const unsigned int *)(key + 0x10)) {
            fn_82E72FB8(out);
            result = fn_82E72FC0(out, (const void *)(entry + 0x18), *(unsigned short *)(entry + 0x18));
            goto done;
        }
    }
    fn_82E72FB8(out);
    result = 1;
    if (*(int **)(self + 0x48) != 0) {
        result = (*(int (**)(void *, const void *, void *))(**(int **)(self + 0x48) + 0x14))(
            *(int **)(self + 0x48), key, out);
    }
done:
    fn_82E50FA0(self + 0xc);
    return result;
}
