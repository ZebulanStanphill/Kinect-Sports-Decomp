typedef struct Data_83006C88 {
    char pad[0x4];
    float value;
} Data_83006C88;

typedef struct Obj_83006C88 {
    char pad[0x20];
    Data_83006C88 *data;
} Obj_83006C88;

extern unsigned char fn_830069B8(Obj_83006C88 *self);

unsigned char fn_83006C88(Obj_83006C88 *self, float value)
{
    unsigned char changed = 0;

    if (fn_830069B8(self)) {
        changed = self->data->value != value;
        self->data->value = value;
    }
    return changed;
}
