typedef struct Ctx { char pad[0x88]; unsigned f88; char pad2[0x780-0x8c]; int f780, f784, f788, f78c; } Ctx;
int fn_82C94E60(Ctx *c, unsigned *flags, int base, int doB, int doA, int *outV, unsigned *outEq, int *outP)
{
  int ok = 1;
  int result = 0;
  unsigned sel = 0;
  int v = 0;
  unsigned cand = 0;
  if (doA != 0) {
    v = c->f78c;
    cand = base - c->f88 * 0x20;
    sel = cand;
  }
  if (doB != 0) {
    v = c->f788;
    sel = base - 0x20;
    if (sel == 0) goto done;
    if (cand != 0) {
      short a = ((short *)cand)[c->f784 - 0x10];
      int d1 = a - ((short *)sel)[c->f780];
      int d2 = a - ((short *)cand)[c->f784];
      int a1 = d1 < 0 ? -d1 : d1;
      int a2 = d2 < 0 ? -d2 : d2;
      if (a1 < a2) { v = c->f78c; sel = cand; }
    }
  }
  if (sel != 0) {
    result = 1;
    ok = (*flags & 0x18) ? ok : 0;
  }
done:
  *outP = sel;
  if (ok == 0) v = -1;
  *outEq = (v == c->f78c);
  *outV = v;
  return result;
}
