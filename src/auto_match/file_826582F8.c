/* file_826582F8: functions fn_826582F8..fn_8265B430, grouped as one unit because they appear
 * to come from one original source file.
 *
 * The game was built with link-time code generation. Once a variadic function
 * that uses va_start has been compiled, every call to it reserves an outgoing
 * parameter area of 8*(n+8) bytes instead of 8*max(n,8), so its callers have a
 * larger frame and cannot tail-call. Those callers only match when the
 * variadic function is defined in the same unit, as it was in the original
 * file (see CONTRIBUTING.md).
 *
 * Compiled as one unit with /O1. Each function's declarations and
 * code sit between its @@ begin/end markers, in address order; the diff tool
 * replaces one region with a candidate to test it in place. */

typedef struct Instr {
  union {
    unsigned int w0;
    struct {
      unsigned int channelZ : 2;
      unsigned int channelY : 2;
      unsigned int channelX : 2;
      unsigned int unnormalized : 1;
      unsigned int fetchConst : 5;
      unsigned int validOnly : 1;
      unsigned int fetchDestRel : 1;
      unsigned int fetchDest : 6;
      unsigned int fetchSrcRel : 1;
      unsigned int fetchSrc : 6;
      unsigned int fetchOp : 5;
    };
    struct {
      unsigned int scalarOp : 6;
      unsigned int scalarSat : 1;
      unsigned int vectorSat : 1;
      unsigned int scalarMask : 4;
      unsigned int vectorMask : 4;
      unsigned int exporting : 1;
      unsigned int scalarRel : 1;
      unsigned int scalarDest : 6;
      unsigned int absConstants : 1;
      unsigned int vectorRel : 1;
      unsigned int vectorDest : 6;
    };
  };
  union {
    unsigned int w4;
    struct {
      unsigned int : 10;
      unsigned int dataFormat : 6;
      unsigned int : 16;
    };
    struct {
      unsigned int predicated : 1;
      unsigned int registerLOD : 2;
      unsigned int computedLOD : 1;
      unsigned int volMin : 2;
      unsigned int volMag : 2;
      unsigned int reserved : 3;
      unsigned int aniso : 3;
      unsigned int mip : 2;
      unsigned int minFilter : 2;
      unsigned int magFilter : 2;
      unsigned int destW : 3;
      unsigned int destZ : 3;
      unsigned int destY : 3;
      unsigned int destX : 3;
    };
    struct {
      unsigned int rel0 : 1;
      unsigned int rel1 : 1;
      unsigned int address : 1;
      unsigned int predicate : 2;
      unsigned int neg1 : 1;
      unsigned int neg2 : 1;
      unsigned int neg3 : 1;
      unsigned int swizzle1 : 8;
      unsigned int swizzle2 : 8;
      unsigned int swizzle3 : 8;
    };
  };
  union {
    unsigned int w8;
    struct {
      unsigned int condition : 1;
      signed int offsetZ : 5;
      signed int offsetY : 5;
      signed int offsetX : 5;
      unsigned int dimension : 2;
      unsigned int unused : 5;
      signed int bias : 7;
      unsigned int reserved1 : 1;
      unsigned int gradients : 1;
    };
    unsigned char b8;
    struct {
      unsigned int reg1 : 1;
      unsigned int reg2 : 1;
      unsigned int reg3 : 1;
      unsigned int vectorOp : 5;
      unsigned int src1 : 8;
      unsigned int src2 : 8;
      unsigned int src3 : 8;
    };
  };
} Instr;

typedef struct Log {
  unsigned int version;
  int unk4;
  unsigned int flags;
  unsigned char first;
  unsigned char fieldD;
  unsigned char pad[2];
  unsigned int *records;
  int unk14;
  unsigned int used[0x800];
  int (*write)(void *ctx, const char *s, int n);
  void *ctx;
  int (*lookup)(void *, int, unsigned int, unsigned char *, int);
  void *lookupCtx;
  unsigned char busy;
  unsigned char cr;
  int hr;
  unsigned int last;
} Log;
typedef char *va_list;

/* @@ end of shared declarations */

/* @@ begin fn_826582F8 */
extern void fn_8265B200(Log *, const char *, ...);
extern char lbl_821CE344[];
extern char lbl_821CE348[];
extern char lbl_821CE368[];

void fn_826582F8(Log *l, int dest, int mask, int exporting, int relative, int zero, int otherMask)
{
  int reg = dest & 63;
  int index;
  const char *name;
  unsigned char brackets, empty;
  fn_8265B200(l, " ");
  brackets = !exporting && relative;
  empty = !mask && (!exporting || !zero);
  index = -1;
  if (exporting) {
    switch (reg) {
    case 32:
      name = "eA";
      break;
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
      name = "eM";
      index = reg - 33;
      break;
    case 62:
      name = "oPos";
      break;
    case 63:
      name = "oPts";
      break;
    default:
      if ((unsigned char)(l->flags >> 3) & 1) {
        if (reg < (int)((l->version >> 28) & 7)) {
          name = "oC";
          index = reg;
          break;
        }
        if (reg == 61 && (l->version & 0x8000000)) {
          name = "oDepth";
          break;
        }
      }
      name = lbl_821CE344;
      index = reg;
      break;
    }
  } else {
    name = lbl_821CE348;
    index = reg;
  }
  fn_8265B200(l, "%s", name);
  if (brackets)
    fn_8265B200(l, "[");
  if (!exporting && relative)
    fn_8265B200(l, "aL+");
  if (index >= 0)
    fn_8265B200(l, "%d", index);
  if (brackets)
    fn_8265B200(l, "]");
  if (empty) {
    fn_8265B200(l, "._");
  } else if (!exporting) {
    if (mask != 15) {
      fn_8265B200(l, ".");
      if (mask & 1)
        fn_8265B200(l, "x");
      if (mask & 2)
        fn_8265B200(l, "y");
      if (mask & 4)
        fn_8265B200(l, "z");
      if (mask & 8)
        fn_8265B200(l, "w");
    }
  } else if (mask != 15 || otherMask) {
    char channels[5], compact[5];
    char *out;
    unsigned char simple;
    int i;
    fn_8265B200(l, ".");
    for (i = 0; i < 4; ++i) {
      int bit = 1 << i;
      char c;
      if (mask & bit) {
        if (otherMask & bit)
          c = '1';
        else
          c = lbl_821CE368[i];
      } else {
        if (otherMask & bit)
          c = '_';
        else if (zero)
          c = '0';
        else
          c = '_';
      }
      channels[i] = c;
    }
    simple = 1;
    out = compact;
    for (i = 0; i < 4; ++i) {
      char c = channels[i];
      if (c == '0' || c == '1') {
        simple = 0;
        break;
      }
      if (c != '_')
        *out++ = c;
    }
    if (simple) {
      *out = 0;
      fn_8265B200(l, compact);
    } else {
      channels[4] = 0;
      for (i = 3; i > 0 && channels[i] == '_'; --i)
        channels[i] = 0;
      fn_8265B200(l, channels);
    }
  }
}
/* @@ end fn_826582F8 */

