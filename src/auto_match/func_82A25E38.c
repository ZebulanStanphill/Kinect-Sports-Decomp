void *memset(void *dst, int val, unsigned int size);
#pragma intrinsic(memset)

typedef struct ListEntry_82A25E38 ListEntry_82A25E38;
struct ListEntry_82A25E38 {
  ListEntry_82A25E38 *flink;
  ListEntry_82A25E38 *blink;
};

typedef struct Queue_82A25E38 {
  unsigned int f00;
  unsigned int f04;
  unsigned int f08;
  unsigned int capacity; /* 0x0c */
  unsigned int elemSize; /* 0x10 */
} Queue_82A25E38;

typedef struct Pool_82A25E38 {
  void *base;          /* 0x00 (state + 0x30) */
  unsigned int align;  /* 0x04 (0x34) */
  void *freeHead;      /* 0x08 (0x38) */
  unsigned int pad0c;  /* 0x0c (0x3c) */
  unsigned int stride; /* 0x10 (0x40) */
  void *end;           /* 0x14 (0x44) */
  unsigned int pad18[7];
  unsigned int f34; /* 0x34 (0x64) */
  unsigned int f38; /* 0x38 (0x68) */
  unsigned char buf3c[0x40];
  unsigned char items[0x400 - 0x7c]; /* 0x7c (0xac) */
} Pool_82A25E38;

typedef struct HandleObj_82A25E38 {
  unsigned int f00;
  unsigned int f04;
} HandleObj_82A25E38;

typedef struct FileEntry_82A25E38 {
  struct FileEntry_82A25E38 *flink; /* 0x00 */
  unsigned int pad04[5];
  unsigned char type; /* 0x18 */
  unsigned char pad19[3];
  unsigned int flags1c; /* 0x1c */
  unsigned int flags20; /* 0x20 */
} FileEntry_82A25E38;

typedef struct DirObj_82A25E38 {
  unsigned int cs[11];         /* 0x00..0x28 */
  ListEntry_82A25E38 fileList; /* 0x2c */
} DirObj_82A25E38;

typedef struct RingObj_82A25E38 {
  unsigned int f00[3];
  unsigned int cs[7]; /* 0x0c..0x28 */
} RingObj_82A25E38;

typedef struct Dispatch_82A25E38 {
  void *prev; /* 0x00 */
  void *fn04; /* 0x04 */
  void *fn08; /* 0x08 */
  void *fn0c; /* 0x0c */
  void *fn10; /* 0x10 */
  void *fn14; /* 0x14 */
  void *fn18; /* 0x18 */
  void *fn1c; /* 0x1c */
  void *fn20; /* 0x20 */
  void *fn24; /* 0x24 */
  void *fn28; /* 0x28 */
  void *fn2c; /* 0x2c */
} Dispatch_82A25E38;

typedef struct CacheSub_82A25E38 {
  Pool_82A25E38 *pool;      /* 0x00 (0x438) */
  DirObj_82A25E38 *dirObj;  /* 0x04 (0x43c) */
  HandleObj_82A25E38 *hObj; /* 0x08 (0x440) */
  RingObj_82A25E38 *ring;   /* 0x0c (0x444) */
  unsigned int cs[9];       /* 0x10 (0x448) */
  unsigned char pad34[0x64];
  unsigned int arg4;     /* 0x98 (0x4d0) */
  unsigned int pad9c;    /* 0x9c (0x4d4) */
  unsigned __int64 arg1; /* 0xa0 (0x4d8) */
  void *buf2;            /* 0xa8 (0x4e0) */
  unsigned int bufSize;  /* 0xac (0x4e4) */
  unsigned int padb0;    /* 0xb0 (0x4e8) */
  int initialized;       /* 0xb4 (0x4ec) */
  unsigned int padb8[4];
  unsigned int fC8; /* 0xc8 (0x500) */
  unsigned int fCC; /* 0xcc (0x504) */
  unsigned int padd0[4];
  unsigned int modeFlags; /* 0xe0 (0x518) */
  unsigned int pade4[6];
  void *buf1;              /* 0xfc (0x534) */
  ListEntry_82A25E38 list; /* 0x100 (0x538) */
  unsigned int pad108[3];
  unsigned int f114;  /* 0x114 (0x54c) */
  unsigned int f118;  /* 0x118 (0x550) */
  Queue_82A25E38 *q1; /* 0x11c (0x554) */
  Queue_82A25E38 *q2; /* 0x120 (0x558) */
  unsigned int pad124;
  unsigned int count128; /* 0x128 (0x560) */
  unsigned int pad12c[2];
  unsigned int f134; /* 0x134 (0x56c) */
  unsigned int f138; /* 0x138 (0x570) */
  unsigned int f13c; /* 0x13c (0x574) */
  unsigned int f140; /* 0x140 (0x578) */
} CacheSub_82A25E38;

