typedef struct Dev_8245BA58 { struct { int pad0; int pad1; int (*f8)(struct Dev_8245BA58 *, void *, int *); } *vt; } Dev_8245BA58;
typedef struct Obj_8245BA58 {
  char pad_0[0x38];
  int f38;
  int f3c;
  char sub[4];
  char pad_44[0x80];
  int fc4;
  int fc8;
  int fcc;
  char pad_d0[0x8];
  int fd8;
  char pad_dc[0x4a8];
  int f584;
  int f588;
  int f58c;
  char pad_590[0x88];
  char buf[4];
  char pad_61c[0x1c];
  int f638;
  char pad_63c[0x34];
  double interval;
  double last;
  char pad_680[0x20];
  Dev_8245BA58 *dev;
  int state;
  int f6a8;
  char pad_6ac[0xc];
  char f6b8[4];
} Obj_8245BA58;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_82459C60(void *);
extern void fn_8245BFF0(Obj_8245BA58 *, int);
extern int fn_8245C0B8(Obj_8245BA58 *);
extern void fn_8245C1D8(Obj_8245BA58 *);
extern void fn_8245CBE0(Obj_8245BA58 *);
extern double fn_82522FF0(void);
extern void Sleep(int);
extern void fn_82A1E300(void);
extern void XNetRandom(void *, int);

int fn_8245BA58(Obj_8245BA58 *o)
{
  int again;
  int n;
  int st;
  int hr;
  double now;
  RtlEnterCriticalSection(o);
  if (o->f584 != 0) {
    fn_8245BFF0(o, 1);
    o->f584 = 0;
  }
  if (o->f58c != 0) {
    fn_8245BFF0(o, 0xc);
    o->f58c = 0;
  }
  if (o->f588 == 0 || fn_8245C0B8(o) == 0) {
    o->f3c = 0;
    o->f38 = 0;
    RtlLeaveCriticalSection(o);
  } else {
    RtlLeaveCriticalSection(o);
    again = 1;
    do {
      if (o->state < 2) {
        now = fn_82522FF0();
        if (o->state == 0 && now - o->last > o->interval) {
          o->last = now;
          n = 0x20;
          hr = o->dev->vt->f8(o->dev, o->buf, &n);
          RtlEnterCriticalSection(o);
          if (hr >= 0) {
            hr = (int)o + 0x1c;
            RtlEnterCriticalSection((void *)hr);
            XNetRandom(o->f6b8, 0x10);
            if ((unsigned)hr != 0) {
              RtlLeaveCriticalSection((void *)hr);
            }
            st = 3;
            o->f638 = 1;
          } else {
            st = 4;
            o->f638 = 0;
          }
          o->state = st;
          RtlLeaveCriticalSection(o);
        }
      } else if (o->state == 3) {
        fn_8245C1D8(o);
      } else {
        fn_8245BFF0(o, 2);
        RtlEnterCriticalSection(o);
        o->state = 0;
        o->fc4 = 0;
        o->fc8 = 0;
        o->fd8 = 0;
        o->fcc = 0;
        fn_82459C60(o->sub);
        fn_8245CBE0(o);
        o->f6a8 = 0;
        RtlLeaveCriticalSection(o);
        Sleep(1000);
      }
      RtlEnterCriticalSection(o);
      if (o->f588 == 0 || fn_8245C0B8(o) == 0) {
        again = 0;
        o->f3c = 0;
        o->f38 = 0;
      }
      RtlLeaveCriticalSection(o);
      fn_82A1E300();
    } while (again != 0);
  }
  return 0;
}