/* @@ begin fn_82658670 */
extern char lbl_821AA634[];

void fn_82658670(Log *l, int reg, int src, int indexed, int address, int absConstants,
                 int negate, int swizzle, int components, unsigned char useZ)
{
  int absolute = (!reg && absConstants) || (reg == 1 && (src & 128));
  int relative = reg & (src >> 6) & 1;
  int constantRel = (reg == 0) & indexed;
  int index = src & (reg ? 63 : 255);
  unsigned char brackets;
  if (negate)
    fn_8265B200(l, lbl_821AA634);
  brackets = relative || constantRel;
  fn_8265B200(l, "%c", reg ? 'r' : 'c');
  if (brackets) {
    if (absolute)
      fn_8265B200(l, "_abs");
    fn_8265B200(l, "[");
  }
  fn_8265B200(l, "%d", index);
  if (relative)
    fn_8265B200(l, "+aL");
  if (constantRel)
    fn_8265B200(l, address ? "+a0" : "+aL");
  if (brackets)
    fn_8265B200(l, "]");
  else if (absolute)
    fn_8265B200(l, "_abs");
  if (components < 4) {
    fn_8265B200(l, ".");
    fn_8265B200(l, "%c", "xyzw"[((swizzle >> 6) + 3) & 3]);
    if (components > 1)
      fn_8265B200(l, "%c", "xyzw"[useZ ? ((swizzle >> 4) + 2) & 3 : swizzle & 3]);
  } else if (swizzle) {
    int x, y, z, w;
    fn_8265B200(l, ".");
    x = swizzle & 3;
    y = ((swizzle >> 2) + 1) & 3;
    z = ((swizzle >> 4) + 2) & 3;
    w = ((swizzle >> 6) + 3) & 3;
    fn_8265B200(l, "%c", "xyzw"[x]);
    if (y != x || z != x || w != x) {
      fn_8265B200(l, "%c", "xyzw"[y]);
      if (z != y || w != y) {
        fn_8265B200(l, "%c", "xyzw"[z]);
        if (w != z)
          fn_8265B200(l, "%c", "xyzw"[w]);
      }
    }
  }
}
/* @@ end fn_82658670 */

/* @@ begin fn_82658940 */
extern void fn_8265B200(Log *, const char *, ...);
extern char lbl_821AA634[];
extern char lbl_82196582[];

void fn_82658940(Log *l, int v, int neg, int swz)
{
    int abs = v >> 7 & 1;
    int idx = v & 0x3f;
    if (neg != 0)
        fn_8265B200(l, lbl_821AA634);
    if (abs != 0)
        fn_8265B200(l, "|");
    fn_8265B200(l, "k[%d", idx);
    fn_8265B200(l, "]");
    if (swz != 0) {
        fn_8265B200(l, ".");
        fn_8265B200(l, "%c", "xyzw"[swz & 3]);
        fn_8265B200(l, "%c", "yzwx"[swz >> 2 & 3]);
        fn_8265B200(l, "%c", "zwxy"[swz >> 4 & 3]);
        fn_8265B200(l, "%c", "wxyz"[swz >> 6 & 3]);
    }
    fn_8265B200(l, abs != 0 ? "|" : lbl_82196582);
}
/* @@ end fn_82658940 */

/* @@ begin fn_82658A88 */
unsigned int fn_82658A88(Instr *p)
{
  int i;
  unsigned int r;
  if (p->exporting) {
    r = 0;
    for (i = 0; i < 4; i++) {
      int m = 1 << i;
      switch (((p->vectorMask & m) != 0) * 2 + ((p->scalarMask & m) != 0)) {
      case 0:
        if (p->scalarRel) {
          r |= 4;
        }
        break;
      case 1:
        r |= 2;
        break;
      case 2:
        r |= 1;
        break;
      case 3:
        r |= 8;
        break;
      }
    }
    return r;
  }
  return 0;
}
/* @@ end fn_82658A88 */

/* @@ begin fn_82658B20 */
extern unsigned int fn_82658A88(Instr *p);

int fn_82658B20(Instr *p)
{
  if ((p->b8 & 0x1f) == 2) {
    if ((p->w0 & 0x8000) != 0) {
      unsigned int r = fn_82658A88(p);
      if ((r & 1) == 0) {
        if ((r & 2) != 0) {
          return 1;
        }
        return r == 0;
      }
    } else if ((p->w0 & 0xf0000) == 0) {
      return 1;
    }
  }
  return 0;
}
/* @@ end fn_82658B20 */

/* @@ begin fn_82658B90 */
extern unsigned char lbl_82188300[];
extern const char *lbl_831BD4C0[];
extern char lbl_82196824[];
extern void fn_8265B358(Log *, const char *, unsigned char);

static __forceinline unsigned char sameSources_82658B90(Instr *p, unsigned int op)
{
  return p->vectorOp == op && p->neg1 == p->neg2 && p->src1 == p->src2 &&
         p->reg1 == p->reg2 && p->swizzle1 == p->swizzle2 && (p->reg1 == 1 || p->rel0 == p->rel1);
}

