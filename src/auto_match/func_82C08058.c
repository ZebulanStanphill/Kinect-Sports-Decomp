typedef struct Obj_82C08058 {
    char pad[0x38];
    int active;
    int index;
} Obj_82C08058;

typedef struct Out_82C08058 {
    char pad[0x260];
    void *table;
} Out_82C08058;

extern long fn_82C106C8(void *table, int index);

long fn_82C08058(void *self, Obj_82C08058 *obj, int unused, Out_82C08058 *out)
{
    long hr = 0;
    if (self == 0) {
        hr = 0x80070057;
        goto done;
    }
    if (obj == 0) {
        hr = 0x80070057;
        goto done;
    }
    if (out == 0) {
        hr = 0x80070057;
        goto done;
    }
    if (obj->active != 0)
        hr = fn_82C106C8(out->table, obj->index);
done:
    return hr;
}
