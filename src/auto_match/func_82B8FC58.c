typedef struct Stream_82B8FC58 Stream_82B8FC58;
typedef struct VT_82B8FC58 {
  void *slot0;
  void (*fn4)(Stream_82B8FC58 *, int, int, void *);
  void (*fn8)(Stream_82B8FC58 *, int, int, void *);
} VT_82B8FC58;

struct Stream_82B8FC58 {
  VT_82B8FC58 *vt;
  char pad04[0x4];
  unsigned int state;
  char pad0c[0xc];
  int e18;
  char pad1c[0x4];
  int e20;
  int e24[4];
  int e34;
  char pad38[0x1c];
  int e54;
  int e58;
  char pad5c[0xc];
  int e68;
  char pad6c[0x8];
  int e74;
  int e78;
};

extern void fn_82924628(Stream_82B8FC58 *s, int *values);
extern char lbl_8316E320[];

void fn_82B8FC58(Stream_82B8FC58 *s)
{
  char buf[16];
  int a = s->e68;
  int b = s->e74;
  int c = s->e20;
  int d = s->e34;
  int e = s->e18;
  s->e68 = 1;
  s->e74 = s->e78;
  s->e20 = (int)buf;
  s->e34 = (int)lbl_8316E320;
  s->e18 = 0;
  if (s->state != 1 && s->state != 4) {
    int g = s->e58;
    int f = s->e54;
    s->e58 = (int)s->e24;
    s->e54 = 1;
    fn_82924628(s, s->e24);
    s->e54 = f;
    s->e58 = g;
  }
  s->vt->fn8(s, 0, 0, s->e24);
  s->vt->fn4(s, 0, 0, s->e24);
  s->e68 = a;
  s->e74 = b;
  s->e20 = c;
  s->e34 = d;
  s->e18 = e;
}