void fn_82658B90(Log *l, Instr *p)
{
  int literal = 0;
  int first = 0;
  unsigned int count;
  if ((unsigned char)fn_82658B20(p)) {
    fn_8265B358(l, "nop", 0);
    return;
  }
  count = lbl_82188300[p->vectorOp];
  if (sameSources_82658B90(p, 2)) {
    count = 1;
    fn_8265B358(l, "mov", p->vectorSat);
  } else if (sameSources_82658B90(p, 29)) {
    count = 1;
    fn_8265B358(l, "mova", p->vectorSat);
  } else {
    fn_8265B358(l, lbl_831BD4C0[p->vectorOp], p->vectorSat);
  }
  fn_826582F8(l, p->vectorDest, p->vectorMask, p->exporting, p->vectorRel, p->scalarRel, p->scalarMask);
  fn_8265B200(l, lbl_82196824);
  if (!p->rel0 && !p->rel1 && p->address)
    literal = 1;
  if (count >= 1) {
    first = !p->reg1;
    if (!p->reg1 && literal)
      fn_82658940(l, p->src1, p->neg1, p->swizzle1);
    else
      fn_82658670(l, p->reg1, p->src1, p->rel0, p->address, p->absConstants, p->neg1, p->swizzle1, 4, 0);
  }
  if (count >= 2) {
    if (!p->reg2 && !first)
      first = 2;
    fn_8265B200(l, lbl_82196824);
    if (!p->reg2 && literal)
      fn_82658940(l, p->src2, p->neg2, p->swizzle2);
    else
      fn_82658670(l, p->reg2, p->src2, first == 2 ? p->rel0 : p->rel1, p->address,
                   p->absConstants, p->neg2, p->swizzle2, 4, 0);
  }
  if (count >= 3) {
    if (!p->reg3 && !first)
      first = 3;
    fn_8265B200(l, lbl_82196824);
    if (!p->reg3 && literal)
      fn_82658940(l, p->src3, p->neg3, p->swizzle3);
    else
      fn_82658670(l, p->reg3, p->src3, first == 3 ? p->rel0 : p->rel1, p->address,
                   p->absConstants, p->neg3, p->swizzle3, 4, 0);
  }
}
/* @@ end fn_82658B90 */

/* @@ begin fn_82658F70 */
static const unsigned char s_vecOps[32] = {
    2,2,2,2,2,2,2,2,1,1,1,3,3,3,3,2,2,3,2,1,2,2,2,2,2,2,2,2,2,2,0,0
};
static const unsigned char s_scalarOps[64] = {
    0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x00, 0x01, 0x01,
    0x01, 0x01, 0x01, 0x01, 0x01, 0x00, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
    0x01, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};
static const unsigned char s_scalarComps[64] = {
    0x02, 0x01, 0x02, 0x01, 0x02, 0x02, 0x02, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x02,
    0x02, 0x02, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00,
};
extern const char *lbl_831BD540[];

static __forceinline int scalarRel_82658F70(Instr *p, int first, int count)
{
  if (first == 3)
    return p->rel0;
  else if (count == 2)
    return p->rel1;
  else
    return p->rel1;
}

void fn_82658F70(Log *l, Instr *p)
{
  int literal = 0;
  unsigned char useZ;
  unsigned char move;
  unsigned char same;
  int count;
  unsigned int w, second;
  if (!p->rel0 && !p->rel1 && p->address)
    literal = 1;
  useZ = 0;
  if (p->vectorOp >= 11 && p->vectorOp <= 14)
    useZ = 1;
  w = ((p->swizzle3 >> 6) + 3) & 3;
  second = p->w4;
  if (useZ)
    second = (second >> 4) - 2;
  same = (second & 3) == w;
  move = 1;
  if (same && p->scalarOp == 5)
    fn_8265B358(l, "movs", p->scalarSat);
  else if (same && p->scalarOp == 23)
    fn_8265B358(l, "movas", p->scalarSat);
  else if (same && p->scalarOp == 24)
    fn_8265B358(l, "movasf", p->scalarSat);
  else {
    fn_8265B358(l, lbl_831BD540[p->scalarOp], p->scalarSat);
    move = 0;
  }
  fn_826582F8(l, p->exporting ? p->vectorDest : p->scalarDest, p->scalarMask, p->exporting,
               p->exporting ? p->vectorRel : p->scalarRel, p->scalarRel, p->vectorMask);
  count = s_scalarOps[p->scalarOp];
  if (count > 0)
    fn_8265B200(l, lbl_82196824);
  if (count == 1) {
    int selector = 3 - p->reg1 + p->reg2 + p->reg3;
    int first = !p->reg1 ? 1 : !p->reg2 ? 2 : !p->reg3 ? 3 : 0;
    if (!p->reg3 && literal)
      fn_82658940(l, p->src3, p->neg3, p->swizzle3);
    else
      fn_82658670(l, p->reg3, p->src3, scalarRel_82658F70(p, first, first), p->address,
                   p->absConstants, p->neg3, p->swizzle3,
                   move ? 1 : s_scalarComps[p->scalarOp], useZ);
  } else if (count == 2) {
    int selector = 3 - p->reg1 + p->reg2 + 1;
    int first = !p->reg1 ? 1 : !p->reg2 ? 2 : 0;
    union {
      unsigned int index;
      struct {
        unsigned int : 30;
        unsigned int low : 2;
      };
    } reg;
    int src, swizzle;
    fn_82658670(l, 0, p->src3, scalarRel_82658F70(p, first, selector), p->address,
                 p->absConstants, p->neg3, p->swizzle3, s_scalarComps[p->scalarOp], 0);
    fn_8265B200(l, lbl_82196824);
    swizzle = ((p->swizzle3 + 1) & 3) << 6;
    reg.index = p->swizzle3;
    reg.low = (p->reg3 << 1) | (p->scalarOp & 1);
    src = reg.index & 63;
    if (p->absConstants)
      src |= 128;
    fn_82658670(l, 1, src, 0, 0, 0, p->neg3, swizzle, 1, 0);
  }
}
/* @@ end fn_82658F70 */

/* @@ begin fn_82659300 */
extern void fn_8265AF38(Log *);
extern char lbl_82196824[];

