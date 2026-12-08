extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

struct Pool_82685698 { int pad[3]; int *head; };
struct Ctx_82685698 {
  char pad0[0x18];
  int count;
  struct Pool_82685698 items;
  char pad2c[0x14];
  struct Pool_82685698 recs;
  char pad50[0xc];
  char cs[0x2c];
  int *cur;
};

void fn_82685698(struct Ctx_82685698 *param_1, int *param_2)
{
  int *piVar1;
  unsigned int iVar3;
  int *puVar4;
  struct Pool_82685698 *pool;

  piVar1 = (int *)param_2[5];
  *(int *)(param_2[2] + 0xc) = param_2[3];
  *(int *)(param_2[3] + 8) = param_2[2];
  piVar1[3] = piVar1[3] - 1;
  if (piVar1[3] == 0 && piVar1 != param_1->cur) {
    RtlEnterCriticalSection(param_1->cs);
    iVar3 = piVar1[2];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x1c) = 0;
      *(int *)(iVar3 + 0x18) = 0;
    } else {
      *(int *)(*piVar1 + 4) = piVar1[1];
      *(int *)piVar1[1] = *piVar1;
    }
    pool = &param_1->recs;
    *piVar1 = (int)pool->head;
    pool->head = piVar1;
    RtlLeaveCriticalSection(param_1->cs);
  }
  param_1->count = param_1->count - 1;
  *(int *)(*param_2 + 4) = param_2[1];
  *(int *)param_2[1] = *param_2;
  puVar4 = (int *)param_2[4];
  if (puVar4 != 0) {
    (*(void (**)(int *, int))*puVar4)(puVar4, 1);
  }
  pool = &param_1->items;
  *param_2 = (int)pool->head;
  pool->head = param_2;
}
