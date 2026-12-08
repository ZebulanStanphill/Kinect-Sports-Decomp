typedef struct Obj2 Obj2;
typedef struct { void *f0; void *f4; void (*f8)(Obj2 *, Obj2 *); } VT2;
struct Obj2 { VT2 *vt; int pad[5]; unsigned int f18; };
typedef struct Node Node;
typedef struct { int f0; void (*f8)(void *); } FnItem;
typedef struct { void *vt; } Intf;
struct Node {
  Node *next;
  Node *prev;
  void (*cb)(void *);
  Intf *obj;
  int pad;
  int flag;
};
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern __int64 fn_82EE80A8();
extern int fn_82E4FE40();
extern int fn_82E58B58();
extern int fn_82E58BE8();
extern int fn_82EEA360();

int fn_82EE9940(int *param_1, int param_2)
{
  int iVar5;
  __int64 lVar4;
  int *piVar7;
  int *piVar8;
  Node *puVar9;
  Node *puVar10;
  Node *puStack_50;
  Obj2 *apiStack_4c;
  Intf *piVar3;

  iVar5 = param_1[0x1d];
  lVar4 = fn_82EE80A8(iVar5) - *(__int64 *)(iVar5 + 0x28);
  piVar8 = param_1 + 0x14;
  RtlEnterCriticalSection(piVar8);
  piVar7 = param_1 + 0x426;
  puVar9 = *(Node **)(piVar7 + 1);
  if (puVar9 == (Node *)(piVar7 + 1)) puVar9 = 0;
  if (puVar9 != 0) {
    do {
      Node *cur = puVar9;
      puVar9 = cur->next;
      if (puVar9 == (Node *)(param_1 + 0x427)) puVar9 = 0;
      puStack_50 = cur;
      if (cur->flag == 0) {
        fn_82E58B58(param_2, cur);
      } else {
        Node *nx;
        Node *pv;
        *piVar7 = *piVar7 - 1;
        nx = cur->next;
        pv = cur->prev;
        pv->next = nx;
        nx->prev = pv;
        if (puStack_50->obj != 0) {
          Intf *piVar3 = puStack_50->obj;
          (*(void (**)(Intf *))(*(int *)piVar3 + 8))(piVar3);
          puStack_50->obj = 0;
        }
        if (puStack_50 != 0) {
          fn_82E4FE40(puStack_50);
        }
      }
    } while (puVar9 != 0);
  }
  RtlLeaveCriticalSection(piVar8);
  while (*(unsigned int *)(param_2 + 0xe8) != 0) {
    fn_82E58BE8(param_2, &puStack_50);
    puStack_50->cb(puStack_50->obj);
  }
  RtlEnterCriticalSection(piVar8);
  for (;;) {
    iVar5 = fn_82EEA360(param_1 + 0x1e, lVar4, &apiStack_4c);
    RtlLeaveCriticalSection(piVar8);
    if (iVar5 != 0) break;
    if (apiStack_4c->f18 != 0) {
      (*(void (**)(int *))(param_1[0] + 0x18))(param_1);
    }
    apiStack_4c->vt->f8(apiStack_4c, apiStack_4c);
    apiStack_4c = 0;
    RtlEnterCriticalSection(piVar8);
  }
  RtlEnterCriticalSection(piVar8);
  if ((iVar5 == 2) && (*(unsigned int *)piVar7 == 0)) {
    param_1[0x42b] = 0;
  }
  RtlLeaveCriticalSection(piVar8);
  return 0;
}
