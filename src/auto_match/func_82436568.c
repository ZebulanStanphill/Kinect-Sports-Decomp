typedef struct Inst { int pad0; unsigned char flag; } Inst;
extern Inst *fn_82250A18(void);
extern Inst *lbl_832975B0;

typedef struct Sub { char pad[0x168]; int count; char pad2[0x1a0 - 0x16c]; int val; } Sub;
typedef struct Obj { char pad[0x40]; Sub *sub; } Obj;

void fn_82436568(Obj *o, int v)
{
  Inst *p = lbl_832975B0;
  Inst *q;
  o->sub->val = v;
  q = p ? p : fn_82250A18();
  if (q->flag && v != 0) {
    o->sub->count--;
  }
}
