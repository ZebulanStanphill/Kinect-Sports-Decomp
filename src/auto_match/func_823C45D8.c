#include "xdk/vectorintrinsics.h"

typedef struct Value_823C45D8 {
    struct {
        void *slot0;
        void (*activate)(struct Value_823C45D8 *);
    } *vt;
} Value_823C45D8;

typedef struct Player_823C45D8 {
    unsigned short mode;
    char pad[0x1e];
    __vector4 position;
} Player_823C45D8;

typedef struct Scene_823C45D8 {
    char pad[8];
    void *field;
} Scene_823C45D8;

typedef struct Character_823C45D8 {
    char pad0[0x48];
    void *model; /* 0x48 */
} Character_823C45D8;

typedef struct Team_823C45D8 {
    Character_823C45D8 **members; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Team_823C45D8;

typedef struct Teams_823C45D8 {
    Team_823C45D8 **teams; /* 0x00 */
} Teams_823C45D8;

typedef struct Camera_823C45D8 {
    char pad0[0xbd0];
    __vector4 target; /* 0xbd0 */
    char padbe0[0xc30 - 0xbe0];
    __vector4 velocity; /* 0xc30 */
} Camera_823C45D8;

typedef struct Match_823C45D8 {
    char pad0[0x8];
    Teams_823C45D8 *teams; /* 0x008 */
    int *markers;          /* 0x00c */
    char pad10[12];
    Scene_823C45D8 *scene;
    char pad20[0x284 - 0x20];
    Player_823C45D8 *players[2];
    char pad28c[0x42c - 0x28c];
    int effect_active; /* 0x42c */
    char pad430[0x4b8 - 0x430];
    void *hud; /* 0x4b8 */
    char pad4bc[4];
    unsigned int replay; /* 0x4c0 */
    char pad4c4[0xe10 - 0x4c4];
    Camera_823C45D8 *camera; /* 0xe10 */
    char pade14[0xe90 - 0xe14];
    __vector4 position;
    int team;
    int unknown;
    Value_823C45D8 *selected;
    char padeac[0xef4 - 0xeac];
    float timer; /* 0xef4 */
} Match_823C45D8;

extern const char lbl_821AC494[];

extern void fn_8236BA88(Team_823C45D8 *team);
extern void fn_822ACAD8(void *model, const char *group, const char *name);
extern void fn_822AF138(int marker, int state);
extern void fn_823E5C98(Match_823C45D8 *self, Team_823C45D8 *attack, Team_823C45D8 *defence, int *kicker);
extern Value_823C45D8 *fn_822ABA88(Character_823C45D8 *map, int key);
extern void fn_823693A0(Match_823C45D8 *self, Value_823C45D8 *kicker);
extern void fn_825275B0(Camera_823C45D8 *camera);
extern void fn_823C4850(Match_823C45D8 *self, Team_823C45D8 *team);
extern void fn_824FE498(Camera_823C45D8 *camera, __vector4 position);
extern void fn_823C2148(Match_823C45D8 *self, int a, int b);
extern void fn_823CC298(void *hud, int flags);

extern const char *fn_822B4148(void *, int, __vector4);
extern void fn_822AC918(void *, int, __vector4 *, int);
extern __vector4 lbl_8329EA20;

extern struct Tuning_823C45D8 {
    char pad[0xac];
    float distance;
} lbl_831D18A8;

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline int Select(Match_823C45D8 *self, Team_823C45D8 *attack, Team_823C45D8 *defence)
{
    int kicker = -1;
    fn_823E5C98(self, attack, defence, &kicker);
    return kicker;
}

void fn_823C45D8(Match_823C45D8 *self)
{
    Team_823C45D8 *attack, *defence;
    int team, other, key;
    Player_823C45D8 *player;
    Camera_823C45D8 *camera;
    __vector4 position, origin, dir, distance, zero, mask, flat, scaled;
    const char *name;
    fn_8236BA88(self->teams->teams[0]);
    fn_8236BA88(self->teams->teams[1]);
    team = self->team;
    other = team == 0;
    attack = self->teams->teams[team];
    defence = self->teams->teams[team == 0];
    name = fn_822B4148(self->scene->field, team + 6, self->position);
    fn_822ACAD8(attack->members[attack->current]->model, lbl_821AC494, name);
    fn_822AF138(self->markers[team], 13);
    fn_822AF138(self->markers[other], 14);
    key = Select(self, attack, defence);
    fn_823693A0(self, fn_822ABA88(attack->members[attack->current], key));
    self->selected = fn_822ABA88(attack->members[attack->current], key);
    if (self->effect_active)
        fn_825275B0(self->camera);
    self->effect_active = 0;
    fn_822AC918(attack->members[attack->current]->model, key, &position, 0);
    player = self->players[other];
    switch (player->mode) {
    case 0:
        origin = player->position;
        break;
    case 1:
        origin = player->position;
        break;
    case 2:
        origin = player->position;
        break;
    }
    dir = Normalize3(__vsubfp(origin, position));
    zero = __VMXGetReg(77);
    mask = lbl_8329EA20;
    distance = __vspltw(__lvlx(&lbl_831D18A8.distance, 0), 0);
    flat = __vsel(dir, zero, mask);
    scaled = __vmaddfp(flat, distance, position);
    fn_824FE498(self->camera, scaled);
    camera = self->camera;
    camera->target = __vor(__VMXGetReg(77), __VMXGetReg(77));
    camera->velocity = __VMXGetReg(77);
    fn_823C4850(self, attack);
    fn_823C4850(self, defence);
    self->selected->vt->activate(self->selected);
    fn_823C2148(self, 1, 1);
    self->timer = 0.0f;
    fn_823CC298(self->hud, 0x20);
}
