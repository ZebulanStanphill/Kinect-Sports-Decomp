typedef struct Vec2_8226A7C0 {
    float x;
    float y;
} Vec2_8226A7C0;

typedef struct PlaneDesc_8226A7C0 {
    unsigned char enabled; /* 0x0 */
    float offsetX;         /* 0x4 */
    float offsetY;         /* 0x8 */
    float scale;           /* 0xc */
    float falloff;         /* 0x10 */
} PlaneDesc_8226A7C0;

typedef struct Plane_8226A7C0 {
    const void *vtbl;          /* 0x00 */
    PlaneDesc_8226A7C0 desc;   /* 0x04 */
    int id;                    /* 0x18 */
    Vec2_8226A7C0 origin;      /* 0x1c */
    Vec2_8226A7C0 normal;      /* 0x24 */
    float speed;               /* 0x2c */
    float radius;              /* 0x30 */
    float strength;            /* 0x34 */
    Vec2_8226A7C0 position;    /* 0x38 */
    float distance;            /* 0x40 */
} Plane_8226A7C0;

extern const void *lbl_821A7E24[5];
extern const void *lbl_821A7E38[5];

static __forceinline float Dot(const Vec2_8226A7C0 *a, const Vec2_8226A7C0 *b)
{
    return a->x * b->x + a->y * b->y;
}

Plane_8226A7C0 *fn_8226A7C0(Plane_8226A7C0 *self, const Vec2_8226A7C0 *origin, const Vec2_8226A7C0 *normal,
                            float speed, float radius, float strength, const PlaneDesc_8226A7C0 *desc)
{
    self->vtbl = lbl_821A7E24;
    self->id = -1;
    if (desc != 0) {
        self->desc = *desc;
    } else {
        self->desc.enabled = 0;
        self->desc.offsetX = 0.0f;
        self->desc.offsetY = 0.0f;
        self->desc.scale = 1.0f;
        self->desc.falloff = 3.1415927f;
    }
    self->origin = *origin;
    self->normal = *normal;
    self->speed = speed;
    self->radius = radius;
    self->strength = strength;
    self->position = *origin;
    self->vtbl = lbl_821A7E38;
    self->distance = -Dot(&self->position, &self->normal);
    return self;
}
