typedef struct R_8278B4F8 {
  char pad0[8];
  unsigned p8;
  char padc[4];
  unsigned p10;
  char pad14[4];
  int p18;
  int p1c;
  unsigned f20;
  unsigned short s24;
  unsigned short s26;
  unsigned char b28;
  char pad29;
  unsigned short flags;
} R_8278B4F8;
extern int fn_8268AE50(unsigned, unsigned);
extern unsigned fn_8268ACE8(void *);
extern unsigned char fn_8278AFF0(int);
extern unsigned char fn_8278B348(int, int);
unsigned char fn_8278B4F8(R_8278B4F8 *p1, R_8278B4F8 *p2)
{
  unsigned short u1, u2, u3, u4;
  unsigned char k1, k2, k3;
  int t;
  if (p2->flags != p1->flags) return 0;
  if (p2->b28 != p1->b28) return 0;
  if (p1->f20 != p2->f20) return 0;
  if (p2->s26 != p1->s26) return 0;
  u1 = p1->flags >> 2;
  u2 = p2->flags >> 2;
  if ((u1 & 1) != (u2 & 1)) return 0;
  if ((u1 & 1) != 0 && fn_8268AE50((p1->p8 & 0xfffffffc) + 8, (p2->p8 & 0xfffffffc) + 8) != 0) return 0;
  if (p2->s24 != p1->s24) return 0;
  u1 = p1->flags;
  u3 = u1 >> 11;
  u4 = p2->flags >> 11;
  if ((u3 & 1) != (u4 & 1)) return 0;
  if ((u3 & 1) != 0) {
    if ((unsigned)p1->p1c != (unsigned)p2->p1c) {
      if (p1->p1c == 0) return 0;
      if (p2->p1c == 0) return 0;
      if (fn_8278B348(p1->p1c, p2->p1c) == 0) return 0;
    }
  }
  if ((u1 & 0x100) == 0 || fn_8268ACE8(&p1->p10) == 0) k1 = 0; else k1 = 1;
  if ((p2->flags & 0x100) == 0 || fn_8268ACE8(&p2->p10) == 0) k2 = 0; else k2 = 1;
  if (k1 != k2) return 0;
  if ((p1->flags & 0x100) != 0 && fn_8268ACE8(&p1->p10) != 0) k3 = 1; else k3 = 0;
  if (k3 && fn_8268AE50((p1->p10 & 0xfffffffc) + 8, (p2->p10 & 0xfffffffc) + 8) != 0) return 0;
  t = p1->p18;
  if (t != 0 && p2->p18 != 0 && fn_8278AFF0(t) != 0) return 1;
  if ((unsigned)t == (unsigned)p2->p18) return 1;
  return 0;
}
