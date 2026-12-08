typedef struct Vec2_82277A58 {
    float x;
    float y;
} Vec2_82277A58;

typedef struct Quad_82277A58 {
    Vec2_82277A58 corners[4];
} Quad_82277A58;

typedef struct Obj_82277A58 {
    char pad0[0x2c];
    Vec2_82277A58 offset;
    Vec2_82277A58 position;
    char pad3c[0xc];
    Quad_82277A58 *area;
} Obj_82277A58;

extern int fn_82533578(Vec2_82277A58 *a, Vec2_82277A58 *b, Vec2_82277A58 *c, Vec2_82277A58 *point);

static __forceinline unsigned char QuadContains(Quad_82277A58 *quad, Vec2_82277A58 *point)
{
    return fn_82533578(&quad->corners[0], &quad->corners[1], &quad->corners[2], point) != 0 ||
           fn_82533578(&quad->corners[0], &quad->corners[2], &quad->corners[3], point) != 0;
}

void fn_82277A58(Obj_82277A58 *self, Vec2_82277A58 *target, Vec2_82277A58 *delta)
{
    Quad_82277A58 *area = self->area;
    float dx = delta->x;
    float dy = delta->y;
    Vec2_82277A58 point;

    point.x = self->position.x + dx;
    point.y = self->position.y + dy;
    if (area != 0 && QuadContains(area, &point)) {
        self->offset.x = target->x - dx;
        self->offset.y = target->y - dy;
    }
}
