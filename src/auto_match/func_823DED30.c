typedef struct Game_823DED30 {
  char pad0[0xc];
  void **players;
  char pad10[0xe0c - 0x10];
  int state;
  char pade10[0x136c - 0xe10];
  float timer;
} Game_823DED30;

typedef struct Self_823DED30 {
  char pad0[0x8];
  Game_823DED30 *game;
} Self_823DED30;

extern float lbl_82192604;
extern void fn_822AF138(void *player, int value);

void fn_823DED30(Self_823DED30 *self, float dt)
{
  float limit;
  float t;
  fn_822AF138(self->game->players[0], 5);
  fn_822AF138(self->game->players[1], 5);
  limit = lbl_82192604;
  t = self->game->timer + dt;
  self->game->timer = t;
  if (t > limit) {
    self->game->state = 2;
  }
}
