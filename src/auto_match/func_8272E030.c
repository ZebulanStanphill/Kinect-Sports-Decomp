typedef struct Obj_8272E030 Obj_8272E030;
typedef struct Sub_8272E030 { char pad10[0x10]; unsigned f10; } Sub_8272E030;
typedef struct Cfg_8272E030 { char pad68[0x68]; unsigned short f68; } Cfg_8272E030;
typedef struct Ctx_8272E030 { char pad[0x114]; Cfg_8272E030 *f114; } Ctx_8272E030;
typedef struct Vt_8272E030 {
  void *s[16];
  void *(*f40)(Obj_8272E030 *);
} Vt_8272E030;
struct Obj_8272E030 {
  Vt_8272E030 *vt;
  char pad4[0x5e];
  unsigned char b62[4];
  unsigned char b66;
  char pad67[0x25];
  unsigned f8c;
  char pad90[0x10];
  Ctx_8272E030 *fa0;
  char pada4[0x10];
  Sub_8272E030 *fb4;
  char padb8[0x10];
  unsigned short fc8;
};
extern unsigned char fn_8269D300(void *, Obj_8272E030 *);

int fn_8272E030(Obj_8272E030 *o, unsigned char flag)
{
  int result;
  unsigned char c;
  void *w;
  Cfg_8272E030 *cfg;

  result = 0;
  c = (o->f8c & 0xc) != 0 || ((unsigned char)~(o->b66 >> 6) & 1) == 0;
  if (!c) {
    c = ((unsigned char)(o->fc8 >> 14) & 1) != 0 || o->fb4->f10 != 0;
    if (!c) {
      w = o->vt->f40(o);
      cfg = o->fa0->f114;
      if ((o->f8c & 1) != 0 && cfg != 0 &&
          ((((cfg->f68 & 1) == 0 && fn_8269D300(w, o) != 0)) || ((unsigned char)(cfg->f68 >> 5) & 1) != 0)) {
        c = 1;
      }
    }
    if (c && flag == 0) {
      result = 1;
    } else if (!c && flag != 0) {
      result = -1;
    }
    return result;
  }
  if (flag != 0) result = -1;
  return result;
}
