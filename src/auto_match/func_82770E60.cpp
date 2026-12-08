extern "C" {
int fn_8267BE38(void *);
int fn_8270E320(void *, void *, unsigned int);
int fn_8276F9E8(void *, void *, int);
int fn_82770430(void *, void *);
int fn_82770B88(void *, void *, void *);
int fn_827B6118(void *);
}

class Cost_82770E60 {
public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual int GetCost();
};
struct Item_82770E60 { char pad[0xc]; Cost_82770E60 *cost; int f10; };
struct Cfg_82770E60 { char pad[0x20]; int limit; };
struct List_82770E60 { Item_82770E60 **items; unsigned int count; };
struct Vec_82770E60 { void *p; int b; int c; };
struct Self_82770E60 { char pad[8]; Cfg_82770E60 *cfg; };

extern "C" void fn_82770E60(Self_82770E60 *param_1, List_82770E60 *param_2)
{
  unsigned int total = 0;
  unsigned int uVar5 = 0;
  int iVar7 = 0;
  int iVar4;
  Vec_82770E60 v;

  if (0 < param_2->count) {
    iVar4 = 0;
    do {
      Item_82770E60 *it = *(Item_82770E60 **)((char *)param_2->items + iVar4);
      if (it->f10 == 0 &&
          (param_1->cfg->limit == 0 || it->cost->GetCost() <= param_1->cfg->limit)) {
        total = total + (*(Item_82770E60 **)((char *)param_2->items + iVar4))->cost->GetCost();
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar5 < param_2->count);
  }
  v.p = 0;
  v.b = 0;
  v.c = 0;
  if (total != 0) {
    fn_8270E320(&v, &v, total);
  }
  fn_827B6118((char *)param_1 + 0x148);
  uVar5 = 0;
  if (0 < param_2->count) {
    do {
      Item_82770E60 *it = *(Item_82770E60 **)((char *)param_2->items + iVar7);
      if (it->f10 == 0 &&
          (param_1->cfg->limit == 0 || it->cost->GetCost() <= param_1->cfg->limit)) {
        fn_82770B88(param_1, &v, *(Item_82770E60 **)((char *)param_2->items + iVar7));
      }
      uVar5 = uVar5 + 1;
      iVar7 = iVar7 + 4;
    } while (uVar5 < param_2->count);
  }
  fn_8276F9E8(param_1, &v, fn_82770430(param_1, &v));
  fn_8267BE38(v.p);
}