void fn_82659300(Log *p)
{
  fn_8265B200(p, lbl_82196824);
  fn_8265AF38(p);
  if ((p->flags & 0x20) != 0) {
    fn_8265B200(p, "             ");
  }
  fn_8265B200(p, "        ");
}
/* @@ end fn_82659300 */

/* @@ begin fn_82659368 */
extern void fn_8265B200(Log *l, const char *fmt, ...);
extern char lbl_82196F10[];
extern char lbl_82196F18[];

void fn_82659368(Log *l, const char *name, unsigned int value, unsigned int def)
{
  const char *names[2];
  names[0] = lbl_82196F10;
  names[1] = lbl_82196F18;
  if ((unsigned char)(l->flags >> 6) & 1 || value != def) {
    fn_8265B200(l, ", %s=%s", name, names[value]);
  }
}
/* @@ end fn_82659368 */

/* @@ begin fn_826593D0 */
extern void fn_8265B300(Log *, const char *);
extern signed char lbl_8203177C[];
/* The shader disassembly tables in .data start with the channel names. */
typedef struct Tables_826593D0 {
  char channels[16];
  const char *vectorOps[32];
  const char *scalarOps[64];
  const char *mag[4];
  const char *min[4];
  const char *mip[4];
  const char *aniso[8];
  const char *volMag[4];
  const char *volMin[4];
  const char *lod[4];
  const char *format[64];
  unsigned char pad310[0x28];
  const char *semantic[16];
} Tables_826593D0;
extern Tables_826593D0 shaderTables_826593D0;
extern const float lbl_8218E8E8;
extern const float lbl_821954B0[];
extern const char *lbl_831E79A8[];
extern const char *lbl_831E79B8[];
extern const char *lbl_831E79C8[];
extern const char *lbl_831E79D8[];

static __forceinline void fetchDest_826593D0(Log *l, Instr *p)
{
  int dest = p->fetchDest;
  if (p->fetchDestRel)
    fn_8265B200(l, "r[%d + aL]", dest);
  else
    fn_8265B200(l, "r%d", dest);
  if (p->destX != 0 || p->destY != 1 || p->destZ != 2 || p->destW != 3) {
    fn_8265B200(l, ".");
    fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->destX]);
    fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->destY]);
    fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->destZ]);
    fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->destW]);
  }
}

static __forceinline void fetchSrc_826593D0(Log *l, Instr *p)
{
  fn_82658670(l, 1, (p->fetchSrcRel << 6) | p->fetchSrc, 0, 0, 0, 0, 0, 4, 0);
}

static __forceinline int verbose_826593D0(Log *l)
{
  return (unsigned char)(l->flags >> 6) & 1;
}

void fn_826593D0(Log *l, Instr *p, int vertex, unsigned int line)
{
  int op;
  const char *error;
  if (p->predicated == 1)
    fn_8265B200(l, p->condition ? "(p0) " : "(!p0) ");
  op = p->fetchOp;
  if (!vertex) {
    const char *name;
    unsigned int filter;
    float offsetScale;
    if (!op)
      goto vertexFetch;
    if (op != 1 && (op <= 15 || (op > 19 && (op <= 23 || op > 26)))) {
      error = "Illegal tfetch opcode: %d";
      goto invalidFetch;
    }
    name = "FetchTextureBad";
    switch (p->fetchOp) {
    case 1:
      name = lbl_831E79A8[p->dimension];
      break;
    case 16:
      name = lbl_831E79B8[p->dimension];
      break;
    case 17:
      name = lbl_831E79C8[p->dimension];
      break;
    case 18:
      name = "getGradients";
      break;
    case 19:
      name = lbl_831E79D8[p->dimension];
      break;
    case 24:
      name = "setTexLOD";
      break;
    case 25:
      name = "setGradientH";
      break;
    case 26:
      name = "setGradientV";
      break;
    }
    fn_8265B358(l, name, 0);
    fn_8265B200(l, " ");
    if (p->fetchOp <= 19) {
      fetchDest_826593D0(l, p);
      fn_8265B200(l, lbl_82196824);
    }
    fetchSrc_826593D0(l, p);
    fn_8265B200(l, ".");
    if (p->fetchOp != 1) {
      switch (p->fetchOp) {
      case 18:
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelX]);
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelY]);
        break;
      case 24:
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelX]);
        break;
      default:
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelX]);
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelY]);
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelZ]);
      }
    } else {
      switch (p->dimension) {
      case 0:
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelX]);
        break;
      case 1:
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelX]);
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelY]);
        break;
      case 2:
      case 3:
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelX]);
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelY]);
        fn_8265B200(l, "%c", shaderTables_826593D0.channels[p->channelZ]);
        break;
      }
    }
    if (p->fetchOp <= 19)
      fn_8265B200(l, ", tf%d", p->fetchConst);
    fn_82659368(l, "FetchValidOnly", p->validOnly, 1);
    if ((int)(lbl_8203177C[p->fetchOp] & 0x17) != 0)
      fn_82659368(l, "UnnormalizedTextureCoords", p->unnormalized, 0);
    if (((int)(lbl_8203177C[p->fetchOp] & 0x13) != 0)) {
      filter = p->magFilter;
      if (verbose_826593D0(l) || filter != 3)
        fn_8265B200(l, ", %s=%s", "MagFilter", shaderTables_826593D0.mag[filter]);
    }
    if (((int)(lbl_8203177C[p->fetchOp] & 0x13) != 0)) {
      filter = p->minFilter;
      if (verbose_826593D0(l) || filter != 3)
        fn_8265B200(l, ", %s=%s", "MinFilter", shaderTables_826593D0.min[filter]);
    }
    if (((int)(lbl_8203177C[p->fetchOp] & 0x13) != 0)) {
      filter = p->mip;
      if (verbose_826593D0(l) || filter != 3)
        fn_8265B200(l, ", %s=%s", "MipFilter", shaderTables_826593D0.mip[filter]);
    }
    if (((int)(lbl_8203177C[p->fetchOp] & 0x17) != 0)) {
      filter = p->aniso;
      if (verbose_826593D0(l) || filter != 7)
        fn_8265B200(l, ", %s=%s", "AnisoFilter", shaderTables_826593D0.aniso[filter]);
    }
    if (p->dimension >= 2 && ((int)(lbl_8203177C[p->fetchOp] & 0x17) != 0)) {
      filter = p->volMag;
      if (verbose_826593D0(l) || filter != 3)
        fn_8265B200(l, ", %s=%s", "VolMagFilter", shaderTables_826593D0.volMag[filter]);
    }
    if (p->dimension >= 2 && ((int)(lbl_8203177C[p->fetchOp] & 0x17) != 0)) {
      filter = p->volMin;
      if (verbose_826593D0(l) || filter != 3)
        fn_8265B200(l, ", %s=%s", "VolMinFilter", shaderTables_826593D0.volMin[filter]);
    }
    if ((int)(lbl_8203177C[p->fetchOp] & 0x17) != 0)
      fn_82659368(l, "UseComputedLOD", p->computedLOD, 1);
    if ((int)(lbl_8203177C[p->fetchOp] & 0x17) != 0)
      fn_82659368(l, "UseRegisterLOD", p->registerLOD, 0);
    if ((int)(lbl_8203177C[p->fetchOp] & 0x1f) != 0)
      fn_82659368(l, "UseRegisterGradients", p->gradients, 0);
    if (((int)(lbl_8203177C[p->fetchOp] & 0x13) != 0) && (verbose_826593D0(l) || p->bias))
      fn_8265B200(l, ", LODBias=%g", (float)p->bias * lbl_821954B0[0xd0]);
    offsetScale = lbl_8218E8E8;
    if (((int)(lbl_8203177C[p->fetchOp] & 0x13) != 0) && (verbose_826593D0(l) || p->offsetX))
      fn_8265B200(l, ", OffsetX=%g", (float)p->offsetX * offsetScale);
    if (p->dimension >= 1 && ((int)(lbl_8203177C[p->fetchOp] & 0x13) != 0) &&
        (verbose_826593D0(l) || p->offsetY))
      fn_8265B200(l, ", OffsetY=%g", (float)p->offsetY * offsetScale);
    if (p->dimension >= 2 && ((int)(lbl_8203177C[p->fetchOp] & 0x13) != 0) &&
        (verbose_826593D0(l) || p->offsetZ))
      fn_8265B200(l, ", OffsetZ=%g", (float)p->offsetZ * offsetScale);
    return;
  }
  if (op) {
    error = "Unexpected vfetch opcode: %d";
invalidFetch:
    fn_8265B200(l, error, op);
    return;
  }
