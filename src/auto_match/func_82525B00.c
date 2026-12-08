typedef struct Obj_82525B00 {
    unsigned char pad[0x319a5];
    unsigned char flags[3];
    float values[2];
} Obj_82525B00;

void fn_82525B00(Obj_82525B00 *obj, unsigned char flag, float value, int index)
{
    int i;

    if (index == -1) {
        for (i = 0; i < 2; i++) {
            if (obj->flags[i] != flag && flag != 0) {
                obj->values[i] = value;
            }
            obj->flags[i] = flag;
        }
        return;
    }
    if (obj->flags[index] != flag && flag != 0) {
        obj->values[index] = value;
    }
    obj->flags[index] = flag;
}
