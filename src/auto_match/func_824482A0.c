typedef struct Vec3_824482A0 {
    float x;
    float y;
    float z;
    float w;
} Vec3_824482A0;

typedef struct Actor_824482A0 {
    char pad0[0x118];
    int moved; /* 0x118 */
} Actor_824482A0;

typedef struct Link_824482A0 {
    char pad0[0x190];
    Actor_824482A0 **actor; /* 0x190 */
} Link_824482A0;

typedef struct Body_824482A0 {
    char pad0[0x190];
    struct Link_824482A0 *parent; /* 0x190 */
} Body_824482A0;

typedef struct Track_824482A0 {
    char pad0[0x10];
    char shape[0x4];    /* 0x10 */
    float start;        /* 0x14 */
    float step;         /* 0x18 */
    unsigned int count; /* 0x1c */
} Track_824482A0;

typedef struct World_824482A0 {
    char pad0[0x9c];
    void *scene; /* 0x9c */
} World_824482A0;

typedef struct Game_824482A0 {
    char pad0[0x174];
    World_824482A0 *world; /* 0x174 */
} Game_824482A0;

typedef struct Owner_824482A0 {
    Game_824482A0 *game; /* 0x000 */
    char pad4[0x114 - 0x4];
    int id; /* 0x114 */
} Owner_824482A0;

struct Path_824482A0;

typedef struct PathVtbl_824482A0 {
    char pad0[0x1c];
    void (*position)(Vec3_824482A0 *out, struct Path_824482A0 *self, float t, unsigned char index);
    void (*target)(Vec3_824482A0 *out, struct Path_824482A0 *self, float t, unsigned char index);
} PathVtbl_824482A0;

typedef struct Path_824482A0 {
    PathVtbl_824482A0 *vtbl; /* 0x00 */
    char pad4[0x40 - 0x4];
    Owner_824482A0 *owner; /* 0x40 */
    char pad44[0x48 - 0x44];
    Track_824482A0 *track; /* 0x48 */
} Path_824482A0;

extern const float lbl_82193E50;
extern const float lbl_821CA45C[2];
extern Body_824482A0 *fn_82528FA8(void *scene, void *shape, Vec3_824482A0 *position, Vec3_824482A0 *target,
                                  float scale, int flags);
extern void fn_8252CAF8(Body_824482A0 *body, int a, int b);
extern void fn_82536690(Track_824482A0 *track, Body_824482A0 **body);
extern void fn_8244C8E0(Path_824482A0 *self);
extern void fn_8242DE00(Game_824482A0 *game, int id);

void fn_824482A0(Path_824482A0 *self)
{
    unsigned int pass;
    unsigned int i;
    float t;
    Vec3_824482A0 position;
    Vec3_824482A0 target;
    Body_824482A0 *body;
    Body_824482A0 *created;
    Link_824482A0 *parent;
    float lift = lbl_82193E50;
    float scale = lbl_821CA45C[1];

    for (pass = 0; pass < 8; pass++) {
        for (i = 0; i < self->track->count; i++) {
            t = self->track->step * (float)i + self->track->start;
            self->vtbl->position(&position, self, t, (unsigned char)pass);
            self->vtbl->target(&target, self, t, (unsigned char)pass);
            target.y += lift;
            created = fn_82528FA8(self->owner->game->world->scene, self->track->shape, &position, &target,
                                  scale, 0);
            parent = created->parent;
            body = created;
            if (parent != 0) {
                (*parent->actor)->moved = 1;
            }
            fn_8252CAF8(created, 0, 0);
            fn_82536690(self->track, &body);
        }
    }
    fn_8244C8E0(self);
    fn_8242DE00(self->owner->game, self->owner->id);
}
