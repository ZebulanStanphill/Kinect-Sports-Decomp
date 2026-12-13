typedef unsigned char (*code)();
typedef struct { int pad[0x15b]; int cnt56c; char pad2[0x5ac - 0x570]; int heap; } Ctx_82BC5758;
typedef struct List_82BC59C8 { int pad0; unsigned int count; unsigned int *items; } List_82BC59C8;
typedef struct Block_82BC59C8 { char pad[0x3c]; List_82BC59C8 *list; } Block_82BC59C8;
typedef struct Node_82BC5A28 { char pad[0x80]; int id; } Node_82BC5A28;
typedef struct List_82BC5A28 { int pad0; unsigned int count; Node_82BC5A28 **items; } List_82BC5A28;
typedef struct Block_82BC5A28 { char pad[0x38]; List_82BC5A28 *list; } Block_82BC5A28;
typedef unsigned char bool;
typedef struct Node_82BC5B70 Node_82BC5B70;

typedef struct Vtbl_82BC5B70 {
    void *f00;
    void *f04;
    void *f08;
    unsigned char (*f0C)(Node_82BC5B70 *self);
    void *f10;
    unsigned char (*f14)(Node_82BC5B70 *self);
    void *f18;
    unsigned char (*f1C)(Node_82BC5B70 *self);
    unsigned char (*f20)(Node_82BC5B70 *self);
} Vtbl_82BC5B70;

typedef struct List_82BC5B70 {
    int f00;
    unsigned int count;
    Node_82BC5B70 **items;
} List_82BC5B70;

struct Node_82BC5B70 {
    Vtbl_82BC5B70 *vt;
    unsigned char pad04[0x34];
    List_82BC5B70 *list;
    unsigned char pad3C[0x98 - 0x3C];
    Node_82BC5B70 *n98;
    Node_82BC5B70 *n9C;
};

typedef struct Owner_82BC5B70 {
    unsigned char pad00[0x90];
    Node_82BC5B70 *root;
} Owner_82BC5B70;
typedef struct Node_82BC5C58 Node_82BC5C58;

typedef struct List_82BC5C58 {
    int pad0;
    unsigned int count;      /* 0x4 */
    Node_82BC5C58 **data;    /* 0x8 */
} List_82BC5C58;

typedef struct Vtbl_82BC5C58 {
    void *pad0[3];
    unsigned char (*fC)(Node_82BC5C58 *);   /* 0xc */
    void *pad10;
    unsigned char (*f14)(Node_82BC5C58 *);  /* 0x14 */
    void *pad18;
    unsigned char (*f1C)(Node_82BC5C58 *);  /* 0x1c */
    unsigned char (*f20)(Node_82BC5C58 *);  /* 0x20 */
} Vtbl_82BC5C58;

struct Node_82BC5C58 {
    Vtbl_82BC5C58 *vt;          /* 0x0 */
    int pad4[13];
    List_82BC5C58 *list;        /* 0x38 */
    int pad3c[22];
    Node_82BC5C58 *first;       /* 0x94 */
    Node_82BC5C58 *n98;         /* 0x98 */
    Node_82BC5C58 *n9c;         /* 0x9c */
};
/* Removes unreachable blocks (no predecessors) from the block list until nothing changes;
   removing a block can leave its successors without predecessors. */

typedef struct Block_82BC5D48 Block_82BC5D48;

typedef struct BlockList_82BC5D48 {
    int unk0;
    unsigned int count;     /* 0x4 */
    Block_82BC5D48 **items; /* 0x8 */
    void *allocator;        /* 0xc */
} BlockList_82BC5D48;

struct Block_82BC5D48 {
    char pad0[8];
    Block_82BC5D48 *next; /* 0x8 */
    char padc[0x2c];
    BlockList_82BC5D48 *succs; /* 0x38 */
    BlockList_82BC5D48 *preds; /* 0x3c */
};

