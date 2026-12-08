typedef struct { char pad0[0x1bc]; int right; int left; int pad1; int shift; } P_82C2C918;
typedef struct { char pad0[0x76]; short a76; short a78; short a7a; short a7c; short a7e; char pad1[0xc]; int v8c; } Q_82C2C918;

void fn_82C2C918(P_82C2C918 *p, Q_82C2C918 *q)
{
  short s;
  if (p->right != 0) {
    q->a78 = q->a76 >> (short)p->shift;
    q->v8c = q->a76 >> (short)p->shift;
    q->a7a = q->a7a >> (short)p->shift;
    q->a7c = q->a7c >> (short)p->shift;
    q->a7e = q->a7e >> (short)p->shift;
    return;
  }
  s = q->a76;
  if (p->left != 0) {
    q->a78 = s << p->shift;
    q->v8c = s << p->shift;
    q->a7a = q->a7a << (short)p->shift;
    q->a7c = q->a7c << (short)p->shift;
    q->a7e = q->a7e << (short)p->shift;
    return;
  }
  q->a78 = s;
  q->v8c = s;
}
