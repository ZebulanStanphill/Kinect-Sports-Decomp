typedef struct Log_826DEC70 { char pad[0x2c]; unsigned f2c; unsigned f30; unsigned f34; char pad2[0x248 - 0x38]; unsigned f248; } Log_826DEC70;
typedef struct Mov_826DEC70 {
  char pad[0x28]; Log_826DEC70 inl;
  char pad3[0x2e8 - 0x28 - sizeof(Log_826DEC70)]; int f2e8; char pad4[0x30c - 0x2ec]; int f30c; int pad5; Log_826DEC70 *f314;
} Mov_826DEC70;
typedef struct S20_826DEC70 { char pad[0x7c]; int f7c; int f80; } S20_826DEC70;
typedef struct Sink_826DEC70 { char pad[0x20]; S20_826DEC70 *f20; } Sink_826DEC70;
typedef struct Ldr_826DEC70 {
  char pad[0x24]; int f24; unsigned f28; char pad2[4]; char f30[0x10]; float f40; int f44;
  char pad3[0x78 - 0x48]; unsigned state; unsigned char abort; char pad4[3]; int count; int f84;
  char pad5[0xd4 - 0x88]; char cs[0x1c]; char f_f0[0xc]; char f_fc[0xc];
} Ldr_826DEC70;
typedef struct Tag_826DEC70 { char pad[8]; int size; } Tag_826DEC70;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_8267C8D8(unsigned);
extern void fn_8267CB10(unsigned);
extern void fn_8267D9C0(unsigned);
extern unsigned char fn_82683D70(int, void **);
extern void fn_826C8C70(Log_826DEC70 *, const char *, ...);
extern void fn_826C8EB8(Mov_826DEC70 *, void *, void *, int);
extern void fn_826D6CF0(Ldr_826DEC70 *, unsigned, int);
extern void fn_826D78C0(Log_826DEC70 *, const char *);
extern unsigned char fn_826D8DA0(Ldr_826DEC70 *, Mov_826DEC70 *, int);
extern void fn_826D9318(void *, int);
extern void fn_826DDDA0(void *);
extern void fn_826E7BA8(Log_826DEC70 *);
extern int fn_826E8858(Log_826DEC70 *, void *);
extern void fn_826E9248(Log_826DEC70 *, void *);
extern void fn_826E9378(Log_826DEC70 *);
extern void fn_826F4F68(Mov_826DEC70 *);

void fn_826DEC70(Ldr_826DEC70 *ldr, Mov_826DEC70 *mov, Sink_826DEC70 *sink)
{
  Log_826DEC70 *log;
  int limit;
  int pos;
  unsigned char flag;
  int type;
  void *handler;
  struct { char buf[8]; int size; } tag;
  void (*fp)(Mov_826DEC70 *, void *);
  int state;
  int s2;
  unsigned t;
  void *cs;
  S20_826DEC70 *s20;
  Log_826DEC70 *inl;

  log = mov->f314;
  if (log == 0)
    log = &mov->inl;
  cs = ldr->cs;
  RtlEnterCriticalSection(cs);
  fn_826D9318(ldr->f_f0, ldr->f44);
  fn_826D9318(ldr->f_fc, ldr->f44);
  RtlLeaveCriticalSection(cs);
  fn_826E9248(log, ldr->f30);
  fn_826C8C70(log, "Note: SWF Frame Rate = %f, Frames = %d\n", (double)ldr->f40, ldr->f44);
  limit = ldr->f28 / 0x1e;
  inl = &mov->inl;
  pos = 0;
  ldr->count = 0;
  flag = 0;
  if (limit < 0x2000)
    limit = 0x2000;
  if ((log->f34 - log->f30) + log->f2c < mov->inl.f248) {
    do {
      if (ldr->abort != 0) {
        fn_826F4F68(mov);
        if (sink != 0 && (s20 = sink->f20) != 0) {
          t = (unsigned)s20->f80 + 8;
          fn_8267C8D8(t);
          s20->f7c = 3;
          fn_8267CB10((unsigned)s20->f80 + 0x1c);
          fn_8267D9C0(t);
        }
        fn_826D6CF0(ldr, ldr->state, 3);
        return;
      }
      type = fn_826E8858(log, &tag);
      pos = tag.size + pos;
      if (flag && (ldr->state == 1 || pos > limit || tag.size > 0x2000)) {
        fn_8267CB10((unsigned)ldr->f84 + 0x1c);
        flag = 0;
        pos = 0;
      }
      fn_826C8EB8(mov, &ldr->f24, &tag, 0);
      handler = 0;
      if (type != 1) {
        if (fn_82683D70(type, &handler) != 0) {
          ((void (*)(Mov_826DEC70 *, void *))handler)(mov, &tag);
        } else {
          fn_826C8C70(log, "*** no tag loader for type %d\n", type);
          fn_826E9378(log);
        }
      }
      fn_826E7BA8(log);
      ldr->count = ldr->count + 1;
      if (type == 1) {
        if (fn_826D8DA0(ldr, mov, 0) == 0)
          return;
        flag = 1;
        fn_826C8C70(log, "  ShowFrame\n");
        if (sink != 0)
          fn_826DDDA0(sink);
      } else if (type == 0 && (log->f34 - log->f30) + log->f2c != inl->f248) {
        fn_826D78C0(log, "Warning: GFxLoader - GFxStream-end tag hit, but not at the end of the file yet; stopping for safety\n");
        break;
      }
    } while ((log->f34 - log->f30) + log->f2c < inl->f248);
  }
  if (*(int *)((char *)mov + (mov->f2e8 + 0x3f) * 0xc) == 0 && (mov->f2e8 != 0 || mov->f30c == 0)) {
    fn_826D6CF0(ldr, ldr->state, 2);
  } else {
    fn_826D8DA0(ldr, mov, 1);
    if (sink != 0)
      fn_826DDDA0(sink);
  }
}
