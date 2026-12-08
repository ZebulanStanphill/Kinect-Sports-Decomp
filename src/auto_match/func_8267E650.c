typedef struct Range_8267E650 {
    char pad0[0x10];
    int end;
    int position;
} Range_8267E650;

int fn_8267E650(Range_8267E650 *self)
{
    return self->end - self->position > 0;
}