typedef struct Function_82BC5D48 {
    char pad0[0x88];
    Block_82BC5D48 *blocks; /* 0x88 */
    char pad8c[0x18];
    Block_82BC5D48 *entry; /* 0xa4 */
} Function_82BC5D48;

extern int fn_82AB15D0();
extern int fn_82BBFDB0();


void fn_82BC55C8(unsigned int param_1,int param_2,int param_3)

{
  if (*(unsigned int *)(param_2 + 0x3b4) == 0) {
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "inst_prev.owningBlock != 0",
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\block.cpp",
                0xb5);
  }
  fn_82BBFDB0(param_3,param_2);
  *(unsigned int *)(param_3 + 0x3b4) = param_1;
  return;
}

extern int fn_82BBFD90();


void fn_82BC5628(unsigned int param_1,int param_2,int param_3)

{
  if (*(unsigned int *)(param_2 + 0x3b4) == 0) {
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "inst_next.owningBlock != 0",
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\block.cpp",
                0xc1);
  }
  fn_82BBFD90(param_3,param_2);
  *(unsigned int *)(param_3 + 0x3b4) = param_1;
  return;
}

extern int fn_82BBFDB0();


void fn_82BC5688(int param_1,int param_2)

{
  fn_82BBFDB0(param_2,*(unsigned int *)(param_1 + 0x88));
  *(int *)(param_1 + 0x88) = param_2;
  *(int *)(param_2 + 0x3b4) = param_1;
  return;
}

int fn_82BC56D0(int param_1) {
 int *node = *(int **)(param_1 + 0x1c); int count = 0;
 for (;node[2] != 0;node = (int *)node[2]) {
  if ((node[0x39] & 1U) && ++count == 1 && !(*(code *)(*node+0x24))(node)) return 0;
 }
 return 1;
}

extern int *fn_82B7BD28(int, int);
extern int fn_82BA03B8(int *, int);
extern int fn_82BBFDF0(int *);
extern int fn_82BBFE50(int *, int);
extern int fn_82BBFE78(int *, int);
extern int fn_82BC3830(int *, Ctx_82BC5758 *);
extern int fn_82BC3888(int *, Ctx_82BC5758 *);
extern unsigned int lbl_820E4BDC;

static __forceinline int *NewA_82BC5758(unsigned int *self)
{
  int u;
  int *m;
  int *o;
  u = ((Ctx_82BC5758 *)self[3])->heap;
  m = fn_82B7BD28(u, 0x14);
  o = m + 1;
  *m = u;
  if (o != 0) {
    fn_82BA03B8(o, ((Ctx_82BC5758 *)self[3])->heap);
  }
  else {
    o = 0;
  }
  return o;
}

