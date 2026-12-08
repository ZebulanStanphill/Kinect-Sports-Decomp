typedef struct VlcEntry_82F1B470 {
  unsigned int code;
  int len;
} VlcEntry_82F1B470;

typedef struct EncCtx_82F1B470 {
  char pad0[0x2d0];
  int f2d0;                      /* 0x2d0 */
  char pad2d4[0x348];
  int f61c;                      /* 0x61c */
  char pad620[0x2f4];
  unsigned int *f914;            /* 0x914 */
  char pad918[0x15a4];
  void *bs;                      /* 0x1ebc */
  char pad1ec0[0x50d8];
  int f6f98;                     /* 0x6f98 */
  char pad6f9c[0x648];
  int bits;                      /* 0x75e4 */
  char pad75e8[0x1c];
  VlcEntry_82F1B470 *ttblkTbl;   /* 0x7604 */
  VlcEntry_82F1B470 *sub4x4Tbl;  /* 0x7608 */
} EncCtx_82F1B470;

typedef struct MbInfo_82F1B470 {
  unsigned int flags;            /* 0x0 */
  char pad4[0x34];
  signed char blkType[6];        /* 0x38 */
  char pad3e[0xc];
  unsigned char isIntra[6];      /* 0x4a */
  char pad50[0x8];
  unsigned char f58;             /* 0x58 */
  char pad59[0x27];
  signed char subPat8x4[6];      /* 0x80 */
  signed char subPat4x8[6];      /* 0x86 */
  signed char subPat4x4[6];      /* 0x8c */
  signed char f92;               /* 0x92 */
  signed char f93;               /* 0x93 */
} MbInfo_82F1B470;

extern VlcEntry_82F1B470 lbl_831ADF40[];

extern void fn_82F02410(void *, unsigned int, int);
extern void fn_82F1B020(EncCtx_82F1B470 *, short *, short *, MbInfo_82F1B470 *, int, int);
extern void fn_82F2A168(EncCtx_82F1B470 *, void *, int, int);
extern void fn_82F2A338(EncCtx_82F1B470 *, void *, int, int);
extern void fn_82F2BB70(EncCtx_82F1B470 *, short *, short *, int, MbInfo_82F1B470 *);

static __forceinline void encodeSubBlock_82F1B470(EncCtx_82F1B470 *ctx, MbInfo_82F1B470 *mb,
                                                  int blk, short *coeffs, short *lenPtr)
{
  int j;
  if (ctx->f6f98 != 0) {
    fn_82F1B020(ctx, coeffs, lenPtr, mb, blk, 0);
  }
  for (j = 0; j < *lenPtr - 2; j += 2) {
    fn_82F2A168(ctx, ctx->bs, coeffs[j + 1], coeffs[j]);
  }
  fn_82F2A338(ctx, ctx->bs, coeffs[j + 1], coeffs[j]);
}

