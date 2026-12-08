extern void fn_8242D3A8(void *, const char *, int);
extern void fn_8242DE00(void *, unsigned int);
extern void fn_82451278(void *);

typedef struct Ent_82449228 { unsigned int val; int tag; } Ent_82449228;
typedef struct Mgr_82449228 { void *ctx; char pad[0x110]; unsigned int f114; } Mgr_82449228;
typedef struct Dst_82449228 { char pad[0x14]; unsigned int f14; unsigned int f18; unsigned int f1c; unsigned int f20; } Dst_82449228;
typedef struct Cfg_82449228 { char pad[0x14]; char *sub; } Cfg_82449228;
typedef struct Obj_82449228 {
  char pad[0x40];
  Mgr_82449228 *mgr;
  Cfg_82449228 *cfg;
  Dst_82449228 *dst;
} Obj_82449228;

void fn_82449228(Obj_82449228 *o)
{
  int n = 0;
  unsigned int found[2];
  unsigned int *out;
  Ent_82449228 *p, *end;
  char *e = *(char **)(*(char **)((char *)o->mgr->ctx + 0x174) + 0x9c);
  p = *(Ent_82449228 **)(e + 0x310);
  end = *(Ent_82449228 **)(e + 0x314);
  if (p < end) {
    out = found - 1;
    do {
      if (n >= 2) break;
      if (p->tag == 0x2a) {
        n++;
        *++out = p->val;
      }
      p++;
    } while (p < end);
  }
  if (found[0] != 0) {
    o->dst->f1c = found[0];
  }
  if (found[1] != 0) {
    o->dst->f20 = found[1];
  }
  o->dst->f14 = 0;
  o->dst->f18 = 0;
  fn_82451278(o);
  fn_8242DE00(o->mgr->ctx, o->mgr->f114);
  fn_8242D3A8(o->mgr->ctx, "|group1275|newField_group849|javelinField_SWITCH3_0|REFERENCE_javelinRack_01|", 1);
  fn_8242D3A8(o->mgr->ctx, "|group1275|newField_group849|javelinField_SWITCH3_0|REFERENCE_javelinRack_03|", 1);
  *(unsigned int *)(o->cfg->sub + 0x90) = 1;
}
