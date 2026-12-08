typedef struct { char pad0[0x1c]; unsigned int role; } Info_8230BE08;
typedef struct { char pad0[0x110]; Info_8230BE08 *info; } Player_8230BE08;
typedef struct { int pad0[2]; unsigned int count; int padC; int id; } Squad_8230BE08;
typedef struct { Squad_8230BE08 **squads; int pad4[3]; int cur; } Team_8230BE08;
typedef struct { Team_8230BE08 **teams; } Teams_8230BE08;
typedef struct { int *begin; int *end; } Vec_8230BE08;

typedef struct {
  int pad0[2];
  Teams_8230BE08 *teams;
  int padC[5];
  Vec_8230BE08 **lists;
  char pad24[0x58 - 0x24];
  unsigned int mode;
  char pad5c[0x9a0 - 0x5c];
  Player_8230BE08 *p1;
  Player_8230BE08 *p2;
  char pad9a8[0xfa4 - 0x9a8];
  int busy;
} Game_8230BE08;

typedef struct { char pad0[0x2c]; int side; } Side_8230BE08;

typedef struct {
  int pad0[3];
  Side_8230BE08 *side;
  Game_8230BE08 *game;
} Obj_8230BE08;

extern Player_8230BE08 *fn_822ABA88(Squad_8230BE08 *, unsigned int);

Player_8230BE08 *fn_8230BE08(Obj_8230BE08 *o)
{
  Game_8230BE08 *g = o->game;
  Player_8230BE08 *result = g->p1;
  Team_8230BE08 *team = g->teams->teams[o->side->side == 0];
  Squad_8230BE08 *sq = team->squads[team->cur];
  Vec_8230BE08 *v = g->lists[sq->id];

  if (v->end - v->begin == 0 || g->mode != 3 || g->busy != 0 ||
      (result == 0 && (result = g->p2) == 0)) {
    unsigned int n = sq->count;
    unsigned int i;
    for (i = 0; i < n; i++) {
      Player_8230BE08 *p = fn_822ABA88(sq, i);
      unsigned int role = p->info->role;
      if (role == 0xc || role == 0xd || role == 0x1d)
        result = p;
    }
  }
  return result;
}
