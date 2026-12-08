typedef struct Cur_82792A48 {
  unsigned short *cur;
  int mark;
  unsigned short *end;
  unsigned int tokx;
  unsigned char flag;
} Cur_82792A48;

typedef struct Lex_82792A48 {
  int pad0;
  int state;
  unsigned short *cur;
  int mark;
  unsigned short *end;
  unsigned int tok;
  unsigned char flag;
  int saveA;
  int pad2;
  int saveB;
} Lex_82792A48;

extern void fn_82790148(Lex_82792A48 *, int, int);
extern void fn_827901D8(Lex_82792A48 *, int);
extern void fn_82790A58(Cur_82792A48 *);
extern void fn_82791560(Cur_82792A48 *);
extern void fn_827917E8(Lex_82792A48 *);

int fn_82792A48(Lex_82792A48 *p, int *a, int *b)
{
  int ret = 0;
  unsigned int t;
  unsigned char started;
  unsigned char isq;
  unsigned char old;
  Cur_82792A48 *c;
  unsigned short *s;

  if (p->state == 8) {
    t = p->tok;
    if (t == 0x22 || t == 0x27) {
      c = (Cur_82792A48 *)&p->cur;
      fn_82791560(c);
      started = 0;
      *a = (int)p->cur;
      *b = 0;
      old = p->flag;
      p->flag = 1;
      if (old == 0 && (*c->cur ^ 0x26) == 0) {
        fn_82790A58(c);
      }
      while ((s = c->cur) < c->end && p->tok != t) {
        isq = c->flag != 0 && *s == 0x26;
        if (isq) {
          if (!started) {
            p->saveB = 0;
            fn_82790148(p, *a, *b);
            started = 1;
          }
          fn_827901D8(p, p->tok);
        } else if (started) {
          fn_82790148(p, (int)p->cur, c->mark - (int)s >> 1);
        } else {
          *b = (c->mark - (int)s >> 1) + *b;
        }
        fn_82791560(c);
      }
      p->flag = 0;
      if (started) {
        *a = p->saveA;
        *b = p->saveB;
      }
      if (c->cur >= c->end) {
        p->state = 1;
      } else {
        ret = 1;
        fn_82791560(c);
        fn_827917E8(p);
        if (p->tok == 0x3e || p->tok == 0x2f) {
          p->state = 9;
        } else {
          p->state = 7;
        }
      }
    } else {
      p->state = 1;
    }
  }
  if (p->cur >= p->end) {
    p->state = 1;
  }
  return ret;
}
