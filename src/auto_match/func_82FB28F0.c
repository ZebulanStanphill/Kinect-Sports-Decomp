typedef struct {
  void *vt;              /* 0xac */
  int a1;                /* 0xb0 */
  int a2;                /* 0xb4 */
  short pad;             /* 0xb8 */
  short a3;              /* 0xba */
  int a4, a5, a6, a7, a8;/* 0xbc..0xcc */
  unsigned char b0;      /* 0xd0 */
  unsigned char b1;
  unsigned char b2;
  unsigned char pad2;
  short h;               /* 0xd4 */
} Sub_82FB28F0;
typedef struct {
  void *vt;
  char pad4[0x18];
  void *vt1c;
  char pad20[0x8c];
  Sub_82FB28F0 s;
} Obj_82FB28F0;
extern void fn_82FB63E0(void *);
extern char lbl_8216D5A4[];
extern char lbl_8216D5B0[];
extern char lbl_8217C940[];

Obj_82FB28F0 *fn_82FB28F0(Obj_82FB28F0 *p)
{
  Sub_82FB28F0 *q;
  fn_82FB63E0(p);
  p->vt = lbl_8216D5B0;
  p->vt1c = lbl_8217C940;
  q = &p->s;
  q->a1 = 0;
  q->vt = lbl_8216D5A4;
  q->a2 = 0;
  q->a3 = 0x32;
  q->a4 = 0;
  q->a5 = 0;
  q->a6 = 0;
  q->a7 = 0;
  q->a8 = 0;
  q->b0 = 0;
  q->b1 = 1;
  q->b2 = 0;
  q->h = 0;
  return p;
}
