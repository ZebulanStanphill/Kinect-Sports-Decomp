#include <sstream>

#include "game/OStringStreamObject_8223DCC8.h"

struct Round_82373C68 {
    char pad00[0x14];
    float angle; /* 0x14 */
    char pad18[0x20 - 0x18];
    float score; /* 0x20 */
};

struct Player_82373C68 {
    Round_82373C68 **rounds; /* 0x00 */
    char pad04[0x10 - 0x4];
    int round; /* 0x10 */
};

struct Players_82373C68 {
    Player_82373C68 **data; /* 0x00 */
};

struct Entity_82373C68 {
    char pad00[0x28];
    int sound; /* 0x28 */
};

struct Slot_82373C68 {
    Entity_82373C68 *entity;
    int reserved;
};

struct List_82373C68 {
    Slot_82373C68 *begin;
    Slot_82373C68 *end;
};

struct Hud_82373C68 {
    char pad00[0x4];
    List_82373C68 *list; /* 0x04 */
    char pad08[0xc - 0x8];
    float scale; /* 0x0c */
    int unknown; /* 0x10 */
    int human;   /* 0x14 */
    int score0;  /* 0x18 */
    int score1;  /* 0x1c */
};

struct Game_82373C68 {
    char pad000[0x8];
    Players_82373C68 *players; /* 0x008 */
    char pad00c[0xa8 - 0xc];
    List_82373C68 *cheerleaders; /* 0x0a8 */
    char pad0ac[0x54c - 0xac];
    Hud_82373C68 *hud; /* 0x54c */
    char pad550[0xa0c - 0x550];
    int danceCount; /* 0xa0c */
};

struct StringStream_82373C68 {
    int pad4;
    char buf[156];
};

struct String_82373C68 {
    union {
        char buf[16];
        char *ptr;
    } text;

    unsigned int size;
    unsigned int capacity;
};

extern "C" unsigned int lbl_83265A28;

extern "C" {
int fn_8255A780(float a, float b, float tolerance);
int fn_82372DE8(Game_82373C68 *game, int side);
void fn_824C97F0(int sound, const char *event);
void fn_8223CFC0(void *ss, int mode, int x);
void *fn_82240158(void *os, const char *s);
void *fn_8223FBB0(void *os, int value);
void fn_822403C8(String_82373C68 *out, void *buf);
void fn_82230300(String_82373C68 *s, int built, int size);
}

static __forceinline const char *CStr(String_82373C68 *s)
{
    return s->capacity < 16 ? s->text.buf : s->text.ptr;
}

static __forceinline float RandomFloat(float lo, float hi)
{
    union {
        unsigned int bits;
        float value;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (r.value - 1.0f) * (hi - lo) + lo;
}

extern "C" void fn_82373C68(Game_82373C68 *self, int side, int fast)
{
    Player_82373C68 *player = self->players->data[side];
    int won = fn_8255A780(player->rounds[player->round]->angle, 3.1415927f, 0.01f);
    const char *event;
    float scale;
    int human;
    Slot_82373C68 *slot;
    Slot_82373C68 *end;
    StringStream_82373C68 ss;
    String_82373C68 name;

    event = won ? "LeftTeamWin" : "RightTeamWin";
    for (slot = self->hud->list->begin, end = self->hud->list->end; slot != end; slot++) {
        fn_824C97F0(slot->entity->sound, event);
    }
    scale = fast ? 1.0f : 0.5f;
    human = fn_82372DE8(self, 0) || fn_82372DE8(self, 1);
    {
        Hud_82373C68 *hud = self->hud;
        Player_82373C68 *player0 = self->players->data[0];
        Player_82373C68 *player1 = self->players->data[1];
        float score0 = player0->rounds[player0->round]->score;
        float score1 = player1->rounds[player1->round]->score;

        hud->score0 = (int)score0;
        hud->scale = scale;
        hud->unknown = 0;
        hud->score1 = (int)score1;
        hud->human = human;
    }
    event = won ? "IndicatePointRight" : "IndicatePointLeft";
    for (slot = self->cheerleaders->begin, end = self->cheerleaders->end; slot != end; slot++) {
        fn_824C97F0(slot->entity->sound, event);
    }
    event = side == 0 ? "Team1Score" : "Team2Score";
    for (slot = self->cheerleaders->begin, end = self->cheerleaders->end; slot != end; slot++) {
        fn_824C97F0(slot->entity->sound, event);
    }

    fn_8223CFC0(&ss, 2, 1);
    fn_8223FBB0(fn_82240158(&ss, "CheerleaderDance"), (int)RandomFloat(1.0f, (float)(self->danceCount + 1)));
    fn_822403C8(&name, ss.buf);
    for (slot = self->cheerleaders->begin, end = self->cheerleaders->end; slot != end; slot++) {
        fn_824C97F0(slot->entity->sound, CStr(&name));
    }
    fn_82230300(&name, 1, 0);
    DestroyOStringStream_8223DCC8(&ss);
}