vertexFetch:
  {
    unsigned char mini = (p->w4 >> 30) & 1;
    unsigned char semantic = 0;
    unsigned char named = 0;
    unsigned char full;
    if (!mini && !(l->flags & 2) && l->lookup && !l->lookup(l->lookupCtx, 3, line, &semantic, 1))
      named = 1;
    full = !mini && !named;
    fn_8265B358(l, mini ? "vfetch_mini" : named ? "vfetch" : "vfetch_full", 0);
    fn_8265B200(l, " ");
    fetchDest_826593D0(l, p);
    if (full || named) {
      fn_8265B200(l, lbl_82196824);
      fetchSrc_826593D0(l, p);
      fn_8265B200(l, ".%c", shaderTables_826593D0.channels[p->channelZ]);
    }
    if (full)
      fn_8265B200(l, ", vf%d", 95 - p->fetchConst * 3 - ((p->w0 >> 25) & 3));
    if (named) {
      unsigned int index = semantic & 15;
      fn_8265B200(l, ", %s", shaderTables_826593D0.semantic[(semantic >> 4)]);
      if (index)
        fn_8265B200(l, "%d", index);
    }
    if (!mini) {
      if (verbose_826593D0(l) || !vertex) {
        fn_82659300(l);
        fn_8265B200(l, "UseTextureCache=%s", !vertex ? lbl_82196F18 : lbl_82196F10);
      }
      if (verbose_826593D0(l) || (p->w4 & 0x8000)) {
        fn_82659300(l);
        fn_8265B200(l, "RoundIndex=%s", p->w4 & 0x8000 ? lbl_82196F18 : lbl_82196F10);
      }
    }
    if (verbose_826593D0(l) || (p->w4 & 0x3f000000)) {
      fn_82659300(l);
      fn_8265B200(l, "ExpAdjust=%d", (int)(p->w4 << 2) >> 26);
    }
    if (!named) {
      fn_8265B300(l, "\\cf4");
      if (verbose_826593D0(l) || (p->w8 & 0x7fffff00)) {
        fn_82659300(l);
        fn_8265B200(l, "Offset=%d", (int)(p->w8 << 1) >> 9);
      }
      if (verbose_826593D0(l) || p->dataFormat) {
        fn_82659300(l);
        fn_8265B200(l, "DataFormat=%s", shaderTables_826593D0.format[p->dataFormat]);
      }
      if (full && (verbose_826593D0(l) || (p->w8 & 255))) {
        fn_82659300(l);
        fn_8265B200(l, "Stride=%d", p->w8 & 255);
      }
      if (verbose_826593D0(l) || (p->w4 & 4096)) {
        fn_82659300(l);
        fn_8265B200(l, "Signed=%s", p->w4 & 4096 ? lbl_82196F18 : lbl_82196F10);
      }
      if (verbose_826593D0(l) || (p->w4 & 8192)) {
        fn_82659300(l);
        fn_8265B200(l, "NumFormat=%s", p->w4 & 8192 ? "integer" : "fraction");
      }
      if (full && (verbose_826593D0(l) || (p->w0 & 0x38000000))) {
        fn_82659300(l);
        fn_8265B200(l, "PrefetchCount=%d", ((p->w0 >> 27) & 7) + 1);
      }
      fn_8265B300(l, "\\cf3");
    }
  }
}
/* @@ end fn_826593D0 */

/* @@ begin fn_8265A1D0 */
extern int fn_8265A1E8(Log *, unsigned int, unsigned int, Instr *);

