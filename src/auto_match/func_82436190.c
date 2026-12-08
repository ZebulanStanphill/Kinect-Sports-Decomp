typedef struct Settings_82436190 {
    int pad;
    unsigned char enabled;
} Settings_82436190;

typedef struct Target_82436190 Target_82436190;

typedef struct TargetVtbl_82436190 {
    void *slots[2];
    char *(*GetOwner)(Target_82436190 *self);
} TargetVtbl_82436190;

struct Target_82436190 {
    TargetVtbl_82436190 *vt;
};

typedef struct Player_82436190 {
    char pad[0x168];
    Target_82436190 *target;
} Player_82436190;

typedef struct State_82436190 {
    int id;
    char pad[0x198];
    int mode;
} State_82436190;

typedef struct Obj_82436190 {
    char pad[0x40];
    State_82436190 *state;
} Obj_82436190;

extern Settings_82436190 *lbl_832975B0;
extern Settings_82436190 *fn_82250A18(void);
extern Player_82436190 *fn_8242C1B8(int id);
extern unsigned char fn_8288B760(Target_82436190 *target);
extern void fn_828AAF70(void *owner, unsigned char on);

void fn_82436190(Obj_82436190 *self, int mode)
{
    Settings_82436190 *settings = lbl_832975B0;
    Player_82436190 *player;
    Target_82436190 *target;

    self->state->mode = mode;
    if ((settings ? settings : fn_82250A18())->enabled != 0) {
        player = fn_8242C1B8(self->state->id);
        target = player->target;
        if (target != 0 && fn_8288B760(target) != 0)
            fn_828AAF70(target->vt->GetOwner(target) + 0x588, mode != 0);
    }
}
