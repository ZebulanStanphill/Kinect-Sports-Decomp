typedef struct Vec2_8227F728 {
    float x;
    float y;
} Vec2_8227F728;

typedef struct Obj_8227F728 {
    char pad[0x1c];
    Vec2_8227F728 first;
    Vec2_8227F728 second;
} Obj_8227F728;

extern float lbl_831D1158[];

static __forceinline int NearlyEqual(const Vec2_8227F728 *u, const Vec2_8227F728 *v)
{
    float d = u->x - v->x;
    if (d < -lbl_831D1158[1] || d > lbl_831D1158[1])
        return 0;
    d = u->y - v->y;
    if (d < -lbl_831D1158[1] || d > lbl_831D1158[1])
        return 0;
    return 1;
}

int fn_8227F728(Obj_8227F728 *self, Vec2_8227F728 *first, Vec2_8227F728 *second)
{
    if (NearlyEqual(&self->first, first) && NearlyEqual(&self->second, second))
        return 1;
    return 0;
}