int fn_8265A1D0(unsigned int flags, unsigned int line, Instr *ins, Log *l)
{
  return fn_8265A1E8(l, flags, line, ins);
}
/* @@ end fn_8265A1D0 */

/* @@ begin fn_8265A1E8 */
extern void fn_8265AF38(Log *);
extern void fn_8265AFA0(Log *);
extern void fn_8265B250(Log *, int, int, unsigned char);
extern void fn_8265B3C8(Log *, const char *);
extern const char *lbl_831BD828[];
extern char lbl_821CE7D4[];

static __forceinline unsigned char scalarNop_8265A1E8(Instr *p)
{
  if (p->scalarOp == 50) {
    if (p->exporting)
      return !(fn_82658A88(p) & 2);
    if (!p->scalarMask)
      return 1;
  }
  return 0;
}

static __forceinline void instructionLine_8265A1E8(Log *l, unsigned int line, unsigned char serialize)
{
  fn_8265AFA0(l);
  if (l->flags & 32)
    fn_8265B200(l, "/* %4d   */ ", line);
  if (serialize) {
    fn_8265B200(l, "    ");
    fn_8265B3C8(l, lbl_821CE7D4);
    fn_8265AF38(l);
    if (l->flags & 32)
      fn_8265B200(l, "             ");
  }
  fn_8265B200(l, "    ");
}

int fn_8265A1E8(Log *l, unsigned int flags, unsigned int line, Instr *p)
{
  if (flags & 1) {
    unsigned int op = (p->w4 >> 12) & 15;
    unsigned int type, repeat, forward, addressing;
    unsigned char predicated, unconditional;
    if (l->first) {
      fn_8265AFA0(l);
      if (l->used[line >> 5] & (1u << (line & 31))) {
        if (l->flags & 32)
          fn_8265B200(l, "       ");
        fn_8265B3C8(l, "label");
        fn_8265B200(l, " L%d", line);
        fn_8265AF38(l);
      }
      if (((l->flags & 4) || op) && (l->flags & 32))
        fn_8265B200(l, "/* %4d.%d */ ", (int)line / 2, (int)line % 2);
    }
    switch (op) {
    case 0:
      if (l->first && (l->flags & 4)) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "cnop");
      }
      break;
    case 1:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "exec");
        fn_8265B250(l, p->exporting, (p->w4 >> 9) & 1, 0);
      }
      break;
    case 2:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "exece");
        fn_8265B250(l, p->exporting, (p->w4 >> 9) & 1, 0);
      }
      break;
    case 3:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "cexec");
        fn_8265B200(l, " ");
        if (!(p->w4 & 1024))
          fn_8265B200(l, "!");
        fn_8265B200(l, "b%d", (p->w4 >> 2) & 255);
        fn_8265B250(l, p->exporting, 0, 1);
      }
      break;
    case 4:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "cexece");
        fn_8265B200(l, " ");
        if (!(p->w4 & 1024))
          fn_8265B200(l, "!");
        fn_8265B200(l, "b%d", (p->w4 >> 2) & 255);
        fn_8265B250(l, p->exporting, 0, 1);
      }
      break;
    case 5:
      if (l->first) {
        fn_8265B200(l, p->w4 & 1024 ? "(p0) " : "(!p0) ");
        fn_8265B3C8(l, "exec");
        fn_8265B250(l, p->exporting, (p->w4 >> 9) & 1, 0);
      }
      break;
    case 6:
      if (l->first) {
        fn_8265B200(l, p->w4 & 1024 ? "(p0) " : "(!p0) ");
        fn_8265B3C8(l, "exece");
        fn_8265B250(l, p->exporting, (p->w4 >> 9) & 1, 0);
      }
      break;
    case 7:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "loop");
        fn_8265B200(l, " ");
        fn_8265B200(l, "i%d, ", (p->w0 >> 16) & 31);
        fn_8265B200(l, "L%d", p->w0 & 8191);
        repeat = (p->w0 >> 13) & 1;
        if (((unsigned char)(l->flags >> 6) & 1) || repeat)
          fn_8265B200(l, ", Repeat=%s", repeat ? lbl_82196F18 : lbl_82196F10);
        addressing = (p->w4 >> 11) & 1;
        if (addressing)
          fn_8265B200(l, ", addressing=0x%x", addressing);
      }
      break;
    case 8:
      if (l->first) {
        fn_8265B200(l, p->w0 & 0x200000 ? (p->w4 & 1024 ? "(p0) " : "(!p0) ") : "    ");
        fn_8265B3C8(l, "endloop");
        fn_8265B200(l, " ");
        fn_8265B200(l, "i%d, ", (p->w0 >> 16) & 31);
        fn_8265B200(l, "L%d", p->w0 & 8191);
        if (p->w4 & 2048)
          fn_8265B200(l, ", addressing=true");
      }
      break;
    case 9:
      if (l->first) {
        predicated = 0;
        if (p->w0 & 16384) {
          predicated = 1;
          fn_8265B200(l, p->w4 & 1024 ? "(p0) " : "(!p0) ");
        } else {
          fn_8265B200(l, "    ");
        }
        if ((p->w0 & 8192) || predicated) {
          fn_8265B3C8(l, "call");
          fn_8265B200(l, " ");
        } else {
          fn_8265B3C8(l, "ccall");
          fn_8265B200(l, " ");
          fn_8265B200(l, "%s", p->w4 & 1024 ? lbl_82196582 : "!");
          fn_8265B200(l, "b%d, ", (p->w4 >> 2) & 255);
        }
        fn_8265B200(l, "L%d", p->w0 & 8191);
      }
      break;
    case 10:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "ret");
      }
      break;
    case 11:
      if (l->first) {
        predicated = 0;
        if (p->w0 & 16384) {
          predicated = 1;
          fn_8265B200(l, p->w4 & 1024 ? "(p0) " : "(!p0) ");
        } else {
          fn_8265B200(l, "    ");
        }
        unconditional = 0;
        if ((p->w0 & 8192) || predicated)
          unconditional = 1;
        if (unconditional) {
          fn_8265B3C8(l, "jmp");
          fn_8265B200(l, " ");
        } else {
          fn_8265B3C8(l, "cjmp");
          fn_8265B200(l, " ");
          fn_8265B200(l, "%s", p->w4 & 1024 ? lbl_82196582 : "!");
          fn_8265B200(l, "b%d, ", (p->w4 >> 2) & 255);
        }
        fn_8265B200(l, "L%d", p->w0 & 8191);
        if (l->flags & 4) {
          forward = (p->w4 >> 1) & 1;
          if (forward || ((unsigned char)(l->flags >> 6) & 1))
            fn_8265B200(l, ", ForwardOnly=%s", forward ? lbl_82196F18 : lbl_82196F10);
        }
        addressing = (p->w4 >> 11) & 1;
        if (addressing)
          fn_8265B200(l, "addressing = 0x%x ", addressing);
      }
      break;
    case 12:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "alloc");
        fn_8265B200(l, " ");
        type = (p->w4 >> 9) & 3;
        fn_8265B200(l, "%s", lbl_831BD828[type * 2 + ((l->flags >> 3) & 1)]);
        if (type == 3)
          fn_8265B200(l, "=%d", p->w0 & 7);
        if (p->w4 & 256)
          fn_8265B200(l, ", DoNotSerialize=true");
      }
      break;
    case 13:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "cexec");
        fn_8265B200(l, " ");
        if (!(p->w4 & 1024))
          fn_8265B200(l, "!");
        fn_8265B200(l, "b%d", (p->w4 >> 2) & 255);
        fn_8265B250(l, p->exporting, 1, 1);
      }
      break;
    case 14:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "cexece");
        fn_8265B200(l, " ");
        if (!(p->w4 & 1024))
          fn_8265B200(l, "!");
        fn_8265B200(l, "b%d", (p->w4 >> 2) & 255);
        fn_8265B250(l, p->exporting, 1, 1);
      }
      break;
    case 15:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "vfetche");
      }
      break;
    default:
      if (l->first) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, "unknown cf opcode");
        fn_8265B200(l, " = 0x%x ", op);
      }
      break;
    }
  } else if (flags & 6) {
    unsigned char serialize;
    l->last = l->last > line ? l->last : line;
    serialize = (flags >> 5) & 1;
    if (flags & 2) {
      fn_8265AFA0(l);
      if (l->flags & 32)
        fn_8265B200(l, "/* %4d   */ ", line);
      if (serialize) {
        fn_8265B200(l, "    ");
        fn_8265B3C8(l, lbl_821CE7D4);
        fn_8265AF38(l);
        if (l->flags & 32)
          fn_8265B200(l, "             ");
      }
      fn_8265B200(l, "    ");
      fn_826593D0(l, p, (flags >> 4) & 1, line);
    } else if (flags & 4) {
      if (!(unsigned char)fn_82658B20(p) || scalarNop_8265A1E8(p)) {
        instructionLine_8265A1E8(l, line, serialize);
        if (p->predicate >= 2)
          fn_8265B200(l, p->predicate & 1 ? "(p0) " : "(!p0) ");
        fn_82658B90(l, p);
      }
      if (!scalarNop_8265A1E8(p)) {
        if (!(unsigned char)fn_82658B20(p)) {
          fn_8265AF38(l);
          if (l->flags & 32)
            fn_8265B200(l, "             ");
          fn_8265B200(l, "  + ");
        } else {
          instructionLine_8265A1E8(l, line, serialize);
        }
        if (p->predicate >= 2)
          fn_8265B200(l, p->predicate & 1 ? "(p0) " : "(!p0) ");
        fn_82658F70(l, p);
      }
    }
  }
  fn_8265AF38(l);
  return l->hr;
}
/* @@ end fn_8265A1E8 */

