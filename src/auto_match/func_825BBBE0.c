typedef unsigned short U16;

typedef struct Item_825BBBE0 {
  int unk0;
  unsigned short type;
} Item_825BBBE0;

typedef struct Range_825BBBE0 {
  int unk0;
  unsigned short *begin;
  unsigned short *end;
} Range_825BBBE0;

typedef struct Obj_825BBBE0 {
  char pad[0x34];
  Range_825BBBE0 *range;
} Obj_825BBBE0;

typedef struct Ctx_825BBBE0 {
  char pad[0x2fc];
  void *table;
} Ctx_825BBBE0;

typedef struct Entry_825BBBE0 {
  int unk0;
  unsigned char (*check)(Item_825BBBE0 *item, Ctx_825BBBE0 *ctx);
  int unk8;
  int (*get)(Item_825BBBE0 *item);
} Entry_825BBBE0;

extern Item_825BBBE0 *fn_8255BFC0(void *table, unsigned short id);
extern Entry_825BBBE0 lbl_831C1198[];

int fn_825BBBE0(Ctx_825BBBE0 *ctx, Obj_825BBBE0 *obj) {
  int result = -1;
  unsigned short *p = obj->range->begin;
  unsigned short *end = obj->range->end;
  Item_825BBBE0 *item;
  unsigned char ok;

  for (; p < end; p++) {
    item = fn_8255BFC0(ctx->table, *p);
    if (lbl_831C1198[item->type].check != 0)
      ok = lbl_831C1198[item->type].check(item, ctx);
    else
      ok = 0;
    if (ok) {
      if (lbl_831C1198[item->type].get != 0)
        result = lbl_831C1198[item->type].get(item);
      else
        result = -1;
      break;
    }
  }
  return result;
}
