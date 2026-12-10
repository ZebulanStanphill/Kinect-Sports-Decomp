extern void fn_83078738(void *self);

typedef struct Object {
    unsigned char pad[0x30];
    float f30;
} Object;

void fn_83078F08(Object *self, float value)
{
    self->f30 = value;
    fn_83078738(self);
}
