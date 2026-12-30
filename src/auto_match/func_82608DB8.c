#include "xdk/vectorintrinsics.h"
typedef __vector4 Vec;
typedef unsigned char Byte;

typedef struct {
    int count;
    Byte indices[8];
    float scale;
    Vec normal;
} FaceDef;

typedef struct {
    Vec center;
    float a, b;
    int pad[2];
} PartDef;

typedef struct {
    int points, faces, parts;
    float mass;
    Vec point[8];
    FaceDef face[8];
    PartDef part[9];
} Shape;

typedef struct {
    int flags, reserved;
    float size, weight;
    Vec u, v;
} Surface;

typedef struct {
    short flags, count;
    Byte indices[4];
    float size, weight;
    Vec normal, u, v;
} Face;

typedef struct {
    Vec center;
    float a, b, scale;
    char pad[8];
    float value;
    char tail[72];
} Part;

typedef struct {
    short a, b;
    float time;
} Contact;

typedef struct {
    Byte type, shape;
    short id;
    float weight, mass, age;
    Vec pos, center, scale;
    Byte points, faces, first, second, parts, flags;
    short a, b, c;
    Vec point[8];
    Face face[6];
    Part part[5];
    Contact contact[6];
    float time;
    unsigned mask;
} Body;

typedef struct {
    char pad[0xa0];
    char pool[0x74];
    float mass;
    char gap[0x1ac];
    unsigned flags;
} World;

extern Shape lbl_831D5170;
extern Shape *fn_82606E28(int);
extern Body *fn_8251E4D0(void *);
extern void fn_82CE50D8(Vec *, Vec *, Vec *);
extern const float lbl_821CA45C[];

static __forceinline Vec splat(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

int fn_82608DB8(World *self, int type, int id, unsigned index, int slot, Vec *pos, Vec *matrix, float weight,
                float age, float scale, Surface *surface, int flag)
{
    Shape *shape = index <= 11 ? fn_82606E28(index) : &lbl_831D5170;
    Body *body;
    int i, j;
    Vec p, n, c;
    if (shape) {
        body = fn_8251E4D0(self->pool);
        if (body) {
            body->type = type;
            body->shape = index;
            body->id = id;
            {
                float mass = shape->mass;
                body->weight = mass * weight;
            }
            body->mass = shape->mass;
            body->age = age;
            body->pos = *pos;
            body->scale = __VMXGetReg(75);
            body->center = __VMXGetReg(77);
            body->points = shape->points;
            body->faces = shape->faces;
            body->first = 0;
            body->second = 0;
            body->parts = shape->parts;
            body->flags = (Byte)self->flags;
            if (flag)
                body->flags |= 4;
            body->b = 0;
            {
                short *pA = &body->a;
                *pA = 0;
            }
            body->c = 0;
            body->mask = 1u << slot;
            if (shape->points > 0) {
                for (i = 0; i < shape->points; i++) {
                    p = shape->point[i];
                    fn_82CE50D8(&body->point[i], matrix, &p);
                    body->center = __vaddfp(body->center, body->point[i]);
                }
                body->center = __vmulfp(body->center, splat(lbl_821CA45C[1] / shape->points));
            }
            for (i = 0; i < shape->faces; i++) {

                body->face[i].flags = 0;
                if (surface[i].flags & 64)
                    body->face[i].flags = 64;
                body->face[i].count = shape->face[i].count;
                body->face[i].indices[3] = 0;
                for (j = 0; j < shape->face[i].count; j++)
                    body->face[i].indices[j] = shape->face[i].indices[j];
                n = shape->face[i].normal;
                fn_82CE50D8(&body->face[i].normal, matrix, &n);
                body->face[i].size = shape->face[i].scale * surface[i].size;
                body->face[i].weight = surface[i].weight;
                fn_82CE50D8(&body->face[i].u, matrix, &surface[i].u);
                fn_82CE50D8(&body->face[i].v, matrix, &surface[i].v);
                body->face[i].u.w = surface[i].u.w;
                body->face[i].v.w = surface[i].v.w;
            }
            for (i = 0; i < shape->parts; i++) {

                body->part[i].value = 0.0f;
                body->part[i].b = shape->part[i].b;
                body->part[i].a = shape->part[i].a;
                body->part[i].scale = scale;
                c = shape->part[i].center;
                fn_82CE50D8(&body->part[i].center, matrix, &c);
                body->part[i].center = __vaddfp(body->part[i].center, body->pos);
            }
            for (i = 0; i < shape->faces; i++) {
                body->contact[i].a = -1;
                body->contact[i].b = -1;
                body->contact[i].time = 0.0f;
            }
            body->time = 0.0f;
            {
                float mass = shape->mass;
                self->flags ^= 2;
                self->mass += mass;
            }
            return 1;
        }
    }
    return 0;
}