void fn_82F1B470(EncCtx_82F1B470 *ctx, MbInfo_82F1B470 *mb, int mbX, int mbY, short *blk8x8,
                 short *len8x8, short *blk8x4_0, short *len8x4_0, short *blk8x4_1, short *len8x4_1,
                 short *blk4x8_0, short *len4x8_0, short *blk4x8_1, short *len4x8_1, short *blk4x4,
                 short *len4x4)
{
  int i;
  int mask = 0x20;
  int codeSubBlkPat = (ctx->f61c == 0);

  for (i = 0; i < 6; i++, mask >>= 1) {
    if (mb->isIntra[i] != 0) {
      fn_82F2BB70(ctx, blk8x8, len8x8, i, mb);
      continue;
    }
    if ((mb->f93 & mask) != 0 && mb->f58 == 1) {
      int idx = ((mbY * 2 + (i >> 1)) * ctx->f2d0 + mbX) * 2 + (i & 1);
      if ((ctx->f914[idx] & 8) == 0) {
        continue;
      }
    }
    if ((mb->f92 & mask) != 0) {
      if ((mb->flags & 0x10000000) != 0 && codeSubBlkPat != 0) {
        short tt = 0;
        signed char bt = mb->blkType[i];
        if (bt == 0) {
          tt = 0;
        } else if (bt == 1) {
          tt = mb->subPat8x4[i];
        } else if (bt == 2) {
          tt = mb->subPat4x8[i] + 3;
        } else if (bt == 4) {
          tt = 7;
        }
        fn_82F02410(ctx->bs, ctx->ttblkTbl[tt].code, ctx->ttblkTbl[tt].len);
        ctx->bits += ctx->ttblkTbl[tt].len;
      }
      switch ((unsigned char)mb->blkType[i]) {
      case 4: {
        short *p = blk4x4 + i * 128;
        short *l = len4x4 + i * 4;
        int j;
        ctx->bits += ctx->sub4x4Tbl[mb->subPat4x4[i]].len;
        fn_82F02410(ctx->bs, ctx->sub4x4Tbl[mb->subPat4x4[i]].code,
                    ctx->sub4x4Tbl[mb->subPat4x4[i]].len);
        if ((mb->subPat4x4[i] & 8) != 0) {
          if (ctx->f6f98 != 0) fn_82F1B020(ctx, p, &l[0], mb, i, 0);
          for (j = 0; j < l[0] - 2; j += 2) fn_82F2A168(ctx, ctx->bs, p[j + 1], p[j]);
          fn_82F2A338(ctx, ctx->bs, p[j + 1], p[j]);
          p += l[0];
        }
        if ((mb->subPat4x4[i] & 4) != 0) {
          if (ctx->f6f98 != 0) fn_82F1B020(ctx, p, &l[1], mb, i, 0);
          for (j = 0; j < l[1] - 2; j += 2) fn_82F2A168(ctx, ctx->bs, p[j + 1], p[j]);
          fn_82F2A338(ctx, ctx->bs, p[j + 1], p[j]);
          p += l[1];
        }
        if ((mb->subPat4x4[i] & 2) != 0) {
          if (ctx->f6f98 != 0) fn_82F1B020(ctx, p, &l[2], mb, i, 0);
          for (j = 0; j < l[2] - 2; j += 2) fn_82F2A168(ctx, ctx->bs, p[j + 1], p[j]);
          fn_82F2A338(ctx, ctx->bs, p[j + 1], p[j]);
          p += l[2];
        }
        if ((mb->subPat4x4[i] & 1) != 0) {
          if (ctx->f6f98 != 0) fn_82F1B020(ctx, p, &l[3], mb, i, 0);
          for (j = 0; j < l[3] - 2; j += 2) fn_82F2A168(ctx, ctx->bs, p[j + 1], p[j]);
          fn_82F2A338(ctx, ctx->bs, p[j + 1], p[j]);
        }
        break;
      }
      case 0:
        {
          short *p = blk8x8 + i * 128;
          int j;
          if (ctx->f6f98 != 0) fn_82F1B020(ctx, p, &len8x8[i], mb, i, 0);
          for (j = 0; j < len8x8[i] - 2; j += 2) fn_82F2A168(ctx, ctx->bs, p[j + 1], p[j]);
          fn_82F2A338(ctx, ctx->bs, p[j + 1], p[j]);
        }
        break;
      case 1: {
        int pat;
        short *p0;
        short *p1;
        short *l0;
        short *l1;
        p0 = blk8x4_0 + i * 64;
        p1 = blk8x4_1 + i * 64;
        l0 = &len8x4_0[i];
        l1 = &len8x4_1[i];
        pat = mb->subPat8x4[i];
        goto encode_two;
      case 2:
        p0 = blk4x8_0 + i * 64;
        p1 = blk4x8_1 + i * 64;
        l0 = &len4x8_0[i];
        l1 = &len4x8_1[i];
        pat = mb->subPat4x8[i];
      encode_two:
        if (codeSubBlkPat != 0 && (mb->flags & 0x10000000) == 0) {
          fn_82F02410(ctx->bs, lbl_831ADF40[pat].code, lbl_831ADF40[pat].len);
        }
        if ((pat & 2) != 0) {
          encodeSubBlock_82F1B470(ctx, mb, i, p0, l0);
        }
        if ((pat & 1) != 0) {
          encodeSubBlock_82F1B470(ctx, mb, i, p1, l1);
        }
        break;
      }
      }
      codeSubBlkPat = 1;
    }
  }
}
