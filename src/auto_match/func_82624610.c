typedef struct Obj_82624610 {
    char pad0[0x3c];
    char *owner;
    char pad40[0x58 - 0x40];
    float value;
} Obj_82624610;

extern int fn_8255AEF0(void *table, float *value);

unsigned char fn_82624610(Obj_82624610 *self, int unused, int index)
{
    float *value = &self->value;

    if (fn_8255AEF0(self->owner + 0x81c, value) != 0) {
        return 1;
    }
    ((float *)self)[index + 0x17] = *value;
    return 0;
}
