typedef struct {
  char pad0[0x9a0];
  float duration;
  float rate;
  float progress;
} Player_8238D968;
typedef struct {
  char pad0[8];
  Player_8238D968 *player;
  float remaining;
} Self_8238D968;

extern const float lbl_821CA45C[2];
extern void fn_8238DA08(Self_8238D968 *self);
extern void *fn_82372A58(Player_8238D968 *player);
extern void fn_82359698(Player_8238D968 *player, void *state);

void fn_8238D968(Self_8238D968 *self, float dt)
{
  Player_8238D968 *player = self->player;
  fn_8238DA08(self);
  if (self->remaining <= player->duration) {
    float one = lbl_821CA45C[1];
    player->progress = one;
    player->rate = one / player->duration;
  }
  self->remaining = self->remaining - dt;
  if (self->remaining <= 0.0f)
    fn_82359698(player, fn_82372A58(self->player));
}
