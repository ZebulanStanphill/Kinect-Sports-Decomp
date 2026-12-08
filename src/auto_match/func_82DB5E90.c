extern int fn_82CE5410();
extern int fn_82CE63B0();
extern int fn_82DB4A58(float, void *, void *, int, int);
extern int fn_830AFDF8();

typedef struct Obj Obj;
typedef struct VT { void *s[8]; int (*f20)(Obj *); } VT;
struct Obj { VT *vt; char pad[0x24]; char *f28; };
typedef struct Item { Obj *pad0; int pad1; int pad2; Obj *f0c; char pad3[0xc]; unsigned char f1c; } Item;
typedef struct Ent { Item *item; int b; int c; } Ent;
typedef struct EntVec { Ent *data; int size; int cap; } EntVec;
typedef struct Ctx { float *p0; int b; int c; int d; } Ctx;
typedef struct Out { Ent *data; int size; int cap; } Out;
typedef struct Alloc { int p[4]; int heap; } Alloc;

unsigned char *fn_82DB5E90(unsigned char *param_1, int *param_2, EntVec *param_3, int param_4, Out *param_5)
{
  int uVar1;
  int iVar2;
  unsigned char uVar4;
  int iVar5;
  int iVar6;
  Ent *piVar7;
  char auStack_470[1024];

  uVar4 = 1;
  iVar5 = 0;
  if (0 < param_3->size) {
    iVar6 = 0;
    do {
      piVar7 = (Ent *)(iVar6 + (int)param_3->data);
      if (((Ent *)(iVar6 + (int)param_3->data))->item->f1c == 5) {
        uVar1 = fn_830AFDF8(param_2[1], piVar7->b, param_2[3], 0x100, auStack_470);
        iVar2 = fn_82DB4A58(*(float *)(*param_2 + 8), piVar7, auStack_470, uVar1, param_4);
        if (iVar2 >= 0) {
          if (param_5 == 0) {
            *param_1 = 0;
            return param_1;
          }
          uVar4 = 0;
          {
            Alloc *al = (Alloc *)fn_82CE5410();
            Ent *e;
            int idx;
            if (param_5->size == (param_5->cap & 0x3fffffff)) fn_82CE63B0(al->heap, param_5, 0xc);
            idx = param_5->size;
            param_5->size = idx + 1;
            e = param_5->data + idx;
            e->item = piVar7->item;
            if (piVar7->item->f0c->vt->f20(piVar7->item->f0c) == 0xb) {
              Obj *o = piVar7->item->f0c;
              e->b = iVar2 * 0x20 + (int)o->f28 + 0x30;
              e->c = *(unsigned char *)(o->f28 + 10) * (short)iVar2 + *(unsigned short *)(o->f28 + 6) * 0x20 + (int)o->f28 + 0x30;
            } else {
              e->b = 0;
              e->c = 0;
            }
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar5 < param_3->size);
  }
  *param_1 = uVar4;
  return param_1;
}
