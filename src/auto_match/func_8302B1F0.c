typedef struct { int d[6]; } CS;
extern void RtlEnterCriticalSection(CS *);
extern void RtlLeaveCriticalSection(CS *);
extern char *lbl_832642E0;

typedef struct { int a; int count; char pad[0x20]; unsigned int flags; } P;

int fn_8302B1F0(P *p)
{
  CS *cs;
  int n;
  if ((p->flags & 0x40000000) != 0) {
    cs = (CS *)(lbl_832642E0 + 0x350);
  } else {
    cs = (CS *)(lbl_832642E0 + 0x328);
  }
  RtlEnterCriticalSection(cs);
  n = ++p->count;
  RtlLeaveCriticalSection(cs);
  return n;
}
