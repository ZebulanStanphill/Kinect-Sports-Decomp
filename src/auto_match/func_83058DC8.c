typedef struct {
    int type;
    float a, b, c;
} Out_83058DC8;

typedef struct {
    char pad[0x34];
    float a;
    float b;
    char pad2[8];
    float c;
} Obj_83058DC8;

void fn_83058DC8(const Obj_83058DC8 *self, Out_83058DC8 *out)
{
    out->type = 1;
    out->a = self->a;
    out->b = self->b * 3.98107171f;
    out->c = self->c;
}
