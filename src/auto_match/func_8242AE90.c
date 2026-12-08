extern void fn_82359C18(void *p);
extern void fn_82383300(void *dst, void *src);
extern void fn_8242E940(void *p);
extern void fn_82522ED8(void *p);
extern void fn_82358058(void *p);
extern void fn_8265CA20(void *p);
extern char lbl_821B8F30[];
extern int lbl_8328CF70[];
extern struct Node_8242AE90 *lbl_8327657C;
extern float lbl_821917A8[];

typedef struct Node_8242AE90 {
  struct Node_8242AE90 *a;
  struct Node_8242AE90 *b;
} Node_8242AE90;
struct Obj_8242AE90;
typedef struct ObjVt_8242AE90 {
  void *slots[19];
  char *(*GetThing)(struct Obj_8242AE90 *);
} ObjVt_8242AE90;
typedef struct Obj_8242AE90 {
  ObjVt_8242AE90 *vt;
} Obj_8242AE90;
typedef struct Inner_8242AE90 {
  char pad[0x64];
  struct Inner2_8242AE90 *i2;
} Inner_8242AE90;
typedef struct Inner2_8242AE90 {
  char pad[8];
  float f8;
} Inner2_8242AE90;
typedef struct Loc_8242AE90 {
  int w[4];
  int w10;
} Loc_8242AE90;

typedef struct Self_8242AE90 {
  void *vt;
  char pad4[0x84 - 4];
  Obj_8242AE90 *f84;
  char pad88[0x174 - 0x88];
  Inner_8242AE90 *f174;
  int f178;
} Self_8242AE90;

Self_8242AE90 *fn_8242AE90(Self_8242AE90 *param_1, unsigned int param_2) {
  Node_8242AE90 *node;
  Loc_8242AE90 loc;
  char *t;
  char *p30;
  Obj_8242AE90 *o;

  param_1->f178 = 1;
  param_1->vt = lbl_821B8F30;
  fn_82359C18(lbl_8328CF70);
  lbl_8328CF70[4] = 0;
  node = lbl_8327657C;
  if (node->a != 0) {
    node->a->b = node->b;
  }
  if (node->b != 0) {
    node->b->a = node->a;
  }
  node->a = 0;
  node->b = 0;
  fn_82522ED8(node);
  param_1->f174->i2->f8 = lbl_821917A8[11];
  if (param_1->f84 != 0) {
    loc.w10 = 0;
    p30 = param_1->f84->vt->GetThing(param_1->f84) + 0x30;
    fn_82383300(p30, &loc);
    fn_82359C18(&loc);
  }
  fn_8242E940(&param_1->f174);
  fn_82358058(param_1);
  if ((param_2 & 1) != 0) {
    fn_8265CA20(param_1);
  }
  return param_1;
}
