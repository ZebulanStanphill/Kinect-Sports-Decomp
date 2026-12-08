typedef unsigned short wchar16;

typedef struct Text_822A1630 {
  char pad0[0x121c];
  float alpha;
  int busy;
} Text_822A1630;

typedef struct Obj_822A1630 {
  char pad0[0x1c];
  void *strings;
  char pad20[0x14];
  Text_822A1630 *text34;
  Text_822A1630 *text38;
} Obj_822A1630;

extern const char *lbl_82193850[];
extern const char *lbl_82193834[];
extern float lbl_831CE908[];
extern void fn_82358FD8(void *p, wchar16 *buf, int len, const char *key);
extern void fn_82299AC8(Text_822A1630 *t, const wchar16 *s);
extern void fn_82299D40(Text_822A1630 *t, const wchar16 *a, const wchar16 *b);

void fn_822A1630(Obj_822A1630 *o, int n)
{
  wchar16 first[0x400];
  wchar16 second[0x400];
  int five = n == 5;
  float alpha = lbl_831CE908[1];
  Text_822A1630 *t;

  if (lbl_82193850[n] != 0 && *lbl_82193850[n] != 0) {
    fn_82358FD8(o->strings, first, 0x400, lbl_82193834[n]);
    fn_82358FD8(o->strings, second, 0x400, lbl_82193850[n]);
    t = five ? o->text38 : o->text34;
    if (t->busy != 0) {
      return;
    }
    fn_82299D40(t, first, second);
  } else {
    fn_82358FD8(o->strings, first, 0x400, lbl_82193834[n]);
    t = five ? o->text38 : o->text34;
    if (t->busy != 0) {
      return;
    }
    fn_82299AC8(t, first);
  }
  t->alpha = alpha;
}
