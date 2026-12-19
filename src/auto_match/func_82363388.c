typedef struct Channel_82363388 {
    char pad[0x110];
    void *speed;
} Channel_82363388;

typedef struct Animation_82363388 {
    char pad[0x190];
    Channel_82363388 **channels;
} Animation_82363388;

typedef struct Entry_82363388 {
    char pad[0x144];
    Animation_82363388 *animation;
} Entry_82363388;

typedef struct Context_82363388 {
    char pad[0x8c0];
    char *registry;
} Context_82363388;

typedef struct Scene_82363388 {
    char pad[0x3e4];
    Context_82363388 *context;
} Scene_82363388;

typedef struct State_82363388 {
    char pad[0x1d0];
    int active;
} State_82363388;

typedef struct Owner_82363388 {
    char pad0[0x210];
    Scene_82363388 *scene;
    char pad1[0x1e0];
    void *controller;
    char pad2[0x64];
    char action[0x24c];
    int handle;
    State_82363388 *state;
} Owner_82363388;

extern void fn_824556F0(void *, void *);
extern void fn_8252CAF8(State_82363388 *, int, int);
extern void fn_824550A8(void *);
extern void fn_82508078(void *, const char *, int);
extern Entry_82363388 *fn_82555A88(void *, const char *);
extern void fn_827F62A8(void *, float, int);
extern void fn_827F6318(void *);
extern void fn_827F6430(void *);
extern void fn_827F6210(void *, float);
extern const char *lbl_821BA6C0[];
extern const char *lbl_831D37E8[];

void fn_82363388(Owner_82363388 *self)
{
    const char **name;
    void *registry;
    fn_824556F0(self->action, self->action);
    self->state->active = 0;
    fn_8252CAF8(self->state, 1, 1);
    fn_824550A8(&self->handle);
    fn_82508078(self->controller, lbl_821BA6C0[23], 0);
    registry = self->scene->context->registry + 0x98;
    for (name = lbl_831D37E8; name != lbl_831D37E8 + 14; ++name) {
        Entry_82363388 *entry = fn_82555A88(registry, *name);
        if (entry && entry->animation) {
            Animation_82363388 *animation = entry->animation;
            Channel_82363388 *channel = animation->channels[0];
            void *speed;
            if (channel->speed) {
                fn_827F62A8(channel->speed, 0.0f, 0);
                fn_827F6318(channel->speed);
                fn_827F6430(channel->speed);
            }
            speed = animation->channels[0]->speed;
            if (speed)
                fn_827F6210(speed, 0.0f);
        }
    }
}
