typedef struct Handle_82412040 {
    int value;
} Handle_82412040;

typedef struct Source_82412040 Source_82412040;
typedef struct SourceVtbl_82412040 {
    void *slots[8];
    Handle_82412040 *(*GetHandle)(Source_82412040 *self); /* 0x20 */
} SourceVtbl_82412040;
struct Source_82412040 {
    const SourceVtbl_82412040 *vt;
};

typedef struct SourceRef_82412040 {
    int unk0;
    Source_82412040 *source; /* 0x4 */
} SourceRef_82412040;

typedef struct Actor_82412040 {
    char pad0[0x8bc];
    SourceRef_82412040 sourceRef; /* 0x8bc */
} Actor_82412040;

typedef struct Contact_82412040 {
    char pad0[0x94];
    Actor_82412040 *actor; /* 0x94 */
    char pad98[0xd0 - 0x98];
} Contact_82412040;

typedef struct Model_82412040 {
    char pad0[0x380];
    Contact_82412040 *contactsBegin; /* 0x380 */
    Contact_82412040 *contactsEnd;   /* 0x384 */
} Model_82412040;

typedef struct Slot_82412040 {
    char pad0[0x14];
    unsigned int level; /* 0x14 */
    char pad18[0x1ac - 0x18];
} Slot_82412040;

typedef struct Player_82412040 Player_82412040;

typedef struct Game_82412040 {
    char pad0[0x730];
    int soundEnabled; /* 0x730 */
    char pad734[0xc0c - 0x734];
    int active; /* 0xc0c */
    char padC10[0xcb8 - 0xc10];
    int unkCB8;              /* 0xcb8 */
    Handle_82412040 handle;  /* 0xcbc */
    char padCC0[0xd8c - 0xcc0];
    char sound[4];           /* 0xd8c */
    char padD90[0x2b20 - 0xd90];
    Player_82412040 *localPlayer; /* 0x2b20 */
} Game_82412040;

struct Player_82412040 {
    Game_82412040 *game;   /* 0x0 */
    char pad4[0x8 - 0x4];
    Slot_82412040 *slots;  /* 0x8 */
    char padC[0x18 - 0xc];
    int slotIndex;         /* 0x18 */
};

typedef struct Rules_82412040 {
    char pad0[0xcc];
    int resetScore; /* 0xcc */
    char padD0[0xdc - 0xd0];
    int resetBonus; /* 0xdc */
    char padE0[0xec - 0xe0];
    int useCurve;   /* 0xec */
    float curve[3]; /* 0xf0 */
} Rules_82412040;

typedef struct Ball_82412040 {
    char pad0[0x24];
    Player_82412040 *player; /* 0x24 */
    Model_82412040 *model;   /* 0x28 */
    char pad2C[0x84 - 0x2c];
    int hit; /* 0x84 */
    char pad88[0x17c - 0x88];
    int unk17C; /* 0x17c */
    char pad180[0x194 - 0x180];
    int unk194; /* 0x194 */
    char pad198[0x1b0 - 0x198];
    int curved;     /* 0x1b0 */
    float strength; /* 0x1b4 */
    int bonus;      /* 0x1b8 */
    char pad1BC[0x274 - 0x1bc];
    Rules_82412040 *rules; /* 0x274 */
} Ball_82412040;

extern Handle_82412040 lbl_82196288;
extern unsigned int lbl_83297698;
extern unsigned char fn_825200A8(Handle_82412040 *a, Handle_82412040 *b);
extern float fn_82410670(Ball_82412040 *ball);
extern float fn_82539560(float x, float a, float b, float c, float d);
extern void fn_82536590(void *sound, int flags);

static Handle_82412040 *GetHandle_82412040(SourceRef_82412040 *ref)
{
    if (ref->source != 0)
        return ref->source->vt->GetHandle(ref->source);
    return &lbl_82196288;
}

void fn_82412040(Ball_82412040 *self)
{
    Contact_82412040 *it;
    Contact_82412040 *end;
    Handle_82412040 *handle;
    Player_82412040 *player;
    Game_82412040 *game;
    Rules_82412040 *rules;
    float speed;

    if (self->hit != 0)
        return;
    it = self->model->contactsBegin;
    end = self->model->contactsEnd;
    for (; it < end; it++) {
        if (it->actor == 0)
            continue;
        handle = GetHandle_82412040(&it->actor->sourceRef);
        if (handle == 0)
            continue;
        player = self->player;
        if (!fn_825200A8(handle, &player->game->handle))
            continue;
        rules = self->rules;
        self->hit = 1;
        if (rules->resetScore != 0) {
            self->unk194 = 0;
            self->unk17C = 0;
            speed = fn_82410670(self);
            if (rules->useCurve != 0 && speed > rules->curve[0]) {
                self->curved = 1;
                self->strength = fn_82539560(speed, rules->curve[0], 1.0f, rules->curve[1], rules->curve[2]);
            }
            if (rules->resetBonus != 0)
                self->bonus = 0;
        }
        game = player->game;
        if (player == game->localPlayer && game->active != 0 && game->unkCB8 != 0 &&
            game->soundEnabled != 0 &&
            player->slots[player->slotIndex].level >= lbl_83297698) {
            fn_82536590(game->sound, 0);
        }
        return;
    }
}
