typedef struct Obj_82FAE338 {
    char pad[0xa0];
    int *begin;
    int *end;
} Obj_82FAE338;

int fn_82FAE338(Obj_82FAE338 *obj, int limit, int step, int start, int *out)
{
    int range = obj->end[-1] - obj->begin[1];
    *out = start;
    for (; *out < limit; *out += step) {
        if (*out > range) {
            return 2;
        }
    }
    if (*out <= range) {
        return 1;
    }
    return 2;
}
