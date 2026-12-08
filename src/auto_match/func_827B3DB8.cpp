struct Bounds_827B3DB8 {
    int left, top, right, bottom;
};

struct Object_827B3DB8 {
    int type;
    float scale;
    unsigned int fields[13];
    Bounds_827B3DB8 area;
    Bounds_827B3DB8 extent;
    int tail[4];
};

static __forceinline void reset(Bounds_827B3DB8 *b, int lower, int upper)
{
    b->left = lower;
    b->top = lower;
    b->right = upper;
    b->bottom = upper;
}

extern "C" void fn_827B3DB8(Object_827B3DB8 *self)
{
    self->type = 0;
    self->scale = 1.0f;
    self->fields[0] = 0;
    self->fields[1] = 0;
    self->fields[2] = 0;
    self->fields[3] = 0;
    self->fields[4] = 0;
    self->fields[5] = 0;
    self->fields[6] = 0;
    self->fields[7] = 0;
    self->fields[8] = 0;
    self->fields[9] = 0;
    self->fields[10] = 0;
    self->fields[11] = 0;
    self->fields[12] = 0;
    reset(&self->area, 0, 0);
    reset(&self->extent, 0x7fffffff, (int)0x80000001u);
    self->tail[0] = 0;
    self->tail[1] = 0;
    self->tail[2] = 0;
    self->tail[3] = 0;
    reset(&self->area, 0x7fffffff, 0);
}