unsigned int *fn_82BC5758(unsigned int *param_1, Ctx_82BC5758 *param_2)
{
  Ctx_82BC5758 *c;
  unsigned int *puVar4;
  int *m;
  int u;
  int v;

  param_1[3] = (unsigned int)param_2;
  param_1[1] = 0;
  puVar4 = param_1 + 5;
  *param_1 = (unsigned int)&lbl_820E4BDC;
  param_1[2] = 0;
  param_1[4] = 0;
  fn_82BBFDF0((int *)puVar4);
  param_1[0xc] = ((Ctx_82BC5758 *)param_1[3])->cnt56c;
  ((Ctx_82BC5758 *)param_1[3])->cnt56c = ((Ctx_82BC5758 *)param_1[3])->cnt56c + 1;
  param_1[0xd] = 0;
  param_1[0x12] = 0x400;
  param_1[0x13] = 0x400;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  *(unsigned char *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0;
  param_1[0xb] = (unsigned int)NewA_82BC5758(param_1);
  param_1[0x17] = (unsigned int)NewA_82BC5758(param_1);
  param_1[0x16] = (unsigned int)NewA_82BC5758(param_1);
  param_1[0xe] = (unsigned int)NewA_82BC5758(param_1);
  param_1[0xf] = (unsigned int)NewA_82BC5758(param_1);
  u = ((Ctx_82BC5758 *)param_1[3])->heap;
  m = fn_82B7BD28(u, 0x3c4);
  *m = u;
  if (m + 1 != 0) {
    v = fn_82BC3830(m + 1, (Ctx_82BC5758 *)param_1[3]);
  }
  else {
    v = 0;
  }
  param_1[0x1c] = v;
  u = ((Ctx_82BC5758 *)param_1[3])->heap;
  m = fn_82B7BD28(u, 0x3c4);
  *m = u;
  if (m + 1 != 0) {
    v = fn_82BC3888(m + 1, (Ctx_82BC5758 *)param_1[3]);
  }
  else {
    v = 0;
  }
  param_1[0x1d] = v;
  fn_82BBFE78((int *)puVar4, param_1[0x1c]);
  fn_82BBFE50((int *)puVar4, param_1[0x1d]);
  *(unsigned int **)(param_1[0x1c] + 0x3b4) = param_1;
  *(unsigned int **)(param_1[0x1d] + 0x3b4) = param_1;
  return param_1;
}

const char *fn_82BC59B8(void)
{
    return "SIMPLE";
}

static unsigned char GetItem(List_82BC59C8 *list, unsigned int index, unsigned int *out)
{
    if (index + 1 > list->count) {
        return 0;
    }
    *out = list->items[index];
    return 1;
}

int fn_82BC59C8(Block_82BC59C8 *self, unsigned int value)
{
    int n = 1;
    unsigned int item = 0;
    unsigned int i;
    for (i = 0; GetItem(self->list, i, &item); i++) {
        if (value == item) {
            return n;
        }
        n++;
    }
    return -1;
}

static unsigned char GetItem_82BC5A28(List_82BC5A28 *list, unsigned int index, Node_82BC5A28 **out)
{
    if (index + 1 > list->count) {
        return 0;
    }
    *out = list->items[index];
    return 1;
}

/* first node whose id differs from id */
Node_82BC5A28 *fn_82BC5A28(Block_82BC5A28 *self, int id)
{
    Node_82BC5A28 *node = 0;
    unsigned int i;
    for (i = 0; GetItem_82BC5A28(self->list, i, &node); i++) {
        if (node->id != id)
            return node;
    }
    return 0;
}

unsigned char fn_82BC5A80(char *a)
{
    return 1 < *(unsigned int *)(*(char **)(a + 0x38) + 4);
}

unsigned char fn_82BC5A98(char *a)
{
    return 1 < *(unsigned int *)(*(char **)(a + 0x3c) + 4);
}

unsigned int fn_82BC5AB0(int param_1)

{
  return *(unsigned int *)(*(int *)(param_1 + 0x38) + 4);
}

unsigned int fn_82BC5AC0(int param_1)

{
  return *(unsigned int *)(*(int *)(param_1 + 0x3c) + 4);
}

bool fn_82BC5AD0(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0x38) + 4) != 0;
}

bool fn_82BC5AE8(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0x58) + 4) != 0;
}

extern int fn_82BC0088();


void fn_82BC5B00(int param_1,unsigned int param_2)

{
  unsigned int *puVar1;
  
  puVar1 = (unsigned int *)
           fn_82BC0088(*(int *)(param_1 + 0x58),*(unsigned int *)(*(int *)(param_1 + 0x58) + 4))
  ;
  *puVar1 = param_2;
  return;
}

extern int fn_82BC0088();


void fn_82BC5B38(int param_1,unsigned int param_2)

{
  unsigned int *puVar1;
  
  puVar1 = (unsigned int *)
           fn_82BC0088(*(int *)(param_1 + 0x5c),*(unsigned int *)(*(int *)(param_1 + 0x5c) + 4))
  ;
  *puVar1 = param_2;
  return;
}