typedef struct DvdCacheState_82A25E38 {
  Dispatch_82A25E38 dispatch; /* 0x00 */
  Pool_82A25E38 pool;         /* 0x30 */
  int mounted;                /* 0x430 */
  Dispatch_82A25E38 *orig;    /* 0x434 */
  CacheSub_82A25E38 sub;      /* 0x438 */
} DvdCacheState_82A25E38;

extern DvdCacheState_82A25E38 lbl_83219758;
extern Dispatch_82A25E38 *lbl_8315D3D0;
extern unsigned int lbl_8315D2EC;
extern void *lbl_83219D38;

extern void fn_82A20160(void);
extern void fn_82A20210(void);
extern void fn_82A202C0(void);
extern void fn_82A21700(void);
extern void fn_82A21968(void);
extern void fn_82A222B0(void);
extern void fn_82A22BC8(void);
extern void fn_82A24AA0(void);

extern unsigned int XexCheckExecutablePrivilege(int priv);
extern int fn_82A20A78(void);
extern void fn_82A35A20(void);
extern unsigned int fn_82A1C510(void);
extern unsigned int fn_82A1D310(unsigned int a, int b, unsigned int c,
                                unsigned int d, void *e);
extern unsigned int fn_82A1F2F8(void);
extern void RtlInitializeCriticalSection(void *cs);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned int RtlNtStatusToDosError(int status);
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void XMemSet(void *dst, int val, unsigned int size);
extern int fn_82A251D0(HandleObj_82A25E38 **out, int *flag);
extern unsigned int fn_82A21078(DirObj_82A25E38 **out, HandleObj_82A25E38 *h);
extern unsigned int fn_82A23028(DirObj_82A25E38 *dir, unsigned int arg);
extern unsigned int fn_82A20ED8(RingObj_82A25E38 *ring, void *buf,
                                unsigned int size);
extern int fn_82A23A48(HandleObj_82A25E38 *h, unsigned int arg);
extern unsigned int fn_82A25D30(int a, unsigned int b);
extern void fn_82A21FC0(void);
extern void fn_82A20618(int code);
extern void *memcpy(void *dst, const void *src, unsigned int size);

static __forceinline void InitPool(Pool_82A25E38 *pool) {
  unsigned int i;
  XMemSet(pool, 0, 0x7c);
  pool->f38 = 1;
  pool->f34 = 0;
  pool->base = (char *)pool + 0x3c;
  pool->end = (char *)pool + 0x400;
  pool->align = 0x10;
  pool->stride = 0x1c;
  for (i = 0x1f; i != 0; i--) {
    void **slot = (void **)((char *)pool + 0x7c + pool->stride * i);
    *slot = pool->freeHead;
    pool->freeHead = slot;
  }
}

