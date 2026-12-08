typedef struct Shape_8261B9E8 Shape_8261B9E8;

typedef struct ShapeVtbl_8261B9E8 {
    void *slots[4];
    void *(*getContainer)(Shape_8261B9E8 *self); /* 0x10 */
} ShapeVtbl_8261B9E8;

struct Shape_8261B9E8 {
    ShapeVtbl_8261B9E8 *vtable; /* 0x00 */
    int pad04[2];
    int type; /* 0x0c */
};

typedef struct CdBody_8261B9E8 {
    Shape_8261B9E8 *shape;          /* 0x00 */
    unsigned int shapeKey;          /* 0x04 */
    void *motion;                   /* 0x08 */
    struct CdBody_8261B9E8 *parent; /* 0x0c */
    signed char ownerOffset;        /* 0x10 */
    char pad11[7];
    unsigned char type; /* 0x18 */
} CdBody_8261B9E8;

typedef struct Entity_8261B9E8 {
    void *vtable; /* 0x00 */
    int pad04[2];
    void *userData; /* 0x0c */
} Entity_8261B9E8;

typedef struct Material_8261B9E8 {
    int pad00[2];
    unsigned int flags; /* 0x08 */
} Material_8261B9E8;

typedef struct RayHit_8261B9E8 {
    char pad00[0x1c];
    float fraction; /* 0x1c */
    int pad20;
    CdBody_8261B9E8 *body; /* 0x24 */
} RayHit_8261B9E8;

typedef struct RayCollector_8261B9E8 {
    void *vtable;         /* 0x00 */
    float earlyOut;       /* 0x04 */
    void **ignoredBegin;  /* 0x08 */
    void **ignoredEnd;    /* 0x0c */
    unsigned int mask;    /* 0x10 */
    unsigned int exclude; /* 0x14 */
    int stopAtFirst;      /* 0x18 */
    unsigned char hasHit; /* 0x1c */
    float hitFraction;    /* 0x20 */
} RayCollector_8261B9E8;

extern Material_8261B9E8 *fn_82D41968(void *mesh, unsigned int key);

static __forceinline Entity_8261B9E8 *GetEntity(CdBody_8261B9E8 *body)
{
    while (body->parent != 0) {
        body = body->parent;
    }
    if (body->type == 1) {
        return (Entity_8261B9E8 *)((char *)body + body->ownerOffset);
    }
    return 0;
}

void fn_8261B9E8(RayCollector_8261B9E8 *self, RayHit_8261B9E8 *hit)
{
    Entity_8261B9E8 *entity;
    Entity_8261B9E8 *owner;
    void *userData;
    void **ignored;

    if (hit->fraction >= self->earlyOut) {
        return;
    }
    entity = GetEntity(hit->body);
    if (entity == 0) {
        return;
    }
    owner = GetEntity(hit->body);
    userData = 0;
    if (owner != 0) {
        userData = owner->userData;
    }
    for (ignored = self->ignoredBegin; ignored < self->ignoredEnd; ignored++) {
        if (userData == *ignored) {
            return;
        }
        if (entity == *ignored) {
            return;
        }
    }
    if (hit->body->shape->type == 3) {
        Shape_8261B9E8 *child = hit->body->parent->shape;
        void *mesh;
        Material_8261B9E8 *material;
        switch (child->type) {
        case 10: {
            void *container = child->vtable->getContainer(child);
            mesh = container != 0 ? (char *)container - 0x10 : 0;
            break;
        }
        case 14:
            mesh = hit->body->parent->shape;
            break;
        default:
            goto accept;
        }
        material = fn_82D41968(mesh, hit->body->shapeKey);
        if (material != 0) {
            unsigned int flags = material->flags;
            if ((self->mask & flags) == 0) {
                return;
            }
            if ((self->exclude & ~0x010E4000) != 0 && (self->exclude & flags) != 0) {
                return;
            }
            if ((flags & 0x010E4000) != 0 && (flags & ~self->exclude & 0x010E4000) == 0) {
                return;
            }
        }
    }
accept:
    self->hasHit = 1;
    self->hitFraction = hit->fraction;
    self->earlyOut = self->stopAtFirst != 0 ? 0.0f : hit->fraction;
}
