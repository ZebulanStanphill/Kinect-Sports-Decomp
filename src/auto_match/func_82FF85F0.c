typedef struct {
    char pad[0x20];
    float value;
    char level;
} Obj_82FF85F0;

int fn_82FF85F0(Obj_82FF85F0 *obj, float value, char level)
{
    if (value >= 0.0f && level > -1 && level <= 100) {
        obj->value = value;
        obj->level = level;
        return 1;
    }
    return 0x1f;
}