unsigned int fn_82A25E38(unsigned int flags, unsigned __int64 param2,
                         unsigned int param3, unsigned int bufSize,
                         unsigned int param5) {
  int localFlag = 0;
  int noCache;
  unsigned int err;
  int needFormat;
  RingObj_82A25E38 *ring;
  Dispatch_82A25E38 *orig;
  CacheSub_82A25E38 *sub = &lbl_83219758.sub;

  if (sub->initialized != 0) {
    return 0x4df;
  }
  if (XexCheckExecutablePrivilege(0xb) != 0) {
    return 0;
  }
  if (XexCheckExecutablePrivilege(0x17) != 0) {
    return 5;
  }
  noCache = (fn_82A20A78() == 0);
  if ((flags & 0x3fffff06u) != 0) {
    return 0x57;
  }
  if ((flags & 0x30u) == 0x30u) {
    return 0x57;
  }
  if ((flags & 0xc0u) == 0xc0u) {
    return 0x57;
  }
  fn_82A35A20();
  if (bufSize < 0x40000u) {
    bufSize = 0x40000u;
  }
  lbl_83219758.orig = lbl_8315D3D0;
  if (lbl_83219758.mounted == 0) {
    int clear = 0;
    if ((flags & 0xc0000000u) == 0xc0000000u) {
      clear = 1;
    }
    if (fn_82A1D310(fn_82A1C510(), clear, 0x8000u, 0x4b000u,
                    (char *)&lbl_8315D2EC - 0x14) != 0) {
      return 0;
    }
    lbl_83219758.mounted = 1;
  }
  if (noCache != 0) {
    return 0;
  }

  sub->initialized = 1;
  sub->modeFlags = 0;
  if ((flags & 0x40u) != 0) {
    sub->modeFlags = 8;
  }
  if (param2 != (unsigned __int64)-1) {
    sub->arg1 = param2;
  }
  sub->bufSize = bufSize;
  sub->arg4 = param5;
  sub->f13c = 4;
  sub->f114 = 250;
  sub->f118 = 100;
  sub->f140 = fn_82A1F2F8() | 1;
  sub->f134 = 60;
  sub->f138 = 0x1aaaaau;
  sub->list.flink = &sub->list;
  sub->list.blink = &sub->list;
  RtlInitializeCriticalSection(sub->cs);

  sub->buf1 = fn_8265C940(0x10000u, lbl_8315D2EC);
  if (sub->buf1 == 0) {
    goto oom;
  }

  InitPool(&lbl_83219758.pool);
  sub->pool = &lbl_83219758.pool;

  {
    Queue_82A25E38 *q =
        (Queue_82A25E38 *)fn_8265C940(sizeof(Queue_82A25E38), lbl_8315D2EC);
    sub->q1 = q;
    if (q == 0) {
      goto oom;
    }
    memset(q, 0, sizeof(Queue_82A25E38));
    q->capacity = 0x400;
    q->elemSize = 4;
  }

  {
    Queue_82A25E38 *q =
        (Queue_82A25E38 *)fn_8265C940(sizeof(Queue_82A25E38), lbl_8315D2EC);
    sub->q2 = q;
    if (q == 0) {
      goto oom;
    }
    memset(q, 0, sizeof(Queue_82A25E38));
    q->capacity = 0x400;
    q->elemSize = 4;
  }

  if ((flags & 0xc0000000u) == 0xc0000000u) {
    localFlag = 1;
  }
  {
    int status = fn_82A251D0(&sub->hObj, &localFlag);
    if (status < 0) {
      err = status & 0xffffu;
      goto cleanup;
    }
  }
  err = fn_82A21078(&sub->dirObj, sub->hObj);
  if (err != 0) {
    goto cleanup;
  }
  needFormat = localFlag;
  if (needFormat == 0 && fn_82A23028(sub->dirObj, param5) == 11) {
    needFormat = 1;
  } else {
    sub->count128 = 0x7fffffffu;
  }

  ring =
      (RingObj_82A25E38 *)fn_8265C940(sizeof(RingObj_82A25E38), lbl_8315D2EC);
  if (ring == 0) {
    goto oom;
  }
  RtlInitializeCriticalSection(ring->cs);
  sub->ring = ring;
  sub->buf2 = fn_8265C940(0x20000u, lbl_8315D2EC);
  if (sub->buf2 == 0) {
  oom:
    err = 8;
    goto cleanup;
  }
  err = fn_82A20ED8(sub->ring, sub->buf2, sub->bufSize);
  if (err != 0) {
    goto cleanup;
  }
  sub->fCC = ((flags & 0x10u) != 0) || ((flags & 0x20u) == 0);
  if (needFormat != 0) {
    int status = fn_82A23A48(sub->hObj, sub->arg4);
    if (status < 0) {
      err = RtlNtStatusToDosError(status);
      goto cleanup;
    }
    sub->hObj->f04 = 1;
  }
  err = fn_82A25D30(0, param3);
  if (err != 0) {
  cleanup:
    fn_82A21FC0();
    goto done;
  }

  RtlEnterCriticalSection(sub->dirObj);
  if ((flags & 0x80000000u) != 0) {
    FileEntry_82A25E38 *cur = (FileEntry_82A25E38 *)sub->dirObj->fileList.flink;
    unsigned int added = 0;
    while (cur != (FileEntry_82A25E38 *)&sub->dirObj->fileList) {
      if ((cur->flags1c & 0x80u) == 0 && cur->type == 10) {
        cur->flags1c |= 1;
        cur->flags20 |= 0x80000000u;
        added++;
      }
      cur = cur->flink;
    }
    sub->count128 += added;
  }
  if ((flags & 0x40000000u) != 0) {
    FileEntry_82A25E38 *cur = (FileEntry_82A25E38 *)sub->dirObj->fileList.flink;
    unsigned int added = 0;
    while (cur != (FileEntry_82A25E38 *)&sub->dirObj->fileList) {
      if ((cur->flags1c & 0x80u) == 0 && cur->type == 20) {
        cur->flags1c |= 1;
        cur->flags20 |= 0x80000000u;
        added++;
      }
      cur = cur->flink;
    }
    sub->count128 += added;
  }
  RtlLeaveCriticalSection(sub->dirObj);

  if ((sub->modeFlags & 2u) == 0) {
    sub->fC8 = 1;
    fn_82A20618(2);
  }

  orig = lbl_8315D3D0;
  lbl_83219758.dispatch = *orig;
  lbl_83219758.dispatch.prev = orig;
  lbl_83219758.dispatch.fn04 = (void *)fn_82A22BC8;
  lbl_83219758.dispatch.fn08 = orig->fn08;
  lbl_83219758.dispatch.fn14 = (void *)fn_82A21968;
  lbl_83219758.dispatch.fn10 = (void *)fn_82A21700;
  lbl_83219758.dispatch.fn18 = orig->fn18;
  lbl_83219758.dispatch.fn20 = (void *)fn_82A20160;
  lbl_83219758.dispatch.fn1c = (void *)fn_82A202C0;
  lbl_83219758.dispatch.fn24 = (void *)fn_82A20210;
  lbl_83219758.dispatch.fn0c = (void *)fn_82A24AA0;
  lbl_83219758.dispatch.fn2c = orig->fn2c;
  lbl_83219D38 = (void *)fn_82A222B0;
  lbl_8315D3D0 = &lbl_83219758.dispatch;
done:
  return err;
}
