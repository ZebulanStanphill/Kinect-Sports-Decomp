typedef struct { unsigned prev; unsigned tag; unsigned val; } Link_82B860F0;
typedef struct { char pad[0x18]; unsigned head; unsigned head2; unsigned pad2[0x5c / 4 - 8]; unsigned m5c; } List_82B860F0;
typedef struct { char pad[0x30]; unsigned m30; char pad2[0x234 - 0x34]; List_82B860F0 *list; } Self_82B860F0;
typedef struct { unsigned : 4; unsigned f : 3; unsigned : 25; } Hdr_82B860F0;
typedef struct { unsigned : 15; unsigned B : 3; unsigned : 8; unsigned flag : 1; unsigned A : 4; unsigned : 1; } W8_82B860F0;
typedef struct { char pad[8]; W8_82B860F0 w; } Node_82B860F0;
typedef struct { Hdr_82B860F0 h; int pad[2]; Node_82B860F0 *node; } Src_82B860F0;

extern Node_82B860F0 *fn_82AD35E8(Self_82B860F0 *, List_82B860F0 *, int, Src_82B860F0 *, Src_82B860F0 *);
extern Hdr_82B860F0 *fn_82AD17B0(Self_82B860F0 *, Node_82B860F0 *);
extern int fn_82B81D80(Node_82B860F0 *, unsigned, int);
extern Node_82B860F0 *fn_82B841E8(Self_82B860F0 *, List_82B860F0 *, int, int, int, int);
extern int fn_82AD2128(Node_82B860F0 *, int, unsigned, Self_82B860F0 *);
extern int fn_82AD1A40(Node_82B860F0 *, void *, Self_82B860F0 *);
extern int fn_82AD1978(int, Hdr_82B860F0 *);

static __forceinline void linkInsert(unsigned *h, unsigned r)
{
  Link_82B860F0 *l = (Link_82B860F0 *)((r & 0xfffffffe) + 0x24);
  l->prev = *h;
  *(unsigned *)(*h & 0xfffffffe) = (unsigned)l - 0x24;
  l->tag = ((unsigned)h - 0x24) | 1;
  *h = (unsigned)&l->tag;
}

static __forceinline void linkBack(unsigned *h, unsigned r, unsigned flag)
{
  Link_82B860F0 *l = (Link_82B860F0 *)((r & 0xfffffffe) + 0x24);
  l->tag = h[1];
  *(unsigned *)((h[1] & 0xfffffffe) + 0x24) = (unsigned)&l->tag;
  l->prev = (unsigned)&h[1] | flag;
  h[1] = (unsigned)l - 0x24;
}

Hdr_82B860F0 *fn_82B860F0(Self_82B860F0 *param_1, Hdr_82B860F0 *hdr, unsigned param_3, int param_4, unsigned char param_5)
{
  Node_82B860F0 *node;
  unsigned k;

  node = ((Src_82B860F0 *)hdr)->node;
  if (param_5 != 0) {
    Hdr_82B860F0 *nh;
    Hdr_82B860F0 *sp;
    sp = hdr;
    node = fn_82AD35E8(param_1, param_1->list, 0, (Src_82B860F0 *)sp, (Src_82B860F0 *)sp);
    nh = fn_82AD17B0(param_1, node);
    nh->f = sp->f;
    hdr = nh;
    linkInsert(&param_1->list->head, (unsigned)node);
  }
  node->w.flag = 1;
  k = (unsigned)(1 << hdr->f) - 1;
  node->w.A = k;
  node->w.B = (((0x8da691691448ULL >> k) >> k) >> k);
  fn_82B81D80(node, param_3, 0xe4);
  if ((param_1->m30 & 0xffff0000) == 0xffff0000) {
    unsigned t = param_3 >> 4;
    unsigned char ok = 0;
    if (t == 0x3d) {
      *(unsigned *)hdr = *(unsigned *)hdr | 1;
      ok = 1;
    } else if (t <= 3) {
      ok = 1;
    }
    if (ok) {
      unsigned cur = param_1->list->m5c;
      if (cur == 0 || (*(unsigned *)((unsigned)cur + 8) & 0x3f80) != 0x3a80) {
        Node_82B860F0 *nn;
        List_82B860F0 *li;
        nn = fn_82B841E8(param_1, param_1->list, 0, 0x75, 0, 0);
        if (cur == 0) {
          linkBack(&param_1->list->head, (unsigned)nn, 1);
        } else {
          linkBack((unsigned *)((cur & 0xfffffffe) + 0x24), (unsigned)nn, 0);
        }
        li = param_1->list;
        if (li->m5c != 0) {
          fn_82AD2128(nn, 0, li->m5c, param_1);
        }
        li->m5c = (unsigned)nn;
        cur = (unsigned)nn;
        *(unsigned *)((char *)nn + 8) = *(unsigned *)((char *)nn + 8) | 0x2000000;
      }
      fn_82AD1A40(node, (void *)cur, param_1);
    }
  }
  fn_82AD1978(param_4, hdr);
  return hdr;
}
