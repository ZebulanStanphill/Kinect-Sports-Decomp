typedef struct Obj_828EFC90 Obj_828EFC90;
typedef struct VT_828EFC90 {
  void *s0, *s1, *s2;
  int (*f0c)(Obj_828EFC90 *);
  void *s4[(0x28 - 0x10) / 4 - 0];
  unsigned char *(*f28)(Obj_828EFC90 *, int);
  unsigned char *(*f2c)(Obj_828EFC90 *, int);
  void *s5[(0x58 - 0x30) / 4];
  void (*f58)(Obj_828EFC90 *);
  void (*f5c)(Obj_828EFC90 *);
} VT_828EFC90;
struct Obj_828EFC90 {
  VT_828EFC90 *vt;
  int pad4;
  int state;
  int pad0c[2];
  unsigned int code;
  char pad18[0x438 - 0x18];
  unsigned char flag438;
  unsigned char bytes[8];
  unsigned char pad441;
};
typedef struct Pkt_828EFC90 {
  unsigned char ok;
  unsigned char a[0x24];
  unsigned char b[0x10];
} Pkt_828EFC90;
extern void *memcpy(void *, const void *, unsigned int);
extern unsigned int fn_82A1E740(unsigned int *, int, int);
extern unsigned int *fn_828EF460(char *, int *, unsigned char *);
extern void *fn_828EFBE8(int *, unsigned char *);
extern void fn_82A1C098(unsigned int *);
extern int lbl_83214554[];
void fn_828EFC90(Obj_828EFC90 *o)
{
  if (o->state == 1 && o->code != 0x3e5) {
    if (fn_82A1E740(&o->code, 0, 0) == 0) {
      o->state = 2;
      if (o->flag438 != 0) {
        char tmp[16];
        unsigned char *b = o->bytes;
        unsigned int cmp = lbl_83214554[1];
        unsigned int *p = fn_828EF460(tmp, lbl_83214554, b);
        if (*p == cmp) {
          Pkt_828EFC90 pkt;
          pkt.ok = 0;
          if (o->vt->f0c(o) != 0) {
            pkt.ok = 1;
            memcpy(pkt.b, o->vt->f28(o, 0), 0x10);
            memcpy(pkt.a, o->vt->f2c(o, 0), 0x24);
          }
          memcpy(fn_828EFBE8(lbl_83214554, b), &pkt, 0x35);
        }
        {
          unsigned char *q = b - 1;
          int n = 8;
          do {
            q++;
            *q = 0;
            n--;
          } while (n != 0);
        }
        o->flag438 = 0;
      }
      if (o->pad441 != 0) {
        o->vt->f58(o);
        o->state = 0;
        o->pad441 = 0;
      }
      o->vt->f5c(o);
    } else {
      fn_82A1C098(&o->code);
      o->vt->f58(o);
      o->state = 0;
      o->pad441 = 0;
    }
  }
}
