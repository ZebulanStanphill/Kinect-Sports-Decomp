extern unsigned fn_82A362D0(void *, int *); extern void fn_82A2A370(void); extern unsigned char fn_82A36078(void *, __int64 *, __int64 *, int);
extern void KeQuerySystemTime(__int64 *); extern void *memset(void *, int, unsigned);
typedef struct O_82A2A7D0 { int a0; char pad4[0x40]; char s44[0x10]; int w54; char pad58[0x40]; char s98[0x10]; int wa8; } O_82A2A7D0;
typedef struct Q_82A2A7D0 { char pad[0x46]; unsigned short us46; } Q_82A2A7D0;
int fn_82A2A7D0(O_82A2A7D0 *s) {
  int r; int cnt; __int64 now, t2, t1; __int64 base;
  r = 0;
  if (fn_82A362D0(s, &cnt) != 0) { fn_82A2A370(); return -1; }
  if (cnt == 0) {
    s->w54 = 0; memset(s->s44, 0, 0x10);
    s->wa8 = 0; memset(s->s98, 0, 0x10);
    memset(s->pad58, 0, 0x40);
  }
  KeQuerySystemTime(&now);
  if (*(unsigned short *)((char *)s + 0x46) != 0 && *(unsigned short *)((char *)s + 0x9a) != 0
      && fn_82A36078(s->s44, &t1, &now, 1) != 0 && fn_82A36078(s->s98, &t2, &now, 1) != 0) {
    base = (__int64)(s->a0 * 0x3c) * 10000000;
    t1 = (__int64)(s->wa8 * 0x3c) * 10000000 + base + t1;
    t2 = (__int64)(s->w54 * 0x3c) * 10000000 + base + t2;
    if (t2 < t1) {
      if (now < t2 || t1 <= now) return 1;
    } else if (t1 <= now && now < t2) return 1;
    r = 2;
  }
  return r;
}
