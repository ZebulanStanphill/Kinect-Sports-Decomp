typedef struct Obj_824740E0 Obj_824740E0;
typedef struct ObjVt_824740E0 {
  void *pad[9];
  void (*stop)(Obj_824740E0 *);
} ObjVt_824740E0;
struct Obj_824740E0 {
  ObjVt_824740E0 *vt;
};

typedef struct Fade_824740E0 {
  Obj_824740E0 *obj;
  float t;
} Fade_824740E0;

typedef struct Sub_824740E0 {
  char pad[0x1c];
  Fade_824740E0 fades[2];
} Sub_824740E0;

typedef struct Out_824740E0 {
  int data[4];
  int count;
} Out_824740E0;

typedef struct Effect_824740E0 {
  char pad[0x18];
  void *handle;
} Effect_824740E0;

typedef struct Scene_824740E0 {
  char pad[0x358];
  unsigned int active;
} Scene_824740E0;

typedef struct World_824740E0 {
  char pad[0x844];
  Scene_824740E0 *scene;
} World_824740E0;

typedef struct Self_824740E0 {
  char pad0[0x10];
  Sub_824740E0 sub;
  char pad3c[0x14];
  int sp;
  void *rep;
  char pad58[0x24];
  World_824740E0 *world;
  int sound0;
  int sound1;
  Effect_824740E0 *effect;
  char pad8c[8];
  int f94;
  void *f98;
  int pad9c;
  void *fa0;
} Self_824740E0;

typedef struct Audio_824740E0 {
  char pad[0x110];
  void *bank;
} Audio_824740E0;

typedef struct State_824740E0 {
  char pad[0x114];
  unsigned int mode;
} State_824740E0;

typedef struct Cfg_824740E0 {
  char pad[0x54];
  int changed;
} Cfg_824740E0;

extern State_824740E0 lbl_8326B370;
extern float lbl_82193CF0[];
extern void fn_82292BC0(int, int, int);
extern void fn_82292C30(int);
extern Cfg_824740E0 *fn_82292AE8(void);
extern void fn_82536070(const char *key, const char *value);
extern void fn_822315A0(void *rep);
extern void fn_822848B8(void *p);
extern void fn_825521F0(void *a, void *b, Out_824740E0 *out, float x, float y);
extern void fn_82BFEDD8(void *h, int f);
extern void fn_82554DA8(Effect_824740E0 *e);
extern void fn_8255B0D8(Scene_824740E0 *s);
extern Audio_824740E0 *fn_8249ABC0(void);
extern void fn_8249D980(void *bank, int id);
extern void fn_8249DA08(void *bank, int id);
extern void fn_82512B70(void *p);
extern void fn_825474D0(unsigned int mode);

void fn_824740E0(Self_824740E0 *self)
{
  Cfg_824740E0 *cfg;
  Sub_824740E0 *sub;
  Out_824740E0 out;
  void *bank;
  int i;

  fn_82292BC0(0, 0, 0);
  fn_82292C30(4);
  cfg = fn_82292AE8();
  if (cfg->changed != 0) {
    cfg->changed = 0;
    fn_82536070("stadium_location", "exterior");
  }
  sub = &self->sub;
  for (i = 0; i < 2; i++) {
    if (sub->fades[i].obj != 0) {
      sub->fades[i].obj->vt->stop(sub->fades[i].obj);
    }
    sub->fades[i].t = 0.0f;
  }
  if (self->sp != 0) {
    void *rep = self->rep;
    self->rep = 0;
    self->sp = 0;
    if (rep != 0) {
      fn_822315A0(rep);
    }
  }
  if (self->f98 != 0) {
    fn_822848B8(self->f98);
    self->f98 = 0;
  }
  out.count = 0;
  fn_825521F0(self, 0, &out, 0.0f, lbl_82193CF0[5]);
  if (self->effect != 0) {
    if (self->effect->handle != 0) {
      fn_82BFEDD8(self->effect->handle, 0);
    }
    fn_82554DA8(self->effect);
    self->effect = 0;
  }
  if (self->world->scene->active != 0) {
    fn_8255B0D8(self->world->scene);
  }
  bank = fn_8249ABC0()->bank;
  if (self->sound0 != -1) {
    fn_8249D980(bank, self->sound0);
    self->sound0 = -1;
  }
  if (self->sound1 != -1) {
    fn_8249DA08(bank, self->sound1);
    self->sound1 = -1;
  }
  self->f94 = 0;
  if (self->fa0 != 0) {
    fn_82512B70(self->fa0);
  }
  if (lbl_8326B370.mode <= 0x16) {
    fn_825474D0(lbl_8326B370.mode);
  }
}
