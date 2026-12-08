extern int fn_8278FDC8();

typedef struct {
  unsigned a;
  unsigned b;
  int c;
  unsigned d;
  unsigned e;
  char pad[0x28 - 0x14];
} Ent_827AEB38;
typedef struct {
  Ent_827AEB38 *arr;
  unsigned count;
  char pad8[8];
  unsigned f10;
  unsigned f14;
  unsigned char f18;
  unsigned char f19;
} Obj_827AEB38;
typedef struct { char pad[0x14]; char sub[0x1c]; unsigned f30; } Src_827AEB38;

void fn_827AEB38(Obj_827AEB38 *o, Src_827AEB38 *s)
{
  unsigned uVar1, uVar2, uVar3, uVar4, uVar5;
  unsigned char bVar6;
  int iVar7;
  unsigned n;
  Ent_827AEB38 *p;
  o->f14 = 0;
  o->f10 = 0;
  if (s != 0) {
    o->f10 = s->f30;
    o->f14 = fn_8278FDC8(s->sub);
  }
  n = o->count;
  o->f18 = 0;
  o->f19 = 0;
  if (n != 0) {
    iVar7 = 0;
    do {
      p = (Ent_827AEB38 *)(iVar7 + (int)o->arr);
      uVar1 = p->a;
      uVar2 = p->b;
      p->d = uVar1;
      p->e = uVar2;
      uVar3 = o->f14;
      if (uVar3 != 0) {
        uVar4 = o->f10;
        if (uVar2 == 0 || uVar4 < uVar1 || uVar2 + uVar1 <= uVar4) {
          bVar6 = 0;
        } else {
          bVar6 = 1;
        }
        if (bVar6) {
          uVar5 = p->c;
          if ((int)uVar5 >= 0) {
            p->d = uVar5 + uVar1;
          } else {
            p->e = uVar3 + uVar2;
          }
        } else if (uVar1 > uVar4) {
          p->d = uVar3 + uVar1;
        }
      }
      iVar7 += 0x28;
      n--;
    } while (n != 0);
  }
}