/* @@ begin fn_8265ADD8 */
typedef int (*Callback_8265ADD8)(unsigned int, unsigned int, Instr *, Log *);
extern int fn_82636C98(unsigned int *, unsigned int, void *, void *, void *, void *,
                       unsigned int, Callback_8265ADD8, Log *);
extern int fn_8265B048(unsigned int, unsigned int, Instr *, Log *);
extern void fn_8265B000(Log *, const char *, ...);

int fn_8265ADD8(Log *l, int version, int type, unsigned int *records, unsigned int size, unsigned int flags)
{
  int result;
  unsigned int offset;
  l->version = version;
  l->unk4 = type;
  l->records = records;
  l->flags = flags;
  l->first = 1;
  l->fieldD = !(flags & 1);
  l->busy = 1;
  l->last = 0;
  l->hr = 0;
  fn_82636C98(records, size, 0, 0, 0, 0, 1, fn_8265B048, l);
  result = fn_82636C98(records, size, 0, 0, 0, 0, 7, fn_8265A1D0, l);
  if (result >= 0 && !(l->flags & 0x100)) {
    offset = (l->last + 1) * 12;
    if (offset + 12 <= size) {
      unsigned int *hint;
      if (l->flags & 0x10)
        fn_8265B300(l, "\\line");
      else
        fn_8265B000(l, "\n");
      l->busy = 1;
      hint = (unsigned int *)((char *)records + offset);
      fn_8265B300(l, "\\cf4");
      fn_8265B200(l, "// ");
      fn_8265B200(l, "PDB hint %08x-%08x-%08x", hint[0], hint[1], hint[2]);
      fn_8265B300(l, "\\cf3");
      fn_8265AF38(l);
    }
  }
  return result;
}
/* @@ end fn_8265ADD8 */

/* @@ begin fn_8265AF38 */
extern void fn_8265B000(Log *l, const char *fmt, ...);
extern void fn_8265B300(Log *l, const char *s);

void fn_8265AF38(Log *l)
{
  if (l->busy == 0) {
    if ((l->flags & 0x10) != 0) {
      fn_8265B300(l, "\\line");
    } else {
      fn_8265B000(l, "\n");
    }
    l->busy = 1;
  }
}
/* @@ end fn_8265AF38 */

/* @@ begin fn_8265AFA0 */
extern void fn_8265AF38(Log *l);
extern void fn_8265B000(Log *l, const char *fmt, ...);
extern void fn_8265B300(Log *l, const char *s);
extern char lbl_821CE7AC[];

