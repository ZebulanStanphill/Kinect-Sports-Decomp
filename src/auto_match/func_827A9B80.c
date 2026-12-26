extern void fn_827597E0(void *sub);
extern void fn_827A8B38(void *geom);

typedef struct Slot_827A9B80 {
    int f00;
    short f04;
    unsigned char f06;
    unsigned char f07;
    unsigned char f08;
    unsigned char f09;
    unsigned char f0a;
    unsigned char f0b;
} Slot_827A9B80;

typedef struct Tail_827A9B80 {
    int f00;
    short f04;
    short f06;
} Tail_827A9B80;

typedef struct Geometry_827A9B80 {
    int f00;
    float bounds[4];
    char pad14[0x50];
} Geometry_827A9B80;

typedef struct Obj_827A9B80 {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    Geometry_827A9B80 geom;
    Slot_827A9B80 slots[2];
    Tail_827A9B80 tail;
    int sub98;
    int f9c;
    char pada0[0x24];
    int fc4;
    int fc8;
} Obj_827A9B80;

static void Slot_Init(Slot_827A9B80 *slot)
{
    slot->f00 = 0;
    slot->f04 = 0;
    slot->f0a = 0x10;
    slot->f06 = 0;
    slot->f07 = 0;
    slot->f08 = 0;
    slot->f09 = 0;
    slot->f0b = 0;
}

static void Bounds_Zero(float *bounds)
{
    bounds[0] = 0.0f;
    bounds[1] = 0.0f;
    bounds[2] = 0.0f;
    bounds[3] = 0.0f;
}

Obj_827A9B80 *fn_827A9B80(Obj_827A9B80 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    fn_827A8B38(&self->geom);
    {
        Slot_827A9B80 *slots = self->slots;
        Slot_Init(&slots[0]);
        Slot_Init(&slots[1]);
    }
    self->tail.f00 = 0;
    self->tail.f04 = 0;
    self->tail.f06 = 0;
    fn_827597E0(&self->sub98);
    self->fc4 = 0;
    self->f9c = -1;
    Bounds_Zero(self->geom.bounds);
    self->f0c = 0;
    self->f10 = 0;
    self->fc8 = -1;
    return self;
}
