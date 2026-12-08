extern void *fn_822C5B18(void *, void *);
extern int fn_82359C18(void *);
extern int fn_82381BC0();
extern __declspec(noreturn) void fn_82F63108(void);

typedef struct Link_822AEA70 { struct Link_822AEA70 *next; struct Link_822AEA70 *prev; int pad; int pad2; int f10; } Link_822AEA70;
typedef struct Head_822AEA70 { Link_822AEA70 *next; } Head_822AEA70;
typedef struct Inner_822AEA70 { char pad[4]; Head_822AEA70 *h; } Inner_822AEA70;
typedef struct Slot_822AEA70 { Inner_822AEA70 **tab; int pad[3]; int idx; } Slot_822AEA70;
typedef struct Vec_822AEA70 { Slot_822AEA70 **first; Slot_822AEA70 **last; } Vec_822AEA70;
typedef struct Vt_822AEA70 { void *s0; void (*f4)(void *, int); } Vt_822AEA70;
typedef struct Sink_822AEA70 { Vt_822AEA70 *vt; } Sink_822AEA70;
typedef struct Tmp_822AEA70 { char pad[0x10]; Sink_822AEA70 *sink; } Tmp_822AEA70;

void fn_822AEA70(Vec_822AEA70 *param_1, void *param_2)
{
  Slot_822AEA70 **piVar6;
  Head_822AEA70 *puVar1;
  Sink_822AEA70 *piVar2;
  Inner_822AEA70 *iVar3;
  void *uVar4;
  Tmp_822AEA70 *iVar5;
  Link_822AEA70 *apuStack_80[1];
  char auStack_70[20];
  char auStack_50[20];

  for (piVar6 = param_1->first; piVar6 < param_1->last; piVar6 = piVar6 + 1) {
    uVar4 = fn_822C5B18(auStack_70, param_2);
    iVar3 = (*piVar6)->tab[(*piVar6)->idx];
    iVar5 = (Tmp_822AEA70 *)fn_822C5B18(auStack_50, uVar4);
    puVar1 = iVar3->h;
    apuStack_80[0] = puVar1->next;
    while (apuStack_80[0] != (Link_822AEA70 *)puVar1) {
      if (iVar5->sink == 0) {
        fn_82F63108();
      }
      iVar5->sink->vt->f4(iVar5->sink, apuStack_80[0]->f10);
      fn_82381BC0(apuStack_80);
    }
    fn_82359C18(iVar5);
    fn_82359C18(uVar4);
  }
  fn_82359C18(param_2);
}
