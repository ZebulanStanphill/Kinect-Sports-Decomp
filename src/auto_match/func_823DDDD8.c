typedef struct { void **begin; void **end; } Vec_823DDDD8;
typedef struct { char pad[0x3c]; int f3c; char pad1[0x48 - 0x40]; int f48; } Sub94_823DDDD8;
typedef struct { char pad[0xd4]; int fd4; } Sub4b0_823DDDD8;

typedef struct {
  char pad0[0x94];
  Sub94_823DDDD8 *f94;
  char pad1[0xa8 - 0x98];
  Vec_823DDDD8 *fa8;
  char pad2[0x4b0 - 0xac];
  Sub4b0_823DDDD8 *f4b0;
  char pad3[0xe2c - 0x4b4];
  int fe2c;
  char pad4[0xe6c - 0xe30];
  int fe6c;
  int fe70;
  char pad5[4];
  int fe78;
  int fe7c;
  int fe80;
} Owner_823DDDD8;

typedef struct {
  char pad0[8];
  Owner_823DDDD8 *owner;
  int fc;
  int f10;
  float f14;
} Task_823DDDD8;

typedef struct { char pad[4]; unsigned char f4; } Single_823DDDD8;

extern Single_823DDDD8 *lbl_832975B0;
extern Single_823DDDD8 *fn_82250A18(void);
extern void fn_82359698(Owner_823DDDD8 *, int);
extern void fn_8236B4F0(Owner_823DDDD8 *, float);
extern void fn_824C97F0(void *, const char *);
extern float lbl_82193CF0;
extern float lbl_821CA45C[];

void fn_823DDDD8(float dt, Task_823DDDD8 *task)
{
  Owner_823DDDD8 *o = task->owner;
  const char *name;
  void **it;
  void **end;

  if (task->f10 == 0) {
    return;
  }
  task->f14 = task->f14 + dt;
  if (task->f14 < lbl_82193CF0) {
    return;
  }
  if (o->fe2c == 0) {
    name = "Team1Score";
  } else {
    name = "Team2Score";
  }
  {
  Vec_823DDDD8 *v = o->fa8;
  it = v->begin;
  end = v->end;
  for (; it != end; it += 2) {
    fn_824C97F0(*(void **)((char *)*it + 0x28), name);
  }
  }
  if (o->fe6c != 0) {
    Single_823DDDD8 *s = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
    if (s->f4 == 0) {
      int st;
      o->fe7c = task->fc;
      st = 0x12;
      if (o->fe80 == 0) {
        st = 7;
      }
      o->fe78 = st;
      if (o->f94 != 0) {
        o->f94->f3c = 1;
        o->f94->f48 = 0;
      }
      fn_82359698(o, 0x14);
      o->fe70 = 1;
      goto done;
    }
  }
  fn_82359698(o, 0x12);
  if (o->f4b0->fd4 == 0) {
    fn_8236B4F0(o, lbl_821CA45C[1]);
  }
done:
  task->f10 = 0;
}
