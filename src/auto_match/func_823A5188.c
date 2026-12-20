typedef struct Manager_82360D00 {
    char pad0[0x4];
    unsigned char paused; /* 0x04 */
} Manager_82360D00;

typedef struct State_82360D00 {
    char pad0[0x24];
    int busy; /* 0x024 */
    char pad28[0x168 - 0x28];
    void *input; /* 0x168 */
    int ready;   /* 0x16c */
} State_82360D00;

typedef struct Body_823A5188 {
    char pad0[0x278];
    char tracker[1]; /* 0x278 */
} Body_823A5188;

typedef struct Player_823A5188 {
    Body_823A5188 *body; /* 0x00 */
    char pad04[0x40 - 0x04];
    int active; /* 0x40 */
} Player_823A5188;

/* A locked weak reference: the object and its reference count block. */
typedef struct SharedPtr_822EFBF0 {
    Player_823A5188 *object; /* 0x0 */
    void *count;             /* 0x4 */
} SharedPtr_822EFBF0;

typedef struct Owner_823A5188 {
    char pad0[0x84];
    void *player; /* 0x84 */
    char pad88[0x1f8 - 0x88];
    State_82360D00 *state; /* 0x1f8 */
    char pad1fc[0x208 - 0x1fc];
    float level; /* 0x208 */
} Owner_823A5188;

typedef struct Self_823A5188 {
    char pad0[0x8];
    Owner_823A5188 *owner; /* 0x08 */
    char padc[0x50 - 0xc];
    int enabled; /* 0x50 */
} Self_823A5188;

extern Manager_82360D00 *lbl_832975B0;
extern const float lbl_821924E8[];
extern Manager_82360D00 *fn_82250A18(void);
extern unsigned char fn_8288B760(void *input);
extern SharedPtr_822EFBF0 *fn_822EFBF0(SharedPtr_822EFBF0 *out, void *player);
extern void fn_822315A0(void *count);
extern void fn_823831D8(void *tracker);

static __forceinline Manager_82360D00 *GetManager(void)
{
    if (lbl_832975B0 == 0) {
        return fn_82250A18();
    }
    return lbl_832975B0;
}

int fn_823A5188(Self_823A5188 *self)
{
    State_82360D00 *state = self->owner->state;
    void *player;
    int ready;
    Manager_82360D00 *manager;
    int busy;
    int paused;
    int enabled;
    SharedPtr_822EFBF0 tracked;
    SharedPtr_822EFBF0 locked;

    if (self->enabled == 0 && state != 0) {
        player = self->owner->player;
        if (state->input != 0) {
            ready = fn_8288B760(state->input);
        } else {
            ready = state->ready;
        }
        if (ready != 0) {
            Owner_823A5188 *owner;
            int invalid;

            manager = GetManager();
            paused = manager->paused != 0;
            owner = self->owner;
            invalid = owner->state == 0 || owner->state->busy == 0;
            if (invalid) {
                busy = 0;
            } else {
                busy = 1;
            }
            if (self->owner->level < lbl_821924E8[10] || busy == 0 || paused == 0) {
                enabled = 0;
            } else {
                enabled = 1;
            }
            self->enabled = enabled;
            if (player != 0 && enabled != 0) {
                fn_823831D8(fn_822EFBF0(&tracked, player)->object->body->tracker);
                if (tracked.count != 0) {
                    fn_822315A0(tracked.count);
                }
            }
        } else if (player != 0) {
            self->enabled = fn_822EFBF0(&locked, player)->object->active;
            if (locked.count != 0) {
                fn_822315A0(locked.count);
            }
        }
    }
    return self->enabled;
}