Node_82BC5B70 *fn_82BC5B70(Owner_82BC5B70 *o)
{
    Node_82BC5B70 *p;
    Node_82BC5B70 **e;

    p = o->root;
    while (p != 0 && p->list->count > 0) {
        if (p->vt->f1C(p))
            break;
        if (p->vt->f20(p))
            break;
        if (p->vt->f14(p)) {
            p = p->n9C;
        } else if (p->vt->f0C(p)) {
            p = p->n98;
        } else {
            e = p->list->count > 0 ? p->list->items : 0;
            p = *e;
        }
    }
    return p;
}

Node_82BC5C58 *fn_82BC5C58(Node_82BC5C58 *self)
{
    Node_82BC5C58 *p;
    Node_82BC5C58 **arr;

    p = self->first;
    if (p == 0)
        return self;
    do {
        if (!(p->list->count > 0))
            break;
        if (p->vt->f1C(p))
            break;
        if (p->vt->f20(p))
            break;
        if (p->vt->f14(p)) {
            p = p->n9c;
        } else if (p->vt->fC(p)) {
            p = p->n98;
        } else {
            List_82BC5C58 *l = p->list;
            if (l->count > 0)
                arr = l->data;
            else
                arr = 0;
            p = *arr;
        }
    } while (p != 0);
    return p;
}

extern const char lbl_82196F10[];
extern int fn_82BC0000(BlockList_82BC5D48 *list, Block_82BC5D48 *block);
extern void fn_82B7BEB0(void *allocator, void *memory);
extern void fn_82BBFD60(Block_82BC5D48 *block);

static __forceinline unsigned char GetAt_82BC5D48(BlockList_82BC5D48 *list, unsigned int index,
                                                  Block_82BC5D48 **out)
{
    if (index + 1 > list->count) {
        return 0;
    }
    *out = list->items[index];
    return 1;
}

void fn_82BC5D48(Function_82BC5D48 *self)
{
    Block_82BC5D48 *entry;
    Block_82BC5D48 *block;
    Block_82BC5D48 *next;
    Block_82BC5D48 *succ;
    BlockList_82BC5D48 preds;
    unsigned char changed;
    unsigned int i;

    entry = self->entry;
    do {
        changed = 0;
        block = self->blocks;
        next = block->next;
        while (next != 0) {
            if (block != entry && block->preds->count == 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10,
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                            "compiler\\ir\\block.cpp",
                            0x22f);
                succ = 0;
                for (i = 0; GetAt_82BC5D48(block->succs, i, &succ); i++) {
                    {
                        BlockList_82BC5D48 *sp = succ->preds;
                        preds = *sp;
                    }
                    fn_82BC0000(&preds, block);
                    if (succ->preds->count == 0) {
                        changed = 1;
                    }
                    fn_82B7BEB0(preds.allocator, preds.items);
                }
                fn_82BBFD60(block);
            }
            block = next;
            next = next->next;
        }
    } while (changed);
}

unsigned __int64 fn_82BC5E78(int param_1,unsigned int *param_2)

{
  unsigned int uVar1;
  unsigned int uVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *(unsigned int *)(param_1 + 4);
  uVar2 = 0;
  if (0 < (int)uVar1) {
    iVar4 = 0;
    do {
      if (uVar2 < uVar1) {
        piVar3 = (int *)(*(int *)(param_1 + 8) + iVar4);
      }
      else {
        piVar3 = (int *)0x0;
      }
      if (*piVar3 == *param_2) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 4;
    } while ((int)uVar2 < (int)uVar1);
  }
  return 0;
}

extern int fn_82BC0088();


void fn_82BC5ED8(unsigned int param_1,unsigned int param_2)

{
  int *piVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "(from != 0) && (to != 0)",
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\block.cpp",
                0x28);
  }
  piVar1 = (int *)fn_82BC0088(*(int *)(param_1 + 0x38),
                                    *(unsigned int *)(*(int *)(param_1 + 0x38) + 4));
  *piVar1 = param_2;
  piVar1 = (int *)fn_82BC0088(*(int *)(param_2 + 0x3c),
                                    *(unsigned int *)(*(int *)(param_2 + 0x3c) + 4));
  *piVar1 = param_1;
  return;
}
