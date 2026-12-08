typedef struct Obj_82C53980 {
  char pad0[0x98];
  int w98;
  int w9c;
  int wa0;
  char pada4[0x10];
  int wb4;
  char padb8[0x4];
  int wbc;
  int wc0;
  char padc4[0x4];
  int wc8;
  char padcc[0x24];
  int wf0;
  int wf4;
  char padf8[0xc58];
  int wd50;
  char padd54[0x238];
  int wf8c;
  char padf90[0x2d20];
  int w3cb0;
  char pad3cb4[0x1990];
  int w5644;
  int w5648;
  char pad564c[0x60];
  int prev[4];
  int cur[4];
} Obj_82C53980;
extern int fn_82C45138(Obj_82C53980 *);
extern int fn_82C52ED0(Obj_82C53980 *);
extern int fn_82C7BA80(Obj_82C53980 *);

int fn_82C53980(Obj_82C53980 *o, int a, int b)
{
  int ra, rb, w, h;
  ra = (a + 0xf) & ~0xf;
  o->prev[0] = o->cur[0];
  rb = (b + 0xf) & ~0xf;
  o->prev[1] = o->cur[1];
  o->prev[2] = o->cur[2];
  o->prev[3] = o->cur[3];
  if (o->w3cb0 != 7 || o->wd50 != 1) {
    if (fn_82C45138(o) == 0) {
      o->w5644 = o->w9c;
      o->w5648 = o->wa0;
    }
    o->w9c = a;
    o->wa0 = b;
  }
  if (o->w9c != ra || o->wa0 != rb) o->w98 = 0;
  else o->w98 = 1;
  o->wb4 = ra;
  o->wbc = rb;
  if (fn_82C45138(o) != 0) {
    o->w5644 = o->wb4;
    o->w5648 = o->wbc;
  }
  o->cur[0] = ra;
  o->wf0 = -0x3f;
  h = o->wbc;
  o->wf4 = 0x3f;
  o->cur[1] = rb;
  if (o->wf8c != 0) {
    w = o->wb4 >> 2;
  } else {
    w = o->wb4 >> 1;
    h = o->wbc >> 1;
  }
  o->cur[2] = w;
  o->wc0 = w;
  o->cur[3] = h;
  o->wc8 = h;
  if (o->w3cb0 < 7) {
    o->prev[0] = ra;
    o->prev[1] = rb;
    o->prev[3] = h;
    o->prev[2] = o->cur[2];
  }
  fn_82C52ED0(o);
  fn_82C7BA80(o);
  return 0;
}