void fn_8265AFA0(Log *l)
{
  fn_8265AF38(l);
  if ((unsigned char)(l->flags >> 7) & 1) {
    if ((l->flags & 0x10) != 0) {
      fn_8265B300(l, "\\line");
    } else {
      fn_8265B000(l, lbl_821CE7AC);
    }
  }
}
/* @@ end fn_8265AFA0 */

/* @@ begin fn_8265B000 */
extern void __cdecl __va_start(va_list *, ...);
extern void fn_8265B100(Log *l, const char *fmt, va_list ap);

void fn_8265B000(Log *l, const char *fmt, ...)
{
  va_list ap;
  __va_start(&ap, fmt);
  fn_8265B100(l, fmt, ap);
}
/* @@ end fn_8265B000 */

/* @@ begin fn_8265B048 */
extern void fn_8265B430(Log *l, unsigned char point, int n, const char *fmt, ...);

int fn_8265B048(unsigned int flags, unsigned int line, Instr *ins, Log *l)
{
  if ((flags & 1) != 0) {
    unsigned int kind;
    if ((ins->w4 & 0x800) != 0) {
      fn_8265B430(l, 0, line, "Absolute addressing is unsupported.");
    }
    kind = (ins->w4 >> 12) & 0xf;
    if (kind == 7 || kind == 8 || kind == 9 || kind == 11) {
      unsigned int *used = l->used;
      unsigned int r = ins->w0 & 0x1fff;
      used[r >> 5] |= 1 << (r & 0x1f);
    }
  }
  return 0;
}
/* @@ end fn_8265B048 */

/* @@ begin fn_8265B100 */
extern int _vsnprintf(char *buf, unsigned int size, const char *fmt, va_list ap);

void fn_8265B100(Log *l, const char *fmt, va_list ap)
{
  char buf[0x800];
  int n;
  if (l != 0 && l->hr >= 0) {
    n = _vsnprintf(buf, sizeof(buf), fmt, ap);
    if (n > 0) {
      if (l->cr) {
        char c = buf[0];
        unsigned char word;
        int hr;
        l->cr = 0;
        word = !(c == ' ' || c == '-' || (c >= '0' && c <= '9'));
        if (!word) {
          hr = l->write(l->ctx, " ", 1);
          if (hr < 0) {
            l->hr = hr;
          }
        }
      }
      {
        int hr = l->write(l->ctx, buf, n);
        if (hr < 0) {
          l->hr = hr;
        }
      }
    }
  }
}
/* @@ end fn_8265B100 */

/* @@ begin fn_8265B200 */
extern void __cdecl __va_start(va_list *, ...);
extern void fn_8265B100(Log *l, const char *fmt, va_list ap);

void fn_8265B200(Log *l, const char *fmt, ...)
{
  va_list ap;
  l->busy = 0;
  __va_start(&ap, fmt);
  fn_8265B100(l, fmt, ap);
}
/* @@ end fn_8265B200 */

/* @@ begin fn_8265B250 */
extern void fn_8265B200(Log *l, const char *fmt, ...);
extern char lbl_82196F10[];
extern char lbl_82196F18[];
extern char lbl_82196FAC[];

void fn_8265B250(Log *l, int yield, int predicateClean, unsigned char separate)
{
  const char *yes = lbl_82196F18;
  const char *no = lbl_82196F10;
  if ((unsigned char)(l->flags >> 6) & 1 || yield != 0) {
    if (separate) {
      fn_8265B200(l, lbl_82196FAC);
    }
    fn_8265B200(l, " Yield=%s", yield != 0 ? yes : no);
  }
  if ((unsigned char)(l->flags >> 6) & 1 || predicateClean == 0) {
    fn_8265B200(l, "    // PredicateClean=%s", predicateClean != 0 ? yes : no);
  }
}
/* @@ end fn_8265B250 */

/* @@ begin fn_8265B300 */
extern void fn_8265B200(Log *l, const char *fmt, ...);

void fn_8265B300(Log *l, const char *s)
{
  if ((l->flags & 0x10) != 0) {
    l->cr = 0;
    fn_8265B200(l, "%s", s);
    l->cr = 1;
  }
}
/* @@ end fn_8265B300 */

/* @@ begin fn_8265B358 */
extern void fn_8265B200(Log *l, const char *fmt, ...);
extern void fn_8265B300(Log *l, const char *s);
extern char lbl_82196582[];

void fn_8265B358(Log *l, const char *s, unsigned char sat)
{
  fn_8265B300(l, "\\cf2");
  fn_8265B200(l, "%s%s", s, sat ? "_sat" : lbl_82196582);
  fn_8265B300(l, "\\cf3");
}
/* @@ end fn_8265B358 */

/* @@ begin fn_8265B3C8 */
extern void fn_8265B200(Log *l, const char *fmt, ...);
extern void fn_8265B300(Log *l, const char *s);

void fn_8265B3C8(Log *l, const char *s)
{
  fn_8265B300(l, "\\cf5");
  fn_8265B200(l, "%s", s);
  fn_8265B300(l, "\\cf3");
}
/* @@ end fn_8265B3C8 */

/* @@ begin fn_8265B430 */
extern void __cdecl __va_start(va_list *, ...);
extern void fn_8265AF38(Log *l);
extern void fn_8265B100(Log *l, const char *fmt, va_list ap);
extern void fn_8265B200(Log *l, const char *fmt, ...);
extern void fn_8265B300(Log *l, const char *s);

void fn_8265B430(Log *l, unsigned char point, int n, const char *fmt, ...)
{
  va_list ap;
  fn_8265AF38(l);
  fn_8265B300(l, "\\cf4");
  fn_8265B200(l, "// ");
  if (point) {
    fn_8265B200(l, "%4d  ", n);
  } else {
    fn_8265B200(l, "%4d.%d ", n / 2, n % 2);
  }
  fn_8265B200(l, "Warning: ");
  __va_start(&ap, fmt);
  fn_8265B100(l, fmt, ap);
  fn_8265B300(l, "\\cf3");
  fn_8265AF38(l);
}
/* @@ end fn_8265B430 */
