typedef struct Aabb_82DA4850 { unsigned int v[8]; } Aabb_82DA4850;

typedef struct Sub_82DA4850 {
  int pad0[5];
  int f14[3];
  Aabb_82DA4850 aabb;
} Sub_82DA4850;

typedef struct Obj_82DA4850 {
  int pad0[4];
  Sub_82DA4850 sub;
} Obj_82DA4850;

typedef struct Arr_82DA4850 {
  int data;
  int size;
  int cap;
  int mark;
} Arr_82DA4850;

struct Heap_82DA4850;
typedef struct HeapVt_82DA4850 {
  void *s0[4];
  void (*Free)(struct Heap_82DA4850 *, int, int, int);
  void *s14[4];
  unsigned char (*Check)(struct Heap_82DA4850 *, unsigned int);
} HeapVt_82DA4850;
typedef struct Heap_82DA4850 { HeapVt_82DA4850 *vt; } Heap_82DA4850;

typedef struct Alloc_82DA4850 {
  int top;
  int pad4[3];
  Heap_82DA4850 *heap;
} Alloc_82DA4850;

struct Sweep_82DA4850;
typedef struct SweepVt_82DA4850 {
  void *s0[11];
  void (*Run)(struct Sweep_82DA4850 *, void **, Aabb_82DA4850 *, unsigned int,
              Arr_82DA4850 *, Arr_82DA4850 *);
} SweepVt_82DA4850;
typedef struct Sweep_82DA4850 { SweepVt_82DA4850 *vt; } Sweep_82DA4850;

typedef struct Ctx_82DA4850 {
  char pad0[0x58];
  Sweep_82DA4850 *sweep;
  int pad5c[2];
  int f64;
  int pad68[4];
  int f78;
  char *f7c;
  char pad80[0x2bc];
  unsigned int count;
} Ctx_82DA4850;

typedef struct ProfCtx_82DA4850 {
  int pad0;
  int *cur;
  int pad8;
  int *end;
} ProfCtx_82DA4850;

extern void *KeTlsGetValue(unsigned int);
unsigned __int64 __mftb(void);
extern unsigned int lbl_8323B4A0;
extern Alloc_82DA4850 *fn_82CE5410(void);
extern void fn_82D02610(int);
extern void fn_82DBA1E0(int, Obj_82DA4850 **, int);
extern void fn_83088518(int, int, int, char *);
extern void fn_830885D0(int, int, int);
extern void fn_83088640(Arr_82DA4850 *, Arr_82DA4850 *);

static __forceinline void Prof_82DA4850(const char *name)
{
  ProfCtx_82DA4850 *c = (ProfCtx_82DA4850 *)KeTlsGetValue(lbl_8323B4A0);
  int *p = c->cur;
  if (p < c->end) {
    p[0] = (int)name;
    p[1] = (int)__mftb();
    c->cur = p + 3;
  }
}

static __forceinline void ArrDestroy_82DA4850(Arr_82DA4850 *s)
{
  int mark = s->mark;
  Heap_82DA4850 *h;
  s->size = (mark != s->data) ? s->size : 0;
  fn_82CE5410()->top = mark;
  h = fn_82CE5410()->heap;
  s->size = 0;
  if ((s->cap & (int)0x80000000) == 0) {
    h->vt->Free(h, s->data, s->cap & 0x3fffffff, 8);
  }
  s->data = 0;
  s->cap = 0x80000000;
}

/* hkMemUtil::memCpy16-style copy: quadwords as four words each. */
static __forceinline void MemCpy16_82DA4850(void *dst, const void *src, int size)
{
  const unsigned int *src32 = (const unsigned int *)src;
  unsigned int *dst32 = (unsigned int *)dst;
  int n = size / 16;
  do {
    dst32[0] = src32[0];
    dst32[1] = src32[1];
    dst32[2] = src32[2];
    dst32[3] = src32[3];
    dst32 += 4;
    src32 += 4;
  } while (--n);
}

void fn_82DA4850(Obj_82DA4850 **objs, unsigned int n, Ctx_82DA4850 *ctx)
{
  ProfCtx_82DA4850 *c;
  int *p;
  Alloc_82DA4850 *a;
  unsigned int cnt;
  int base;
  Arr_82DA4850 s70;
  Arr_82DA4850 s60;
  Aabb_82DA4850 *boxes;
  void **ptrs;
  int i;
  unsigned int tmp2;

  c = (ProfCtx_82DA4850 *)KeTlsGetValue(lbl_8323B4A0);
  p = c->cur;
  if (p < c->end) {
    p[0] = (int)"LtBroadPhase";
    p[3] = (int)"StInitMem";
    p[1] = (int)__mftb();
    c->cur = p + 4;
  }

  s70.data = 0;
  s70.size = 0;
  s70.cap = 0x80000000;
  cnt = ctx->count;
  a = fn_82CE5410();
  base = a->top;
  a->top = ((cnt * 8 + 0x7f) & ~0x7f) + base;
  s70.data = base;
  tmp2 = cnt | 0x80000000;
  cnt = ctx->count;
  s70.cap = tmp2;

  s70.mark = base;
  s60.data = 0;
  s60.size = 0;
  s60.cap = 0x80000000;
  a = fn_82CE5410();
  base = a->top;
  a->top = ((cnt * 8 + 0x7f) & ~0x7f) + base;
  s60.data = base;
  s60.cap = cnt | 0x80000000;
  s60.mark = base;

  a = fn_82CE5410();
  boxes = (Aabb_82DA4850 *)a->top;
  a->top = ((n * 32 + 0x7f) & ~0x7f) + (int)boxes;
  a = fn_82CE5410();
  ptrs = (void **)a->top;
  a->top = ((n * 4 + 0x7f) & ~0x7f) + (int)ptrs;

  Prof_82DA4850("StCalcAabbs");
  {
    Aabb_82DA4850 *box = boxes;
    void **pp = ptrs;
    for (i = n - 1; i >= 0; i--) {
      Obj_82DA4850 *obj = *objs;
      Sub_82DA4850 *s = &obj->sub;
      Obj_82DA4850 *tmp;
      *pp = s->f14;
      tmp = obj;
      if (s->aabb.v[4] < s->aabb.v[0]) {
        fn_82DBA1E0(ctx->f78, &tmp, 1);
      }
      MemCpy16_82DA4850(box, &s->aabb, sizeof(Aabb_82DA4850));
      box++;
      objs++;
      pp++;
    }
  }

  Prof_82DA4850("St3AxisSweep");
  ctx->sweep->vt->Run(ctx->sweep, ptrs, boxes, n, &s70, &s60);
  fn_82CE5410()->top = (int)ptrs;
  fn_82CE5410()->top = (int)boxes;

  if (s60.size + s70.size > 0) {
    unsigned int m;
    Heap_82DA4850 *h;
    Prof_82DA4850("StRemoveDup");
    fn_83088640(&s70, &s60);
    Prof_82DA4850("StRemoveAgt");
    fn_830885D0(ctx->f64, s60.data, s60.size);
    m = s70.size;
    h = fn_82CE5410()->heap;
    if (h->vt->Check(h, (m + m * 4) * 128) == 0) {
      fn_82D02610(1);
    } else {
      Prof_82DA4850("StAddAgt");
      fn_83088518(ctx->f64, s70.data, s70.size, ctx->f7c ? ctx->f7c + 8 : 0);
    }
  }

  Prof_82DA4850("lt");
  ArrDestroy_82DA4850(&s60);
  ArrDestroy_82DA4850(&s70);
}
