/* Grouped HLSL frontend. Build as C with /O1. LTCG uses the diagnostics
 * in func_82980C18.c, name lookup in func_8297F4D8.c and type comparison
 * in func_8297F548.c. Keep per-function markers for grouped testing. */

typedef char *va_list;
typedef struct Compiler {
  int unk0;
  char *ctx;
  char pad8[0x48 - 0x8];
  int failed;
  int fatal;
} Compiler;
typedef unsigned char bool;
#define true 1
#define false 0
typedef int (*code)();
typedef struct {
  char pad[0xbd8];
  void *log;
} Owner_82983680;

typedef struct {
  unsigned int pad0 : 20;
  unsigned int m : 2;
  unsigned int low : 10;
} Bits_829843D0;
typedef struct {
  unsigned int f0;
  struct {
    char pad[0x3c];
    unsigned int f3c;
  } *f4;
} Ctx_829843D0;
typedef struct {
  char pad0[4];
  int kind;
  char pad1[8];
  int dim;
  char pad2[0x10];
  Bits_829843D0 bits;
} Node_829843D0;
typedef struct Obj_82985E60 {
  char pad[0x10];
  unsigned int f10;
  char pad2[0xc];
  struct Sub_82985E60 *f20;
} Obj_82985E60;
typedef struct Sub_82985E60 {
  char pad[0x18];
  unsigned int f18;
} Sub_82985E60;
typedef struct Obj_82985FA0 {
  char pad[0x10];
  unsigned int f10;
  char pad2[0xc];
  struct Sub_82985FA0 *f20;
} Obj_82985FA0;
typedef struct Sub_82985FA0 {
  char pad[0x18];
  unsigned int f18;
} Sub_82985FA0;

extern int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
extern unsigned int strlen(const char *);
#pragma intrinsic(strlen)

/* The payload after the list links depends on kind. For a type node the
 * fields at +0x10 and +0x14 hold shape and base. For an expression the
 * same words hold a type pointer and row count. */
typedef struct HlslNode {
  int *vtable;
  int kind;
  struct HlslNode *item, *next;
  struct HlslNode *type;
  unsigned int rows, columns;
  unsigned int dim1, dim2;
  unsigned int flags;
  int reserved[2];
  struct HlslNode *element;
} HlslNode;

typedef struct HlslLocation {
  unsigned __int64 words[4];
} HlslLocation;
typedef struct HlslType {
  int vtable, kind, pad[2], shape, base;
  HlslNode *subtype;
  unsigned int rows, cols, flags;
} HlslType;
extern const char lbl_82029464[];
extern const char lbl_82196582[];

/* fn_829850D0 has integer parameters in this unit. Its caller passes the
 * double's bit pattern in the fourth parameter. */
typedef union HlslLiteral {
  unsigned __int64 bits;
  double real;
} HlslLiteral;

/* @@ end of shared declarations */

extern void fn_82980C18(Compiler *c, int a, int b, const char *fmt, ...);
extern void fn_82980C90(Compiler *c, int a, int b, const char *fmt, ...);
extern void fn_82980D00(Compiler *c, int a, int b, const char *fmt, ...);
extern void *fn_82980D80(int param_1, void *param_2);

/* @@ begin fn_82980DE8 */
extern int fn_829301D0();
extern int fn_82930318();
extern int fn_82930CE0();
extern void fn_82980D00(Compiler *c, int a, int b, const char *fmt, ...);
extern int memcpy();

unsigned __int64 fn_82980DE8(int param_1, unsigned __int64 param_2, char *param_3)
{
  unsigned int length = 0, prefixLength = 0, scope, mem;
  char *name;
  if (param_3)
    length = strlen(param_3);
  if (*(char **)(param_1 + 0x14)) {
    char *parent = *(char **)(param_1 + 0x14);
    if (*(char **)(parent + 0x14))
      prefixLength = strlen(*(char **)(parent + 0x14));
  }
  if (prefixLength && length) {
    name = (char *)fn_829301D0(*(int *)(param_1 + 4), prefixLength + length + 3, 16);
    if (!name) {
      fn_82980D00((Compiler *)param_1, 0, 0, "internal error: out of memory");
      return 0xffffffff8007000e;
    }
    memcpy(name, *(char **)(*(int *)(param_1 + 0x14) + 0x14), prefixLength);
    name[prefixLength] = ':';
    name[prefixLength + 1] = ':';
    memcpy(name + prefixLength + 2, param_3, length);
    name[prefixLength + length + 2] = 0;
    param_3 = name;
  } else if (*(unsigned int *)(param_1 + 0x14) && !param_3) {
    param_3 = *(char **)(*(unsigned int *)(param_1 + 0x14) + 0x14);
  }
  mem = fn_82930318(0x24);
  if (mem)
    scope = fn_82930CE0(mem, param_2, param_3, 0, 0, *(int *)(param_1 + 0x14));
  else
    scope = 0;
  if (!scope) {
    fn_82980D00((Compiler *)param_1, 0, 0, "internal error: out of memory");
    return 0xffffffff8007000e;
  }
  *(unsigned int *)(param_1 + 0x14) = scope;
  return 0;
}
/* @@ end fn_82980DE8 */

/* @@ begin fn_82980F58 */
extern int fn_8297F280();

int fn_82980F58(int param_1)
{
  unsigned int iVar1;
  int uVar2;
  int *piVar3;

  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    fn_82980D00(param_1, 0, 0, "internal error: scope underflow");
    uVar2 = 0x80004005;
  } else {
    if (((*(int *)(iVar1 + 0x10) == 4) && (*(unsigned int *)(iVar1 + 0x20) != 0)) &&
        (*(int *)(*(int *)(iVar1 + 0x20) + 0x10) != 4)) {
      piVar3 = (int *)(iVar1 + 0x18);
      for (iVar1 = *(int *)(iVar1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
        *(int *)(*(int *)(iVar1 + 8) + 0x30) = 1;
        uVar2 = fn_8297F280(param_1, *(int *)(*(int *)(param_1 + 0x14) + 0x20), *(int *)(*piVar3 + 8));
        if (uVar2 < 0) {
          return uVar2;
        }
        iVar1 = *piVar3;
        piVar3 = (int *)(iVar1 + 0xc);
      }
      *piVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x20) + 0x18);
      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x20) + 0x18) =
          *(int *)(*(int *)(param_1 + 0x14) + 0x18);
      *(int *)(*(int *)(param_1 + 0x14) + 0x18) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = *(int *)(iVar1 + 0x20);
    *(int *)(iVar1 + 0x20) = 0;
    return 0;
  }
  return uVar2;
}
/* @@ end fn_82980F58 */

/* @@ begin fn_82981050 */
extern int fn_82930318();
extern int fn_82930430();
extern int fn_82930458();
extern int fn_829304E0();
extern int fn_8297F280();
extern int fn_8297F4D8();
extern void fn_82980C18(Compiler *c, int a, int b, const char *fmt, ...);
extern void fn_82980D00(Compiler *c, int a, int b, const char *fmt, ...);

unsigned int fn_82981050(int param_1, int param_2, int param_3)
{
  unsigned int scope = *(unsigned int *)(param_1 + 0x14);
  unsigned int parent, name, entry, decl, mem;
  int hr;
  if (!scope) {
    fn_82980D00((Compiler *)param_1, 0, 0, "internal error: scope missing");
    return 0x80004005;
  }
  name = *(int *)(param_2 + 0x14) + 0x10;
  for (entry = fn_8297F4D8(param_1, name, scope); entry; entry = *(unsigned int *)(entry + 12)) {
    decl = *(unsigned int *)(entry + 8);
    if (!*(int *)(decl + 0x30) && (*(int *)(param_2 + 0x10) != 2 || *(int *)(decl + 0x10) != 2)) {
      if (param_3 && fn_82930430(param_2, decl))
        return 0;
      fn_82980C18((Compiler *)param_1, name, 0xbbb, "redefinition of '%s'", *(char **)(name + 8));
      return 0x80004005;
    }
  }
  parent = *(unsigned int *)(scope + 0x20);
  if (parent && *(int *)(scope + 0x10) == 3 && *(int *)(parent + 0x10) == 2 &&
      (unsigned int)fn_8297F4D8(param_1, name, parent)) {
    fn_82980C18((Compiler *)param_1, name, 0xbdc, "redefinition of formal parameter '%s'",
                *(char **)(name + 8));
    return 0x80004005;
  }
  mem = fn_82930318(0x14);
  if (mem)
    entry = fn_829304E0(mem, 0, 0, "DeclStmts");
  else
    entry = 0;
  if (!entry)
    return 0x8007000e;
  decl = fn_82930458(param_2);
  *(unsigned int *)(entry + 8) = decl;
  if (!decl)
    return 0x8007000e;
  *(int *)(decl + 0x24) = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
  *(int *)(param_2 + 0x24) = *(int *)(*(int *)(entry + 8) + 0x24);
  *(int *)(*(int *)(entry + 8) + 0x28) = *(int *)(param_1 + 0x58);
  *(int *)(param_2 + 0x28) = *(int *)(*(int *)(entry + 8) + 0x28);
  ++*(int *)(param_1 + 0x58);
  *(int *)(entry + 12) = *(int *)(*(int *)(param_1 + 0x14) + 0x18);
  *(unsigned int *)(*(int *)(param_1 + 0x14) + 0x18) = entry;
  hr = fn_8297F280(param_1, *(int *)(param_1 + 0x14), *(int *)(entry + 8));
  return hr < 0 ? hr : 0;
}
/* @@ end fn_82981050 */

/* @@ begin fn_82981238 */
extern int fn_82930318();
extern int fn_82930458();
extern int fn_829304E0();
extern int fn_82930FC0();
extern void fn_82980C18(Compiler *c, int a, int b, const char *fmt, ...);

int fn_82981238(unsigned __int64 param_1, unsigned __int64 param_2, int param_3, int param_4,
                unsigned int param_5, unsigned __int64 param_6)
{
  unsigned int usage, mem, item, decl;
  if ((unsigned int)param_3) {
    usage = *(unsigned int *)(param_3 + 0x10);
    if (usage & ~8u) {
      if ((int)param_2 == 7)
        fn_82980C18(param_1, 0, 0xbe8, "invalid usage modifier applied to cbuffer");
      else if ((int)param_2 == 8)
        fn_82980C18(param_1, 0, 0xbe8, "invalid usage modifier applied to tbuffer");
      goto failure;
    }
    *(unsigned int *)(param_4 + 0x20) = usage;
    *(int *)(param_4 + 0x24) = fn_82930458(*(int *)(param_3 + 0x1c));
  }
  mem = fn_82930318(0x14);
  if (mem)
    item = fn_829304E0(mem, 0, 0, "CBUFFER");
  else
    item = 0;
  if (!item)
    goto failure;
  mem = fn_82930318(0x34);
  if (mem)
    decl = fn_82930FC0(mem, param_2, *(int *)(param_4 + 0x14), param_6, 0, param_4);
  else
    decl = 0;
  if (!decl)
    goto failure;
  if ((int)fn_82981050(param_1, decl, 0) < 0) {
failure:
    return 0;
  }
  *(unsigned int *)(item + 8) = decl;
  *(int *)(decl + 0x20) = param_4;
  *(unsigned int *)(decl + 0x1c) = param_5;
  return item;
}
/* @@ end fn_82981238 */

/* @@ begin fn_82981360 */
extern int fn_82930318();
extern int fn_829304E0();
extern int fn_82930FC0();

int fn_82981360(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                unsigned __int64 param_4)
{
  unsigned int item, decl, mem = fn_82930318(0x14);
  if (mem)
    item = fn_829304E0(mem, 0, 0, "NameSpace");
  else
    item = 0;
  if (!item)
    goto failure;
  mem = fn_82930318(0x34);
  if (mem)
    decl = fn_82930FC0(mem, 6, param_2, param_3, param_4, 0);
  else
    decl = 0;
  if (!decl)
    goto failure;
  *(unsigned int *)(item + 8) = decl;
  if ((int)fn_82981050(param_1, decl, 1) < 0)
    goto failure;
  return item;
failure:
  return 0;
}
/* @@ end fn_82981360 */

/* @@ begin fn_82981420 */
extern int fn_82930318();
extern int fn_829304E0();

unsigned __int64 fn_82981420(int param_1, unsigned int param_2)
{
  unsigned int mem = fn_82930318(0x14);
  unsigned int node;
  if (mem)
    node = fn_829304E0(mem, 0, *(unsigned int *)(param_1 + 0x10), "CBuffer");
  else
    node = 0;
  if (!node) {
    fn_82980D80(param_1, 0);
    return 0xffffffff8007000e;
  }
  *(unsigned int *)(param_1 + 0x10) = node;
  *(unsigned int *)(node + 8) = param_2;
  return 0;
}
/* @@ end fn_82981420 */

/* @@ begin fn_829814B0 */
extern void fn_82980D00(Compiler *c, int a, int b, const char *fmt, ...);

unsigned __int64 fn_829814B0(unsigned __int64 param_1, int param_2, unsigned __int64 param_3)
{
  HlslNode *node;
  if (!(unsigned int)param_2)
    return 0;
  node = (HlslNode *)param_2;
  switch (node->kind) {
  case 1:
    while ((unsigned int)param_2 && (node = (HlslNode *)param_2)->kind == 1) {
      fn_829814B0(param_1, (int)node->item, param_3);
      param_2 = (int)node->next;
    }
    if ((unsigned int)param_2)
      fn_829814B0(param_1, param_2, param_3);
    break;
  case 6:
    fn_829814B0(param_1, node->columns, param_3);
    break;
  case 8:
    fn_829814B0(param_1, (int)node->type, param_3);
    break;
  case 9:
    if ((int)param_3)
      node->flags |= 0x200;
    else
      node->flags &= ~0x200;
    break;
  case 11:
    fn_829814B0(param_1, (int)node->element, param_3);
    break;
  default:
    fn_82980D00(param_1, 0, 0, "internal error: unknown node");
  }
  return 0;
}
/* @@ end fn_829814B0 */

/* @@ begin fn_82981598 */
extern void fn_82980D00(Compiler *c, int a, int b, const char *fmt, ...);

unsigned int fn_82981598(unsigned __int64 param_1, int param_2)
{
  HlslNode *node;
  while ((unsigned int)param_2) {
    node = (HlslNode *)param_2;
    if (node->kind != 1)
      break;
    if ((int)fn_82981598(param_1, (int)node->item))
      return 1;
    param_2 = (int)node->next;
  }
  if (!(unsigned int)param_2)
    return 0;
  switch (node->kind) {
  case 6:
    return fn_82981598(param_1, node->columns);
  case 8:
    return fn_82981598(param_1, (int)node->type);
  case 9:
    return node->flags & 0x200;
  case 11:
    return fn_82981598(param_1, (int)node->element);
  default:
    fn_82980D00(param_1, 0, 0, "internal error: unknown node");
    return 0;
  }
}
/* @@ end fn_82981598 */

/* @@ begin fn_82981668 */
extern void fn_82980D00(Compiler *c, int a, int b, const char *fmt, ...);

unsigned __int64 fn_82981668(unsigned __int64 param_1, int param_2)
{
  HlslNode *node;
  while ((unsigned int)param_2) {
    node = (HlslNode *)param_2;
    if (node->kind != 1)
      break;
    if (!(int)fn_82981668(param_1, (int)node->item))
      return 0;
    param_2 = (int)node->next;
  }
  if (!(unsigned int)param_2)
    return 1;
  switch (node->kind) {
  case 6:
    return fn_82981668(param_1, node->columns);
  case 8:
    return fn_82981668(param_1, (int)node->type);
  case 9:
    if ((unsigned int)node->type >= 3)
      return 0;
    return 1;
  case 11:
    return fn_82981668(param_1, (int)node->element);
  default:
    fn_82980D00(param_1, 0, 0, "internal error: unknown node");
    return 0;
  }
}
/* @@ end fn_82981668 */

/* @@ begin fn_82981738 */
extern void fn_82980D00(Compiler *c, int a, int b, const char *fmt, ...);

__int64 fn_82981738(unsigned __int64 param_1, int param_2)
{
  HlslNode *node = (HlslNode *)param_2;
  __int64 count = 0;
  while (node && node->kind == 1) {
    count += fn_82981738(param_1, (int)node->item);
    node = node->next;
  }
  if (!node)
    return count;
  switch (node->kind) {
  case 6:
    return count + fn_82981738(param_1, node->columns);
  case 8:
    return count + fn_82981738(param_1, (int)node->type) * node->rows;
  case 9:
    return count + (__int64)node->dim1 * node->dim2;
  case 11:
    return count + fn_82981738(param_1, (int)node->element);
  default:
    fn_82980D00(param_1, 0, 0, "internal error: unknown node");
    return 0;
  }
}
/* @@ end fn_82981738 */

/* @@ begin fn_82981820 */
extern int fn_828F6FA8();
extern __int64 fn_82981738();
extern const char lbl_82001414[]; /* vertexshader */
extern const char lbl_82001424[]; /* pixelshader */
extern const char lbl_82005D48[]; /* Buffer */
extern const char lbl_8200ED9C[]; /* string */
extern const char lbl_82024A3C[]; /* NULL */
extern const char lbl_8202F414[]; /* vertexfragment */
extern const char lbl_8202F488[]; /* int */
extern const char lbl_8202F48C[]; /* void */
extern const char lbl_8202F4C8[]; /* sampler */
extern const char lbl_8202F4E0[]; /* bool */
extern const char lbl_8204E0AC[]; /* TriangleStream */
extern const char lbl_8204E0BC[]; /* LineStream */
extern const char lbl_8204E0C8[]; /* PointStream */
extern const char lbl_8204E0D4[]; /* stateblock */
extern const char lbl_8204E0E0[]; /* pixelfragment */
extern const char lbl_8204E100[]; /* samplerCUBE */
extern const char lbl_8204E10C[]; /* sampler3D */
extern const char lbl_8204E118[]; /* sampler2D */
extern const char lbl_8204E124[]; /* sampler1D */
extern const char lbl_8204E144[]; /* Texture2DMS */
extern const char lbl_8204E150[]; /* Texture2DArray */
extern const char lbl_8204E160[]; /* Texture1DArray */
extern const char lbl_8204E170[]; /* TextureCube */
extern const char lbl_8204E17C[]; /* Texture3D */
extern const char lbl_8204E188[]; /* Texture2D */
extern const char lbl_8204E194[]; /* Texture1D */
extern const char lbl_8204E1F0[]; /* double */
extern const char lbl_8204E1F8[]; /* half */
extern const char lbl_8204E200[]; /* uint */
extern const char lbl_821C4554[]; /* texture */
extern const char lbl_821C8054[]; /* float */

char *fn_82981820(unsigned __int64 param_1, int param_2, int param_3, int param_4)
{
  char buf[256];
  const char *text = buf, *prefix, *base;
  unsigned int length;
  HlslNode *inner, *node = (HlslNode *)param_4;
  if (!(unsigned int)param_3)
    return 0;
  if (!node) {
    text = lbl_8202F48C;
  } else {
    switch (node->kind) {
    case 1:
      prefix = (int)fn_82981598(param_1, (int)node) ? "const " : lbl_82196582;
      fn_828F6FA8(buf, 255, "%sstruct{%u}", prefix, (unsigned int)fn_82981738(param_1, (int)node));
      break;
    case 8:
      inner = node;
      while (inner->kind == 8)
        inner = inner->type;
      length = (unsigned int)fn_82981820(param_1, (int)buf, 255, (int)inner);
      while (node->kind == 8) {
        fn_828F6FA8(buf + length, 255 - length, "[%u]", node->rows);
        length += strlen(buf + length);
        node = node->type;
      }
      break;
    case 9:
      prefix = (node->flags & 0x200) ? "const " : lbl_82196582;
      switch (node->rows) {
      case 0:
        base = lbl_8202F4E0;
        break;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        base = lbl_8202F488;
        break;
      case 6:
      case 7:
      case 8:
      case 9:
        base = lbl_8204E200;
        break;
      case 10:
      case 0xc:
        base = lbl_821C8054;
        break;
      case 0xb:
        base = lbl_8204E1F8;
        break;
      case 0xd:
        base = lbl_8204E1F0;
        break;
      case 0xe:
      case 0x10:
        base = "snorm float";
        break;
      case 0xf:
        base = "snorm half";
        break;
      case 0x11:
        base = "snorm double";
        break;
      case 0x12:
      case 0x14:
        base = "unorm float";
        break;
      case 0x13:
        base = "unorm half";
        break;
      case 0x15:
        base = "unorm double";
        break;
      case 0x16:
        base = lbl_82024A3C;
        break;
      case 0x17:
        base = lbl_8200ED9C;
        break;
      case 0x18:
        base = lbl_821C4554;
        break;
      case 0x19:
        base = lbl_8204E194;
        break;
      case 0x1b:
        base = lbl_8204E188;
        break;
      case 0x1d:
        base = lbl_8204E17C;
        break;
      case 0x1e:
        base = lbl_8204E170;
        break;
      case 0x1a:
        base = lbl_8204E160;
        break;
      case 0x1c:
        base = lbl_8204E150;
        break;
      case 0x1f:
        base = lbl_8204E144;
        break;
      case 0x20:
        base = "Texture2DArrayMS";
        break;
      case 0x27:
        base = lbl_82005D48;
        break;
      case 0x21:
        base = lbl_8202F4C8;
        break;
      case 0x22:
        base = lbl_8204E124;
        break;
      case 0x23:
        base = lbl_8204E118;
        break;
      case 0x24:
        base = lbl_8204E10C;
        break;
      case 0x25:
        base = lbl_8204E100;
        break;
      case 0x2a:
        base = lbl_82001424;
        break;
      case 0x2b:
        base = lbl_82001414;
        break;
      case 0x2c:
        base = "geometryshader";
        break;
      case 0x2d:
        base = lbl_8204E0E0;
        break;
      case 0x2e:
        base = lbl_8202F414;
        break;
      case 0x2f:
        base = lbl_8204E0D4;
        break;
      case 0x33:
        base = lbl_8204E0C8;
        break;
      case 0x34:
        base = lbl_8204E0BC;
        break;
      case 0x35:
        base = lbl_8204E0AC;
        break;
      default:
        base = "unknown";
        break;
      }

      switch ((int)node->type) {
      case 1:
        fn_828F6FA8(buf, 255, "%s%s%u", prefix, base, node->dim2);
        break;
      case 2:
        fn_828F6FA8(buf, 255, "%s%s%ux%u", prefix, base, node->dim1, node->dim2);
        break;
      default:
        fn_828F6FA8(buf, 255, "%s%s", prefix, base);
        break;
      }
      break;
    default:
      text = "unknown";
    }
  }
  length = strlen(text);
  if (length > (unsigned int)param_3 - 1)
    length = param_3 - 1;
  memcpy((void *)param_2, text, length);
  ((char *)param_2)[length] = 0;
  return (char *)length;
}
/* @@ end fn_82981820 */

/* @@ begin fn_82981C40 */
extern void fn_82980D00(Compiler *c, int a, int b, const char *fmt, ...);
extern __int64 fn_82981738();

unsigned __int64 fn_82981C40(unsigned __int64 param_1, int param_2, unsigned int param_3, int param_4)
{
  HlslNode *node = (HlslNode *)param_2;
  HlslNode *result = (HlslNode *)param_4;
  unsigned int count, kind;
  while (node) {
    switch (node->kind) {
    case 1:
      count = fn_82981738(param_1, (int)node->item);
      if (param_3 < count) {
        node = node->item;
      } else {
        param_3 -= count;
        node = node->next;
      }
      break;
    case 6:
      node = (HlslNode *)node->columns;
      break;
    case 8:
      node = node->type;
      count = fn_82981738(param_1, (int)node);
      if (!count)
        return 0xffffffff80004005;
      param_3 %= count;
      break;
    case 9:
      switch ((unsigned int)node->type) {
      case 0:
      case 1:
      case 2:
        result->type = 0;
        break;
      case 3:
        result->type = (HlslNode *)3;
        break;
      }
      kind = node->rows;
      result->dim1 = 1;
      result->dim2 = 1;
      result->rows = kind;
      result->flags = node->flags & 0x200;
      return 0;
    case 11:
      node = node->element;
      break;
    default:
      fn_82980D00(param_1, 0, 0, "internal error: unknown node");
      return 0;
    }
  }
  return 0xffffffff80004005;
}
/* @@ end fn_82981C40 */

/* @@ begin fn_82981D78 */

int fn_82981D78(unsigned int *param_1, int param_2)
{
  unsigned int uVar1;
  int iVar2;

  if ((*param_1 & 0x2100000) != 0) {
    for (uVar1 = param_1[5]; uVar1 != 0; uVar1 = *(unsigned int *)(uVar1 + 0x20)) {
      iVar2 = *(int *)(uVar1 + 0x10);
      if (iVar2 == 2 || iVar2 == 3 || iVar2 == 4) {
        fn_82980C18(param_1, param_1 + 10, 0xbf8, "object literals are not allowed inside functions");
        return 0;
      }
    }
  }
  return param_2;
}
/* @@ end fn_82981D78 */

/* @@ begin fn_82981DF8 */
extern double sqrt(double);
extern int fn_8265C940();
extern int fn_8265C990();
extern int fn_8297FBF0();
extern int fn_829803A8(double, void *);
extern __int64 fn_829860E0(unsigned __int64, unsigned __int64, __int64);
extern double sin();
extern double cos();
extern double fn_82F64A40();
extern double fn_82F64F30();
extern double fn_82F65018();
extern double fn_82F655D8();
extern double fn_82F65D50();
extern double fn_82F65E18();
extern double fn_82F65E20();
extern double tan();
extern double fn_82F68918();
extern double fn_82F6A7A0();
extern double fn_82F6B2A8();
extern int fn_82F6DFB0();
extern int fn_82F6DFD0();
extern int fn_82F6E018();
extern double fn_82F6EF10();
extern double fn_82F6F010();
extern double fn_82F6F278();
extern const double lbl_82005710;
extern const double lbl_8200E890;
extern const double lbl_820105A0;
extern float lbl_8202DDF8;
extern const double lbl_8202DE58;
extern const double lbl_8202DE60;

extern double fabs(double);
#pragma intrinsic(fabs, sqrt)

typedef struct Constant {
  int kind, reserved;
  double number;
} Constant;

typedef struct Expression {
  int vtable, kind;
  HlslNode *item, *next;
  HlslType *type;
  unsigned int rows, cols;
  int op;
  struct Expression *left, *right;
  int leftFirst, reserved;
  HlslLocation location;
} Expression;

/* The recursive evaluator needs the HRESULT, while the exported entry is void. */
__forceinline int hlslEvaluateIntrinsic(unsigned __int64 compiler, Expression *expr, Constant *out)
{
  Expression *args[4];
  unsigned int sizes[4];
  Constant *data[4];
  Constant *a, *b, *c;
  HlslNode *call, *it;
  unsigned int count, i, j, k, rows, cols, inner, n;
  double t, u, v, sum, p, q, r, s, x, y;
  int status, error;

  if (!expr)
    return out ? 0x80004005 : 0;
  if (expr->kind != 14)
    return 0x80004005;
  count = expr->rows * expr->cols;
  if (expr->op != 0x20)
    return 0x80004005;
  call = (HlslNode *)expr->right;
  for (i = 0; i < 4; ++i) {
    args[i] = 0;
    sizes[i] = 0;
    data[i] = 0;
  }
  for (it = call->item, i = 0; it; it = it->next, ++i) {
    Expression *arg = (Expression *)it->item;
    if (!arg || arg->kind != 14)
      continue;
    if (i >= 4)
      goto invalid;
    args[i] = arg;
    sizes[i] = arg->cols * arg->rows;
    data[i] = (Constant *)fn_8265C940(sizes[i] * sizeof(Constant), 0x24810000);
    if (!data[i]) {
      status = 0x8007000e;
      goto done;
    }
    status = fn_829860E0(compiler, (unsigned int)args[i], (unsigned int)data[i]);
    if (status < 0)
      goto done;
    for (j = 0; j < sizes[i]; ++j) {
      status = fn_8297FBF0(compiler, &data[i][j].number, &data[i][j], &expr->location);
      if (status < 0)
        goto done;
      data[i][j].kind = 3;
    }
  }

  a = data[0];
  b = data[1];
  c = data[2];
  switch (expr->left->item->columns) {
  case 0x0:
    for (i = 0; i < count; ++i)
      out[i].number = fabs(a[i].number);
    break;
  case 0x1:
    for (i = 0; i < count; ++i) {
      if (a[i].number < lbl_8200E890 || a[i].number > 1.0)
        goto invalid;
      out[i].number = fn_82F65E18(a[i].number);
    }
    break;
  case 0x2:
    out[0].number = 1.0;
    for (i = 0; i < count; ++i) {
      if (a[i].number == lbl_82005710) {
        out[0].number = lbl_82005710;
        break;
      }
    }
    break;
  case 0x3:
    out[0].number = lbl_82005710;
    for (i = 0; i < count; ++i) {
      if (a[i].number != lbl_82005710) {
        out[0].number = 1.0;
        break;
      }
    }
    break;
  case 0x4:
    for (i = 0; i < count; ++i) {
      if (a[i].number < lbl_8200E890 || a[i].number > 1.0)
        goto invalid;
      out[i].number = fn_82F65D50(a[i].number);
    }
    break;
  case 0x6:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F64F30(a[i].number);
    break;
  case 0x7:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F65018(a[i].number, b[i].number);
    break;
  case 0x8:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F6B2A8(a[i].number);
    break;
  case 0x9:
    for (i = 0; i < count; ++i) {
      t = a[i].number;
      out[i].number = t < b[i].number ? b[i].number : t > c[i].number ? c[i].number : t;
    }
    break;
  case 0xb:
    for (i = 0; i < count; ++i)
      out[i].number = cos(a[i].number);
    break;
  case 0xc:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F6F278(a[i].number);
    break;
  case 0xd:
    out[0].number = a[1].number * b[2].number - b[1].number * a[2].number;
    out[1].number = b[0].number * a[2].number - a[0].number * b[2].number;
    out[2].number = b[1].number * a[0].number - b[0].number * a[1].number;
    break;
  case 0x10:
    for (i = 0; i < count; ++i)
      out[i].number = lbl_82005710;
    break;
  case 0x11:
    for (i = 0; i < count; ++i)
      out[i].number = lbl_82005710;
    break;
  case 0x12:
    for (i = 0; i < count; ++i)
      out[i].number = a[i].number * lbl_8202DE60;
    break;
  case 0x13:
    switch (args[0]->rows) {
    case 1:
      out[0].number = a[0].number;
      break;
    case 2:
      out[0].number = a[0].number * a[3].number - a[1].number * a[2].number;
      break;
    case 3:
      out[0].number = a[0].number * (a[4].number * a[8].number - a[5].number * a[7].number) -
                      a[1].number * (a[3].number * a[8].number - a[6].number * a[5].number) +
                      a[2].number * (a[3].number * a[7].number - a[6].number * a[4].number);
      break;
    case 4:
      p = a[8].number * a[15].number - a[12].number * a[11].number;
      q = a[8].number * a[14].number - a[12].number * a[10].number;
      r = a[10].number * a[15].number - a[11].number * a[14].number;
      s = a[9].number * a[15].number - a[13].number * a[11].number;
      x = a[8].number * a[13].number - a[12].number * a[9].number;
      y = a[9].number * a[14].number - a[13].number * a[10].number;
      out[0].number = (a[5].number * r - a[6].number * s + a[7].number * y) * a[0].number -
                      (a[4].number * r - p * a[6].number + q * a[7].number) * a[1].number +
                      (a[4].number * s - p * a[5].number + x * a[7].number) * a[2].number -
                      (a[4].number * y - q * a[5].number + x * a[6].number) * a[3].number;
      break;
    default:
      goto invalid;
    }
    break;
  case 0x15:
    sum = lbl_82005710;
    for (i = 0; i < count; ++i) {
      t = a[i].number - b[i].number;
      sum += t * t;
    }
    out[0].number = sqrt(sum);
    break;
  case 0x16:
    out[0].number = lbl_82005710;
    for (i = 0; i < sizes[0]; ++i)
      out[0].number += b[i].number * a[i].number;
    break;
  case 0x17:
    out[0].number = 1.0;
    out[1].number = b[1].number * a[1].number;
    out[2].number = a[2].number;
    out[3].number = b[3].number;
    break;
  case 0x18:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F64A40(a[i].number);
    break;
  case 0x19:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F655D8(2.0, a[i].number);
    break;
  case 0x1a:
    sum = lbl_82005710;
    for (i = 0; i < count; ++i)
      sum += c[i].number * b[i].number;
    for (i = 0; i < count; ++i)
      out[i].number = sum < lbl_82005710 ? a[i].number : -a[i].number;
    break;
  case 0x1b:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F68918(a[i].number);
    break;
  case 0x1c:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F6A7A0(a[i].number, b[i].number);
    break;
  case 0x1d:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F6DFB0(a[i].number) ? a[i].number - fn_82F68918(a[i].number) : lbl_82005710;
    break;
  case 0x1f:
    for (i = 0; i < count; ++i)
      out[i].number = lbl_82005710;
    break;
  case 0x20:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F6DFB0(a[i].number) ? 1.0 : lbl_82005710;
    break;
  case 0x21:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F6DFB0(a[i].number) ? lbl_82005710 : 1.0;
    break;
  case 0x22:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F6DFD0(a[i].number) ? 1.0 : lbl_82005710;
    break;
  case 0x23:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F655D8(2.0, b[i].number) * a[i].number;
    break;
  case 0x24:
    sum = lbl_82005710;
    for (i = 0; i < count; ++i)
      sum += a[i].number * a[i].number;
    out[0].number = sqrt(sum);
    break;
  case 0x25:
    for (i = 0; i < count; ++i)
      out[i].number = (b[i].number - a[i].number) * c[i].number + a[i].number;
    break;
  case 0x26:
    out[0].number = 1.0;
    out[2].number = lbl_82005710;
    out[3].number = 1.0;
    out[1].number = lbl_82005710;
    if (a[0].number > lbl_82005710) {
      out[1].number = a[0].number;
      if (b[0].number > lbl_82005710)
        out[2].number = fn_82F655D8(b[0].number, c[0].number);
    }
    break;
  case 0x28:
    for (i = 0; i < count; ++i) {
      if (a[i].number <= lbl_82005710)
        goto invalid;
      out[i].number = fn_82F65E20(a[i].number);
    }
    break;
  case 0x29:
    for (i = 0; i < count; ++i) {
      if (a[i].number <= lbl_82005710)
        goto invalid;
      out[i].number = fn_82F65E20(a[i].number) / fn_82F65E20(10.0);
    }
    break;
  case 0x2a:
    for (i = 0; i < count; ++i) {
      if (a[i].number <= lbl_82005710)
        goto invalid;
      out[i].number = fn_82F65E20(a[i].number) / fn_82F65E20(2.0);
    }
    break;
  case 0x2b:
    for (i = 0; i < count; ++i)
      out[i].number = a[i].number > b[i].number ? a[i].number : b[i].number;
    break;
  case 0x2c:
    for (i = 0; i < count; ++i)
      out[i].number = a[i].number < b[i].number ? a[i].number : b[i].number;
    break;
  case 0x2e:
  case 0x2f:
  case 0x30:
    for (i = 0; i < count; ++i)
      out[i].number = b[i].number * a[0].number;
    break;
  case 0x31:
  case 0x34:
    for (i = 0; i < count; ++i)
      out[i].number = a[i].number * b[0].number;
    break;
  case 0x32:
  case 0x33:
  case 0x35:
  case 0x36:
    rows = args[0]->rows;
    inner = args[0]->cols;
    if (args[1]->type->shape == 1) {
      n = args[1]->cols;
      cols = args[1]->rows;
    } else {
      n = args[1]->rows;
      cols = args[1]->cols;
    }
    if (inner != n || rows * cols != count)
      goto invalid;
    for (i = 0; i < rows; ++i) {
      for (j = 0; j < cols; ++j) {
        sum = lbl_82005710;
        for (k = 0; k < inner; ++k)
          sum += a[i * inner + k].number * b[k * cols + j].number;
        out[i * cols + j].number = sum;
      }
    }
    break;
  case 0x38:
    sum = lbl_82005710;
    for (i = 0; i < count; ++i)
      sum += a[i].number * a[i].number;
    if (sum != lbl_82005710)
      sum = 1.0 / sqrt(sum);
    for (i = 0; i < count; ++i)
      out[i].number = a[i].number * sum;
    break;
  case 0x39:
    for (i = 0; i < count; ++i) {
      out[i].number = fn_82F655D8(a[i].number, b[i].number);
      error = fn_82F6E018(out[i].number);
      if (error > 0 && error <= 2)
        goto invalid;
    }
    break;
  case 0x3a:
    for (i = 0; i < count; ++i)
      out[i].number = a[i].number * lbl_8202DE58;
    break;
  case 0x3e:
    sum = lbl_82005710;
    for (i = 0; i < count; ++i)
      sum += b[i].number * a[i].number;
    for (i = 0; i < count; ++i)
      out[i].number = a[i].number - sum * b[i].number * 2.0;
    break;
  case 0x3f:
    t = c[0].number;
    sum = lbl_82005710;
    for (i = 0; i < count; ++i)
      sum += b[i].number * a[i].number;
    u = 1.0 - (1.0 - sum * sum) * t * t;
    if (u < lbl_82005710) {
      for (i = 0; i < count; ++i)
        out[i].number = lbl_82005710;
    } else {
      for (i = 0; i < count; ++i)
        out[i].number = a[i].number * t - (sum * t + sqrt(u)) * b[i].number;
    }
    break;
  case 0x40:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F68918(a[i].number + 0.5);
    break;
  case 0x41:
    for (i = 0; i < count; ++i) {
      if (a[i].number <= lbl_82005710)
        goto invalid;
      out[i].number = 1.0 / sqrt(a[i].number);
    }
    break;
  case 0x42:
    for (i = 0; i < count; ++i)
      out[i].number = a[i].number < lbl_82005710 ? lbl_82005710 : a[i].number > 1.0 ? 1.0 : a[i].number;
    break;
  case 0x43:
    for (i = 0; i < count; ++i)
      out[i].number = a[i].number < lbl_82005710   ? lbl_8200E890
                      : a[i].number > lbl_82005710 ? 1.0
                                                   : lbl_82005710;
    break;
  case 0x44:
    for (i = 0; i < count; ++i)
      out[i].number = sin(a[i].number);
    break;
  case 0x46:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F6F010(a[i].number);
    break;
  case 0x47:
    for (i = 0; i < count; ++i) {
      v = c[i].number;
      if (v < a[i].number)
        out[i].number = lbl_82005710;
      else if (v < b[i].number) {
        t = (v - a[i].number) / (b[i].number - a[i].number);
        out[i].number = t * t * lbl_820105A0 - t * t * t * 2.0;
      } else
        out[i].number = 1.0;
    }
    break;
  case 0x48:
    for (i = 0; i < count; ++i) {
      if (a[i].number < lbl_82005710)
        goto invalid;
      out[i].number = sqrt(a[i].number);
    }
    break;
  case 0x49:
    for (i = 0; i < count; ++i)
      out[i].number = b[i].number >= a[i].number ? 1.0 : lbl_82005710;
    break;
  case 0x4a:
    for (i = 0; i < count; ++i)
      out[i].number = tan(a[i].number);
    break;
  case 0x4b:
    for (i = 0; i < count; ++i)
      out[i].number = fn_82F6EF10(a[i].number);
    break;
  case 0x87:
    for (i = 0; i < args[0]->cols; ++i)
      for (j = 0; j < args[0]->rows; ++j)
        out[i * expr->cols + j].number = a[j * args[0]->cols + i].number;
    break;
  case 0x89:
    out[0].number = a[2].number * lbl_8202DDF8;
    out[1].number = a[1].number * lbl_8202DDF8;
    out[2].number = a[0].number * lbl_8202DDF8;
    out[3].number = a[3].number * lbl_8202DDF8;
    break;
  default:
    goto invalid;
  }
  for (it = call->next; it; it = it->next)
    if (it->item)
      goto invalid;
  for (i = 0; i < count; ++i) {
    status = fn_829803A8(out[i].number, &out[i]);
    if (status < 0)
      goto done;
  }
  status = 0;
  goto done;
invalid:
  status = 0x80004005;
done:
  for (i = 0; i < 4; ++i)
    fn_8265C990(data[i], 0x24810000);
  return status;
}

void fn_82981DF8(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3)
{
  hlslEvaluateIntrinsic(param_1, (Expression *)param_2, (Constant *)param_3);
}
/* @@ end fn_82981DF8 */

/* @@ begin fn_82983380 */
extern __int64 fn_82981738();

void fn_82983380(unsigned __int64 param_1, int param_2)
{
  HlslNode *node = (HlslNode *)param_2;
  HlslNode *type;
  if (node && node->kind == 14) {
    type = node->type;
    if (!type) {
      node->rows = 0;
      node->columns = 0;
      return;
    }
    if (type->kind == 9) {
      node->rows = type->dim1;
      node->columns = type->dim2;
      return;
    }
    node->rows = 1;
    node->columns = fn_82981738(param_1, (int)type);
  }
}
/* @@ end fn_82983380 */

/* @@ begin fn_82983408 */
extern int fn_828F6FA8();
extern int fn_829301D0();
extern int fn_82930318();
extern int fn_82930940();

int fn_82983408(int param_1, int param_2, int param_3)
{
  unsigned int mem, node, size;
  char *result, *suffix;
  char digits[16];
  unsigned int number;

  if (!(unsigned int)param_2 || *(int *)(param_2 + 4) != 3 ||
      (*(int *)(param_2 + 0x10) != 2 && *(int *)(param_2 + 0x10) != 3) || !(unsigned int)param_3 ||
      *(int *)(param_3 + 4) != 3 || *(int *)(param_3 + 0x10) != 9)
    return 0;
  mem = fn_82930318(0x30);
  if (mem)
    node = fn_82930940(mem, param_3 + 0x10);
  else
    node = 0;
  if (!node)
    return 0;
  number = *(unsigned int *)(param_2 + 0x18);
  suffix = *(char **)(param_3 + 0x18);
  fn_828F6FA8(digits, sizeof(digits), "%u", number);
  size = strlen(digits) + strlen(suffix) + 1;
  result = (char *)fn_829301D0(*(unsigned int *)(param_1 + 4), size, 1);
  if (!result)
    return 0;
  fn_828F6FA8(result, size, "%u%s", number, suffix);
  *(char **)(node + 0x18) = result;
  return node;
}
/* @@ end fn_82983408 */

/* @@ begin fn_82983550 */
extern int fn_828F6FA8();
extern int fn_829301D0();
extern int fn_82930318();
extern int fn_82930940();

int fn_82983550(int param_1, int param_2, int param_3)
{
  unsigned int mem, node, size;
  char *result, *suffix;
  char *prefix;

  if (!(unsigned int)param_2 || *(int *)(param_2 + 4) != 3 || *(int *)(param_2 + 0x10) != 10 ||
      !(unsigned int)param_3 || *(int *)(param_3 + 4) != 3 || *(int *)(param_3 + 0x10) != 10)
    return 0;
  mem = fn_82930318(0x30);
  if (mem)
    node = fn_82930940(mem, param_2 + 0x10);
  else
    node = 0;
  if (!node)
    return 0;
  prefix = *(char **)(param_2 + 0x18);
  suffix = *(char **)(param_3 + 0x18);
  size = strlen(prefix) + strlen(suffix) + 1;
  result = (char *)fn_829301D0(*(unsigned int *)(param_1 + 4), size, 1);
  if (!result)
    return 0;
  fn_828F6FA8(result, size, "%s%s", prefix, suffix);
  result[size - 1] = 0;
  *(char **)(node + 0x18) = result;
  return node;
}
/* @@ end fn_82983550 */

/* @@ begin fn_82983680 */
extern void __cdecl __va_start(va_list *, ...);
extern void fn_82980A08(void *log, const char *fmt, va_list ap);

void fn_82983680(Owner_82983680 *o, const char *fmt, ...)
{
  va_list ap;
  __va_start(&ap, fmt);
  fn_82980A08(o->log, fmt, ap);
}
/* @@ end fn_82983680 */

/* @@ begin fn_829836D0 */
extern void __cdecl __va_start(va_list *, ...);
extern void fn_82980A08(void *log, const char *fmt, va_list ap);

void fn_829836D0(void *log, const char *fmt, ...)
{
  va_list ap;
  __va_start(&ap, fmt);
  fn_82980A08(log, fmt, ap);
}
/* @@ end fn_829836D0 */

/* @@ begin fn_82983718 */
extern int fn_82930318();
extern int fn_829304E0();
extern int fn_82930940();
extern int fn_82930FC0();
extern int fn_82931D48();
extern int fn_82931F90();
extern int fn_82932548();
extern int fn_829334D8();
extern int fn_8297F458();
extern int fn_8297F800();
extern __int64 fn_82981738();
extern unsigned __int64 fn_82981C40();

typedef struct IntrinsicArg {
  const char *name;
  unsigned int flags;
  int shape;
  const int *shapes;
  int base;
  const int *bases;
  int rows, cols;
} IntrinsicArg;

typedef struct Intrinsic {
  int opcode;
  IntrinsicArg arg[7];
} Intrinsic;

unsigned __int64 fn_82983718(unsigned __int64 param_1, __int64 param_2, unsigned __int64 param_3,
                             int *param_4, int param_5, int param_6, int *param_7, int *param_8)
{
  const Intrinsic *table = (const Intrinsic *)param_2;
  const Intrinsic *match;
  const IntrinsicArg *spec;
  HlslNode *args = (HlslNode *)param_6, *arg, *item, *entry, **tail;
  HlslType *type, left, right;
  int shapes[7], bases[7];
  unsigned int sizes[7];
  const int *allowed;
  unsigned int lo, hi, mid, index, i, next, mem, decl, name, var, func, value;
  int cmp, shape, dim;
  const char *key;
  if (param_7)
    *param_7 = 0;
  if (param_8)
    *param_8 = 0;
  for (arg = args; arg; arg = arg->next) {
    item = arg->item;
    if (!item || item->kind != 14 || !item->type || (item->type->kind != 9 && item->type->kind != 1))
      break;
  }
  if (arg)
    return 1;

  /* Equal names form a contiguous range of overloads. */
  lo = 0;
  hi = (unsigned int)param_3;
  while (lo < hi) {
    key = *(const char **)(param_5 + 8);
    mid = (lo + hi) >> 1;
    cmp = strcmp(key, table[mid].arg[0].name);
    if (cmp > 0)
      lo = mid + 1;
    else if (cmp < 0)
      hi = mid;
    else {
      lo = mid;
      hi = mid + 1;
      while (lo && !strcmp(key, table[lo - 1].arg[0].name))
        --lo;
      while (hi < (unsigned int)param_3 && !strcmp(key, table[hi].arg[0].name))
        ++hi;
      break;
    }
  }
  if (lo == hi)
    return 1;
  for (index = lo; index < hi; ++index) {
    match = table + index;
    for (i = 0; i < 7; ++i)
      sizes[i] = -1;
    for (i = 0; i < 7; ++i)
      bases[i] = 0x37;
    for (i = 0; i < 7; ++i)
      shapes[i] = 5;
    fn_82931D48(&left);
    fn_82931D48(&right);
    i = 1;
    for (arg = args; arg; arg = arg->next) {
      if (i >= 7 || !match->arg[i].name)
        break;
      spec = &match->arg[i];
      if (spec->shape == -1) {
        ++i;
        continue;
      }
      type = (HlslType *)arg->item->type;
      if (type->kind != 9)
        break;
      if (spec->shape != -2) {
        shape = shapes[spec->shape];
        if (shape == 5 || (shape == 0 && (type->shape == 1 || type->shape == 2))) {
          shapes[spec->shape] = type->shape;
        } else if (type->shape == 0) {
          if (shape != 0 && shape != 1 && shape != 2)
            break;
        } else if (type->shape != shape)
          break;
        if (bases[spec->base] == 0x37) {
          bases[spec->base] = type->base;
        } else {
          left.base = bases[spec->base];
          right.base = type->base;
          if (fn_8297F800(param_1, &left, &right, &bases[spec->base]) < 0)
            break;
        }
      }
      if (type->shape) {
        dim = spec->rows;
        if (dim < 0) {
          if (type->rows < sizes[~dim])
            sizes[~dim] = type->rows;
        } else if (type->rows < (unsigned int)dim)
          break;
        dim = spec->cols;
        if (dim < 0) {
          if (type->cols < sizes[~dim])
            sizes[~dim] = type->cols;
        } else if (type->cols < (unsigned int)dim)
          break;
      }
      if ((spec->flags & 0x20) && (int)fn_82981598(param_1, (int)type))
        break;
      if (spec->shape != -2)
        ++i;
    }
    if (arg || (i < 7 && match->arg[i].name && match->arg[i].shape != -2))
      continue;
    spec = &match->arg[0];
    if (spec->flags && spec->shape != -1) {
      if (shapes[spec->shape] == 5)
        shapes[spec->shape] = *spec->shapes;
      if (bases[spec->base] == 0x37)
        bases[spec->base] = *spec->bases;
    }
    for (i = 0; i < 7; ++i) {
      spec = &match->arg[i];
      if (spec->shape == -1)
        continue;
      allowed = spec->shapes;
      if (allowed) {
        if (shapes[i] == 5)
          shapes[i] = *allowed;
        else {
          if (shapes[i] == 0 && (*allowed == 1 || *allowed == 2))
            shapes[i] = *allowed;
          else
            while (*allowed != 5 && shapes[i] != *allowed)
              ++allowed;
          if (*allowed == 5)
            break;
        }
      }
      allowed = spec->bases;
      if (allowed) {
        if (bases[i] == 0x37)
          bases[i] = *allowed;
        else {
          while (*allowed != 0x37 && *allowed != 0x36 && bases[i] != *allowed)
            ++allowed;
          if (*allowed == 0x36)
            break;
          if (shapes[i] == 3 && *allowed == 0x37 && !fn_8297F458(bases[i], *spec->bases))
            break;
          if (*allowed == 0x37)
            bases[i] = *spec->bases;
        }
      }
      if (sizes[i] == (unsigned int)-1)
        sizes[i] = 1;
    }
    if (i == 7)
      break;
  }
  if (index == hi)
    return 1;
  match = &table[index];
  if (param_7) {
    mem = fn_82930318(0x50);
    func = mem ? fn_82931F90(mem) : 0;
    if (!func)
      goto noMemory;
    tail = (HlslNode **)(func + 0x2c);
    arg = args;
    for (i = 0; i < 7; i = next) {
      spec = &table[index].arg[i];
      next = i + 1;
      if (spec->shape == -2) {
        if (!arg)
          break;
        next = i;
      }
      if (!spec->name)
        break;
      item = i ? arg->next : arg;
      if (spec->flags) {
        /* A fixed scalar is extracted from the input type. An unspecified
         * shape or a variadic argument instead needs a copy of its type. */
        if (spec->shape == -1) {
          if (spec->rows && spec->cols) {
            mem = fn_82930318(0x28);
            type = mem ? (HlslType *)fn_82931D48(mem) : 0;
            if (!type)
              goto noMemory;
            if (spec->rows < 0) {
              type->rows = sizes[~spec->rows];
              if (type->rows == (unsigned int)-1)
                type->rows = 1;
            } else if (spec->rows)
              type->rows = spec->rows;
            if (spec->cols < 0) {
              type->cols = sizes[~spec->cols];
              if (type->cols == (unsigned int)-1)
                type->cols = 1;
            } else if (spec->cols)
              type->cols = spec->cols;
            if (type->cols != 1 || type->rows != 1 ||
                (int)fn_82981C40(param_1, (int)param_4, 0, (int)type) < 0)
              return 1;
          } else {
            type = (HlslType *)(*(code *)(*param_4 + 4))(param_4);
            if (!type)
              goto noMemory;
          }
        } else if (spec->shape == -2) {
          HlslNode *original = arg->item->type;
          type = (HlslType *)(*(code *)(original->vtable + 1))(original);
          if (!type)
            goto noMemory;
        } else {
          mem = fn_82930318(0x28);
          type = mem ? (HlslType *)fn_82931D48(mem) : 0;
          if (!type)
            goto noMemory;
          type->shape = shapes[spec->shape];
          type->base = bases[spec->base];
          if (spec->rows < 0) {
            type->rows = sizes[~spec->rows];
            if (type->rows == (unsigned int)-1)
              type->rows = 1;
          } else
            type->rows = spec->rows;
          if (spec->cols < 0) {
            type->cols = sizes[~spec->cols];
            if (type->cols == (unsigned int)-1)
              type->cols = 1;
          } else
            type->cols = spec->cols;
          type->flags = spec->flags & 0xc00;
          if (!i || !(spec->flags & 0x20))
            type->flags |= 0x200;
          if ((type->shape == 1 || type->shape == 2) && type->cols == 1 && type->rows == 1)
            type->shape = 0;
        }
        if (!i) {
          if (match->arg[0].flags) {
            *(HlslType **)(func + 0x28) = type;
            if (!type)
              goto noMemory;
          }
        } else {
          mem = fn_82930318(0x14);
          entry = mem ? (HlslNode *)fn_829304E0(mem, 0, 0, "Decls") : 0;
          *tail = entry;
          if (!entry)
            goto noMemory;
          mem = fn_82930318(0x34);
          decl = mem ? fn_82930FC0(mem, 1, 0, 0, 0, 0) : 0;
          if (!decl)
            goto noMemory;
          (*tail)->item = (HlslNode *)decl;
          mem = fn_82930318(0x30);
          name = mem ? fn_82930940(mem, param_5) : 0;
          *(unsigned int *)(decl + 0x14) = name;
          if (!name)
            goto noMemory;
          *(const char **)(name + 0x18) = spec->name;
          mem = fn_82930318(0x58);
          var = mem ? fn_82932548(mem) : 0;
          if (!var)
            goto noMemory;
          *(unsigned int *)(decl + 0x18) = var;
          *(int *)(var + 0x10) = -1;
          *(unsigned int *)(var + 0x14) = fn_82981738(param_1, (int)type);
          *(int *)(var + 0x28) = 2;
          *(unsigned int *)(var + 0x2c) = spec->flags;
          *(HlslType **)(var + 0x30) = type;
          if (!type)
            goto noMemory;
          tail = &(*tail)->next;
        }
      }
      arg = item;
    }
    *param_7 = func;
  }
  if (!param_8)
    return 0;
  mem = fn_82930318(0x14);
  entry = mem ? (HlslNode *)fn_829304E0(mem, 0, 0, "Values") : 0;
  if (!entry)
    goto noMemory;
  mem = fn_82930318(0x40);
  value = mem ? fn_829334D8(mem, 2, match->opcode, param_5) : 0;
  entry->item = (HlslNode *)value;
  if (!value)
    goto noMemory;
  *param_8 = (int)entry;
  return 0;
noMemory:
  return 0xffffffff8007000e;
}
/* @@ end fn_82983718 */

/* @@ begin fn_82984260 */
extern int fn_82931D48();
extern int fn_8297F548();
extern int fn_8297F6B8();
extern int fn_8297F800();
extern __int64 fn_82981738();
extern unsigned __int64 fn_82981C40();

__int64 fn_82984260(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3)
{
  __int64 score = 0;
  unsigned int left = fn_82981738(param_1, param_2);
  unsigned int right = fn_82981738(param_1, param_3);
  unsigned int i;
  int changeLeft, changeRight;
  int common;
  HlslType lhs, rhs;
  if (fn_8297F6B8(param_1, param_2, param_3))
    return 0;
  changeLeft = 0;
  changeRight = 0;
  fn_82931D48(&lhs);
  fn_82931D48(&rhs);
  for (i = 0; i < left && i < right; ++i) {
    if ((int)fn_82981C40(param_1, param_2, i, (int)&lhs) < 0 ||
        (int)fn_82981C40(param_1, param_3, i, (int)&rhs) < 0 ||
        fn_8297F800(param_1, &lhs, &rhs, &common) < 0) {
      changeLeft = changeRight = 1;
    } else {
      if (fn_8297F548(param_1, lhs.base, common))
        changeLeft = 1;
      if (fn_8297F548(param_1, common, rhs.base))
        changeRight = 1;
    }
    if (changeLeft && changeRight)
      break;
  }
  if (right < left)
    score += 4;
  if (changeLeft)
    score += 0x200;
  if (changeRight)
    score += 0x10000;
  if (left < right)
    score += 0x800000;
  return score;
}
/* @@ end fn_82984260 */

/* @@ begin fn_829843D0 */
extern void fn_82980C18(void *p, void *q, int code, const char *msg);
extern unsigned __int64 fn_829814B0(void *p, void *q, int x);

int fn_829843D0(unsigned int *p, int *q, Node_829843D0 *n)
{
  unsigned int fl = q[4];
  Ctx_829843D0 *c = (Ctx_829843D0 *)p;
  if ((fl & 0x200) != 0) {
    fn_829814B0(p, n, 1);
  }
  if (n != 0 && n->kind == 9 && n->dim == 2) {
    if ((fl & 0xc00) == 0) {
      fl = c->f4->f3c | fl;
    }
    if ((fl & 0xc00) == 0) {
      if ((c->f0 & 8) != 0) {
        fl = fl | 0x400;
      } else if ((c->f0 & 0x10) != 0) {
        fl = fl | 0x800;
      }
    }
    if ((fl & 0x400) != 0) {
      n->bits.m = 1;
    }
    if ((fl & 0x800) != 0) {
      n->bits.m = 2;
    }
  } else {
    if ((fl & 0xc00) != 0) {
      fn_82980C18(p, p + 10, 0xc05, "non-matrix types cannot be declared 'row_major' or 'column_major'");
      return 0x80004005;
    }
  }
  return 0;
}
/* @@ end fn_829843D0 */

/* @@ begin fn_829844C0 */
extern int fn_82930318();
extern int fn_82930458();
extern int fn_829304E0();
extern void fn_82980C18(Compiler *c, int a, int b, const char *fmt, ...);
extern void fn_829836D0(void *log, const char *fmt, ...);

unsigned __int64 fn_829844C0(int param_1, int param_2, int param_3)
{
  unsigned int *dest = (unsigned int *)param_2;
  unsigned int *src = (unsigned int *)param_3;
  unsigned int flags, count, mem, copy, list;
  if (src[4] & dest[4])
    fn_82980C18((Compiler *)param_1, param_1 + 0x28, 0xbe8, "duplicate usages specified");
  if (dest[5] && src[5]) {
    *(HlslLocation *)(param_1 + 0x28) = *(HlslLocation *)(src[5] + 0x10);
    fn_829836D0((void *)param_1, lbl_82029464);
  }
  dest[4] = dest[4] | src[4];
  if ((dest[4] & 0x80000) && (dest[4] & 0x160000))
    fn_82980C18((Compiler *)param_1, param_1 + 0x28, 0xbe8,
                "constinterp usage cannot be used with linear, noperspective, or centroid usage");
  count = 0;
  flags = dest[4];
  if (flags & 0x1000)
    ++count;
  if (flags & 0x2000)
    ++count;
  if (flags & 0x4000)
    ++count;
  if (flags & 0x8000)
    ++count;
  if (flags & 0x10000)
    ++count;
  if (count > 1)
    fn_82980C18((Compiler *)param_1, param_1 + 0x28, 0xc0b, "conflicting geometry types");
  if (!dest[5] && src[5]) {
    dest[5] = fn_82930458(src[5]);
    if (!dest[5])
      return 0xffffffff8007000e;
  }
  if (!dest[7]) {
    dest[7] = fn_82930458((unsigned __int64)src[7]);
    if (!dest[7])
      return 0xffffffff8007000e;
  } else if (src[7]) {
    copy = (*(code *)(*((int **)param_3)[7] + 4))(((int **)param_3)[7]);
    if (!copy)
      return 0xffffffff8007000e;
    mem = fn_82930318(0x14);
    if (mem)
      list = fn_829304E0(mem, dest[7], copy, "Attributes");
    else
      list = 0;
    dest[7] = list;
    if (!list)
      return 0xffffffff8007000e;
  }
  return 0;
}
/* @@ end fn_829844C0 */

/* @@ begin fn_829846B0 */
extern int fn_82931D48();
extern int fn_8297F6B8();
extern __declspec(noinline) bool fn_829846B0(unsigned __int64, unsigned char *, unsigned char *, int);

static __forceinline int canConvertType(unsigned __int64 compiler, unsigned char *to, unsigned char *from,
                                        int explicitCast)
{
  HlslType toStorage, fromStorage;
  HlslType *dest, *src;
  unsigned int n, m, i;
  int a, b;

  if (explicitCast) {
    if (!to)
      return 1;
  } else if (!to) {
    if (from)
      goto fail;
    return 1;
  }
  if (!from)
    goto fail;
  fn_82931D48(&toStorage);
  fn_82931D48(&fromStorage);
  if (((HlslType *)to)->kind == 9) {
    dest = (HlslType *)to;
  } else {
    dest = &toStorage;
    dest->shape = 4;
    dest->rows = 1;
    dest->cols = fn_82981738(compiler, (int)to);
    if (explicitCast && (int)fn_82981668(compiler, (int)to))
      dest->shape = 1;
  }
  if (((HlslType *)from)->kind == 9) {
    src = (HlslType *)from;
  } else {
    src = &fromStorage;
    src->shape = 4;
    src->rows = 1;
    src->cols = fn_82981738(compiler, (int)from);
    if (explicitCast && (int)fn_82981668(compiler, (int)from))
      src->shape = 1;
  }
  if (dest->shape == 4 || src->shape == 4) {
    n = dest->cols * dest->rows;
    m = src->cols * src->rows;
    if (explicitCast) {
      if (n > m)
        goto fail;
      for (i = 0; i < n; ++i) {
        if ((int)fn_82981C40(compiler, (int)to, i, (int)&toStorage) < 0 ||
            (int)fn_82981C40(compiler, (int)from, i, (int)&fromStorage) < 0 ||
            !fn_829846B0(compiler, (unsigned char *)&toStorage, (unsigned char *)&fromStorage, 1))
          goto fail;
      }
    } else {
      if (dest->shape != src->shape || n != m)
        goto fail;
      for (i = 0; i < n; ++i) {
        if ((int)fn_82981C40(compiler, (int)to, i, (int)&toStorage) < 0 ||
            (int)fn_82981C40(compiler, (int)from, i, (int)&fromStorage) < 0 ||
            !fn_8297F6B8(compiler, &toStorage, &fromStorage))
          goto fail;
      }
    }
    return 1;
  }

  if (dest->shape == 0) {
    if (src->shape == 3)
      goto fail;
    return 1;
  }
  if (dest->shape == 1) {
    if (src->shape == 0)
      return 1;
    if (src->shape == 1) {
      if (dest->cols > src->cols)
        goto fail;
      return 1;
    }
    if (src->shape == 2) {
      if (src->rows == 1 && dest->cols > src->cols)
        goto fail;
      if (src->cols == 1 && dest->cols > src->rows)
        goto fail;
      if (src->rows != 1 && src->cols != 1 && src->rows * src->cols != dest->cols)
        goto fail;
      return 1;
    }
    if (src->shape == 3)
      goto fail;
    return 1;
  }
  if (dest->shape == 2) {
    if (src->shape == 0)
      return 1;
    if (src->shape == 1) {
      if (dest->rows == 1 && dest->cols > src->cols)
        goto fail;
      if (dest->cols == 1 && dest->rows > src->cols)
        goto fail;
      if (dest->rows != 1 && dest->cols != 1 && dest->rows * dest->cols != src->cols)
        goto fail;
      return 1;
    }
    if (src->shape == 2) {
      if (dest->rows > src->rows || dest->cols > src->cols)
        goto fail;
      return 1;
    }
    if (src->shape == 3)
      goto fail;
    return 1;
  }
  if (dest->shape != 3)
    return 1;
  if (src->shape != 3)
    goto fail;
  b = src->base;
  if (b == 0x16)
    return 1;
  a = dest->base;
  if (a >= 0x2f && a <= 0x32) {
    if (a == b)
      return 1;
    return b == 0x2f;
  }
  if (b == 0x18) {
    if (a != 0x18 && a != 0x19 && a != 0x1b && a != 0x1d && a != 0x1e && a != 0x1a && a != 0x1c)
      goto fail;
  } else if (b == 0x21 || b == 0x2f) {
    if (a != 0x21 && a != 0x22 && a != 0x23 && a != 0x24 && a != 0x25)
      goto fail;
  } else if (a != b) {
    goto fail;
  }
  if (!fn_8297F6B8(compiler, dest->subtype, src->subtype))
    goto fail;
  return 1;
fail:
  return 0;
}

bool fn_829846B0(unsigned __int64 param_1, unsigned char *param_2, unsigned char *param_3, int param_4)
{
  return canConvertType(param_1, param_2, param_3, param_4);
}
/* @@ end fn_829846B0 */

/* @@ begin fn_82984B00 */
void fn_82984B00(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                 unsigned char *param_4, unsigned char *param_5, int param_6)
{
  char destination[256], source[256];
  const char *modifier =
      param_6 || canConvertType(param_1, param_4, param_5, 1) ? lbl_82196582 : "implicitly ";
  fn_82981820(param_1, (int)destination, 255, (int)param_4);
  fn_82981820(param_1, (int)source, 255, (int)param_5);
  if (!(unsigned int)param_3)
    fn_82980C18(param_1, param_2, 0xbc9, "cannot %sconvert from '%s' to '%s'", modifier, source,
                destination);
  else
    fn_82980C18(param_1, param_2, 0xbc9, "'%s': cannot %sconvert from '%s' to '%s'", param_3, modifier,
                source, destination);
}
/* @@ end fn_82984B00 */

/* @@ begin fn_82984F30 */
extern int fn_8297F800();
extern __int64 fn_82981738();
extern bool fn_829846B0();

unsigned __int64 fn_82984F30(unsigned __int64 param_1, int *param_2, int *param_3, unsigned int *param_4,
                             unsigned int *param_5, unsigned int *param_6)
{
  unsigned int left, right, clone;
  int base, common, status;
  int *chosen;
  if (!param_4 || !param_5)
    return 0xffffffff80004005;
  *param_4 = 0;
  *param_5 = 0;
  if (param_6)
    *param_6 = 0;
  if (!param_2) {
    if (param_3)
      return 0xffffffff80004005;
    return 0;
  }
  if (!param_3)
    return 0xffffffff80004005;
  left = fn_82981738(param_1, (int)param_2);
  right = fn_82981738(param_1, (int)param_3);
  if (left >= right && fn_829846B0(param_1, (unsigned char *)param_2, (unsigned char *)param_3, 0))
    chosen = param_2;
  else if (fn_829846B0(param_1, (unsigned char *)param_3, (unsigned char *)param_2, 0))
    chosen = param_3;
  else if (fn_829846B0(param_1, (unsigned char *)param_2, (unsigned char *)param_3, 0))
    chosen = param_2;
  else
    return 0xffffffff80004005;
  status = fn_8297F800(param_1, param_2, param_3, &base);
  if (status < 0)
    return status;
  common = base;
  if (chosen[5] != common) {
    int *copy = (int *)(*(code *)(*chosen + 4))(chosen);
    if (!copy)
      return 0xffffffff8007000e;
    copy[5] = common;
    chosen = copy;
  }
  if (param_6) {
    clone = (*(code *)(*chosen + 4))(chosen);
    *param_6 = clone;
    if (!clone)
      return 0xffffffff8007000e;
    fn_829814B0(param_1, clone, 1);
  }
  *param_4 = (unsigned int)chosen;
  *param_5 = (unsigned int)chosen;
  return 0;
}
/* @@ end fn_82984F30 */

/* @@ begin fn_829850D0 */
extern int fn_82930318();
extern int fn_829304E0();
extern int fn_82931D88();
extern int fn_82933088();
extern int fn_829334D8();
extern int fn_82933528(unsigned int, int, double, unsigned int);

int fn_829850D0(unsigned __int64 param_1, unsigned __int64 param_2, unsigned __int64 param_3,
                unsigned __int64 param_4, unsigned __int64 param_5, unsigned __int64 param_6)
{
  unsigned int mem, type, value, list, node;
  int storage = 2;
  int base = (int)param_2;
  HlslLiteral literal;
  switch (base) {
  case 0:
    storage = 0;
    break;
  case 2:
  case 3:
  case 4:
  case 5:
    storage = 1;
    break;
  case 1:
  case 6:
  case 7:
  case 8:
  case 9:
    storage = 2;
    break;
  case 10:
  case 11:
  case 12:
  case 13:
    storage = 3;
    break;
  }
  mem = fn_82930318(0x50);
  if (mem)
    node = fn_82933088(mem, 0, 0, 0, 0, 1, param_5);
  else
    node = 0;
  if (!node)
    return 0;
  mem = fn_82930318(0x28);
  if (mem)
    type = fn_82931D88(mem, 0, base, 0, 1, 1, 0x200);
  else
    type = 0;
  *(unsigned int *)(node + 0x10) = type;
  if (!type)
    return 0;
  if (storage == 3) {
    literal.bits = param_4;
    mem = fn_82930318(0x40);
    value = mem ? fn_82933528(mem, 3, literal.real, param_5) : 0;
  } else {
    mem = fn_82930318(0x40);
    value = mem ? fn_829334D8(mem, storage, param_3, param_5) : 0;
  }
  *(unsigned int *)(node + 0x20) = value;
  if (!value)
    return 0;
  mem = fn_82930318(0x14);
  if (mem)
    list = fn_829304E0(mem, *(int *)(node + 0x20), 0, "Value");
  else
    list = 0;
  if (!list)
    return 0;
  *(unsigned int *)(node + 0x20) = list;
  fn_82983380(param_1, node);
  return node;
}
/* @@ end fn_829850D0 */

/* @@ begin fn_82985288 */
int fn_82985288(unsigned int compiler, HlslNode *token)
{
  unsigned int location = compiler + 0x28;
  unsigned int integer = 0;
  unsigned int base = 6;
  HlslLiteral literal;
  literal.real = lbl_82005710;
  if (token && token->kind == 3) {
    location = (unsigned int)&token->type;
    switch ((int)token->type) {
    case 2:
      base = 6;
      integer = *(unsigned int *)(location + 8);
      break;
    case 3:
      integer = *(unsigned int *)(location + 8);
      base = 5;
      if (!(integer & 0x80000000))
        base = 1;
      break;
    case 4:
      base = 9;
      integer = *(unsigned int *)(location + 8);
      break;
    case 5:
      base = 10;
      literal.real = *(double *)(location + 8);
      break;
    case 6:
      base = 11;
      literal.real = *(double *)(location + 8);
      break;
    case 7:
      base = 12;
      literal.real = *(double *)(location + 8);
      break;
    case 8:
      base = 13;
      literal.real = *(double *)(location + 8);
      break;
    }
  }
  /* The existing constructor interface carries the floating operand as bits. */
  return fn_829850D0(compiler, base, integer, literal.bits, location, 0);
}
/* @@ end fn_82985288 */

/* @@ begin fn_82985350 */
extern int fn_82930318();
extern int fn_829304E0();
extern int fn_82931D88();
extern int fn_82933088();
extern int fn_82933578();

int fn_82985350(unsigned __int64 param_1, int param_2)
{
  unsigned int mem, node, type, value, list;
  char *text;
  unsigned int loc;
  if (!(unsigned int)param_2)
    return 0;
  loc = param_2 + 0x10;
  mem = fn_82930318(0x50);
  if (mem)
    node = fn_82933088(mem, 0, 0, 0, 0, 1, loc);
  else
    node = 0;
  if (!node)
    return 0;
  mem = fn_82930318(0x28);
  if (mem)
    type = fn_82931D88(mem, 3, 0x17, 0, 1, 1, 0x200);
  else
    type = 0;
  *(unsigned int *)(node + 0x10) = type;
  if (!type)
    return 0;
  mem = fn_82930318(0x40);
  if (mem) {
    text = *(char **)(loc + 8);
    value = fn_82933578(mem, 5, text, strlen(text) + 1, loc);
  } else
    value = 0;
  *(unsigned int *)(node + 0x20) = value;
  if (!value)
    return 0;
  mem = fn_82930318(0x14);
  if (mem)
    list = fn_829304E0(mem, *(int *)(node + 0x20), 0, "Value");
  else
    list = 0;
  if (!list)
    return 0;
  *(unsigned int *)(node + 0x20) = list;
  fn_82983380(param_1, node);
  return node;
}
/* @@ end fn_82985350 */

/* @@ begin fn_829854A0 */
extern int fn_82930318();
extern int fn_829304E0();
extern int fn_82931D88();
extern int fn_82933088();
extern int fn_82933578();

int fn_829854A0(unsigned __int64 param_1, unsigned __int64 param_2)
{
  unsigned int mem, node, type, value, list;

  mem = fn_82930318(0x50);
  if (mem)
    node = fn_82933088(mem, 0, 0, 0, 0, 1, param_2);
  else
    node = 0;
  if (!node)
    return 0;
  mem = fn_82930318(0x28);
  if (mem)
    type = fn_82931D88(mem, 3, 0x16, 0, 1, 1, 0x200);
  else
    type = 0;
  *(unsigned int *)(node + 0x10) = type;
  if (!type)
    return 0;
  mem = fn_82930318(0x40);
  if (mem) {
    value = fn_82933578(mem, 5, 0, 0, param_2);
  } else
    value = 0;
  *(unsigned int *)(node + 0x20) = value;
  if (!value)
    return 0;
  mem = fn_82930318(0x14);
  if (mem)
    list = fn_829304E0(mem, *(int *)(node + 0x20), 0, "Value");
  else
    list = 0;
  if (!list)
    return 0;
  *(unsigned int *)(node + 0x20) = list;
  fn_82983380(param_1, node);
  return node;
}
/* @@ end fn_829854A0 */

/* @@ begin fn_829855C8 */
extern int fn_82930318();
extern int fn_82930458();
extern int fn_829304E0();
extern int fn_82933088();

int fn_829855C8(unsigned __int64 param_1, int param_2, int *param_3)
{
  unsigned int mem;
  HlslNode *node, *entry, *item, **out, *type;
  while (*(int *)(param_2 + 4) != 3)
    param_2 = *(int *)(param_2 + 8);
  mem = fn_82930318(0x50);
  if (mem)
    node = (HlslNode *)fn_82933088(mem, 0, 0, 0, 0, 1, param_2 + 0x10);
  else
    node = 0;
  if (!node)
    return 0;
  if (param_3) {
    entry = (HlslNode *)(*(code *)(*param_3 + 4))(param_3);
    node->dim2 = (unsigned int)entry;
    if (!entry)
      return 0;
  }
  out = &node->type;
  for (entry = (HlslNode *)node->dim2; entry; entry = entry->next) {
    item = entry->item;
    if (item && item->kind == 14 && item->type) {
      mem = fn_82930318(0x14);
      if (mem)
        type = (HlslNode *)fn_829304E0(mem, 0, 0, "Types");
      else
        type = 0;
      *out = type;
      if (!type)
        return 0;
      type = (HlslNode *)fn_82930458(item->type);
      (*out)->item = type;
      if (!type)
        return 0;
      out = &(*out)->next;
    }
  }
  fn_82983380(param_1, (int)node);
  return (int)node;
}
/* @@ end fn_829855C8 */

/* @@ begin fn_82985718 */
extern int fn_82930318();
extern int fn_829304E0();
extern int fn_82931D88();
extern int fn_82933088();
extern int fn_829334D8();
extern void fn_82980C18(Compiler *c, int a, int b, const char *fmt, ...);
extern __int64 fn_82981738();

int fn_82985718(unsigned __int64 param_1, int *param_2, int param_3)
{
  HlslType *type;
  HlslNode *result, *entry, *field, *list, *other, **next;
  unsigned int mem, offset, value, loc, rows, cols, row, col, count, mode;
  int readOnly;
  const char *p, *end;
  if (!(unsigned int)param_3 || *(int *)(param_3 + 4) != 3 || !param_2 || param_2[1] != 14)
    return 0;
  type = (HlslType *)param_2[4];
  loc = param_3 + 0x10;
  mem = fn_82930318(0x50);
  if (mem)
    result = (HlslNode *)fn_82933088(mem, 0, 0x1d, 0, 0, 1, loc);
  else
    result = 0;
  if (!result)
    return 0;
  if (!type)
    goto invalid;
  if (type->kind == 1) {
    offset = 0;
    for (entry = (HlslNode *)type; entry; entry = entry->next) {
      field = entry->item;
      if (field && field->kind == 6) {
        HlslNode *decl = (HlslNode *)field->columns;
        if (!strcmp(*(char **)(loc + 8), *(char **)(field->rows + 0x18))) {
          if (decl->element) {
            HlslNode *t = decl->element;
            result->type = (HlslNode *)(*(code *)((char *)t->vtable + 4))(t);
            if (!result->type)
              return 0;
          }
          mem = fn_82930318(0x40);
          value = mem ? fn_829334D8(mem, 2, offset, loc) : 0;
          result->flags = value;
          goto checkValue;
        }
        offset += fn_82981738(param_1, (int)decl->element);
      }
    }
    goto invalid;
  }
  if (type->kind != 9)
    goto invalid;
  p = *(char **)(loc + 8);
  rows = type->rows;
  cols = type->cols;
  readOnly = type->flags & 0x200;
  end = p + strlen(p);
  switch (*p) {
  case '_':
    if (type->shape != 2)
      goto invalid;
    mode = p + 1 < end && p[1] == 'm' ? 3 : 2;
    break;
  case 'a':
  case 'b':
  case 'g':
  case 'r':
    if (type->shape != 0 && type->shape != 1)
      goto invalid;
    mode = 1;
    break;
  case 'w':
  case 'x':
  case 'y':
  case 'z':
    if (type->shape != 0 && type->shape != 1)
      goto invalid;
    mode = 0;
    break;
  default:
    goto invalid;
  }
  next = (HlslNode **)&result->flags;
  for (count = 0; p < end && count < 4; ++count) {
    row = 0;
    col = 0;
    switch (mode) {
    case 0:
      switch (*p) {
      case 'x':
        col = 0;
        break;
      case 'y':
        col = 1;
        break;
      case 'z':
        col = 2;
        break;
      case 'w':
        col = 3;
        break;
      default:
        goto invalid;
      }
      row = 0;
      ++p;
      break;
    case 1:
      switch (*p) {
      case 'r':
        col = 0;
        break;
      case 'g':
        col = 1;
        break;
      case 'b':
        col = 2;
        break;
      case 'a':
        col = 3;
        break;
      default:
        goto invalid;
      }
      row = 0;
      ++p;
      break;
    case 2:
      if (p + 2 >= end || *p != '_' || p[1] < '1' || p[1] > '9' || p[2] < '1' || p[2] > '9')
        goto invalid;
      row = p[1] - '1';
      col = p[2] - '1';
      p += 3;
      break;
    case 3:
      if (p + 3 >= end || *p != '_' || p[1] != 'm' || p[2] < '0' || p[2] > '9' || p[3] < '0' ||
          p[3] > '9')
        goto invalid;
      row = p[2] - '0';
      col = p[3] - '0';
      p += 4;
      break;
    }
    if (row >= rows || col >= cols)
      goto invalid;
    offset = row * cols + col;
    mem = fn_82930318(0x14);
    list = mem ? (HlslNode *)fn_829304E0(mem, 0, 0, "Swizzle") : 0;
    *next = list;
    if (!list)
      return 0;
    mem = fn_82930318(0x40);
    value = mem ? fn_829334D8(mem, 2, offset, loc) : 0;
    (*next)->item = (HlslNode *)value;
    if (!value)
      return 0;
    next = &(*next)->next;
  }
  if (p < end || count > 4)
    goto invalid;
  /* Repeated components make a swizzle read-only. */
  for (entry = (HlslNode *)result->flags; entry && !readOnly; entry = entry->next) {
    for (other = entry->next; other; other = other->next) {
      if (entry->item->columns == other->item->columns) {
        readOnly = 1;
        break;
      }
    }
  }
  mem = fn_82930318(0x28);
  if (mem)
    value = fn_82931D88(mem, count != 1, type->base, 0, 1, count, readOnly ? 0x200 : 0);
  else
    value = 0;
  result->type = (HlslNode *)value;
checkValue:
  if (!value)
    return 0;
  result->dim2 = (*(code *)(*param_2 + 4))(param_2);
  if (result->dim2) {
    fn_82983380(param_1, (int)result);
    return (int)result;
  }
invalid:
  fn_82980C18(param_1, loc, 0xbca, "invalid subscript '%s'", *(char **)(loc + 8));
  return 0;
}
/* @@ end fn_82985718 */

/* @@ begin fn_82985CA0 */
extern void fn_82983380(int, void *);
extern int fn_82930318();
extern int fn_829304E0();
extern int fn_82931D88();
extern int fn_82933088();
extern int fn_82933578();

int fn_82985CA0(int param_1, int param_2)
{
  unsigned int mem, node, type, value, list;
  unsigned int header, kind;
  if (!(unsigned int)param_2)
    return 0;
  if (*(int *)(param_2 + 4) == 0x1d) {
    *(int *)(*(int *)(param_1 + 0x78) + 0x1c) = 1;
    return param_2;
  }
  if (*(int *)(param_2 + 4) != 0x10 || !*(unsigned int **)(param_2 + 0x30) ||
      *(unsigned int *)(param_2 + 0x34) < 4)
    return 0;
  header = **(unsigned int **)(param_2 + 0x30);
  if ((header & 0xffffff00) == 0x102a1100) {
    int stage = header & 1;
    if (stage == 1)
      kind = 0x2b;
    else if (stage == 0)
      kind = 0x2a;
    else
      goto legacy;
  } else {
  legacy:
    if ((header & 0xffff0000) != 0xfffe0000) {
      if ((header & 0xffff0000) == 0xffff0000)
        kind = 0x2a;
      else
        return 0;
    } else
      kind = 0x2b;
  }
  mem = fn_82930318(0x50);
  if (mem)
    node = fn_82933088(mem, 0, 0, 0, 0, 1, param_2 + 0x10);
  else
    node = 0;
  if (!node)
    return 0;
  mem = fn_82930318(0x28);
  if (mem)
    type = fn_82931D88(mem, 3, kind, 0, 1, 1, 0x200);
  else
    type = 0;
  *(unsigned int *)(node + 0x10) = type;
  if (!type)
    return 0;
  mem = fn_82930318(0x40);
  if (mem) {
    value = fn_82933578(mem, 5, *(int *)(param_2 + 0x30), *(int *)(param_2 + 0x34), param_2 + 0x10);
  } else
    value = 0;
  *(unsigned int *)(node + 0x20) = value;
  if (!value)
    return 0;
  mem = fn_82930318(0x14);
  if (mem)
    list = fn_829304E0(mem, *(int *)(node + 0x20), 0, "Value");
  else
    list = 0;
  if (!list)
    return 0;
  *(unsigned int *)(node + 0x20) = list;
  fn_82983380(param_1, node);
  return node;
}
/* @@ end fn_82985CA0 */

/* @@ begin fn_82985E60 */
extern int fn_82930318();
extern int fn_82933088();
extern int fn_82931D88();
extern int fn_829334D8();
extern int fn_82930458();
extern int fn_829304E0();

int fn_82985E60(int c, unsigned int p)
{
  unsigned int mem;
  Obj_82985E60 *o;
  unsigned int a;
  Sub_82985E60 *s;
  mem = fn_82930318(0x50);
  if (mem != 0)
    o = (Obj_82985E60 *)fn_82933088(mem, 0, 0, 0, 0, 1, c + 0x28);
  else
    o = 0;
  if (o == 0)
    return 0;
  mem = fn_82930318(0x28);
  if (mem != 0)
    a = fn_82931D88(mem, 3, 0x21, 0, 1, 1, 0x200);
  else
    a = 0;
  o->f10 = a;
  if (a == 0)
    return 0;
  mem = fn_82930318(0x40);
  if (mem != 0)
    s = (Sub_82985E60 *)fn_829334D8(mem, 4, 0, c + 0x28);
  else
    s = 0;
  if (s == 0)
    return 0;
  o->f20 = s;
  if (p != 0) {
    s->f18 = fn_82930458(p);
    if (s->f18 == 0)
      return 0;
  }
  mem = fn_82930318(0x14);
  if (mem != 0)
    s = (Sub_82985E60 *)fn_829304E0(mem, o->f20, 0, "Value");
  else
    s = 0;
  if (s == 0)
    return 0;
  o->f20 = s;
  fn_82983380(c, o);
  return (int)o;
}
/* @@ end fn_82985E60 */

/* @@ begin fn_82985FA0 */
extern int fn_82931D88();
extern int fn_82933088();
extern int fn_82933528();
extern int fn_82933578();

int fn_82985FA0(int c, unsigned int p)
{
  unsigned int mem;
  Obj_82985FA0 *o;
  unsigned int a;
  Sub_82985FA0 *s;
  mem = fn_82930318(0x50);
  if (mem != 0)
    o = (Obj_82985FA0 *)fn_82933088(mem, 0, 0, 0, 0, 1, c + 0x28);
  else
    o = 0;
  if (o == 0)
    return 0;
  mem = fn_82930318(0x28);
  if (mem != 0)
    a = fn_82931D88(mem, 3, 0x2f, 0, 1, 1, 0x200);
  else
    a = 0;
  o->f10 = a;
  if (a == 0)
    return 0;
  mem = fn_82930318(0x40);
  if (mem != 0)
    s = (Sub_82985FA0 *)fn_829334D8(mem, 4, 0, c + 0x28);
  else
    s = 0;
  if (s == 0)
    return 0;
  o->f20 = s;
  if (p != 0) {
    s->f18 = fn_82930458(p);
    if (s->f18 == 0)
      return 0;
  }
  mem = fn_82930318(0x14);
  if (mem != 0)
    s = (Sub_82985FA0 *)fn_829304E0(mem, o->f20, 0, "Value");
  else
    s = 0;
  if (s == 0)
    return 0;
  o->f20 = s;
  fn_82983380(c, o);
  return (int)o;
}
/* @@ end fn_82985FA0 */

/* @@ begin fn_829860E0 */
extern int fn_8265C940();
extern int fn_8265C990();
extern int fn_8297FA50();
extern int fn_8297FBF0();
extern int fn_82980150();
extern int fn_82980328();
extern int fn_829803A8(double, void *);
extern void fn_82980C18(Compiler *c, int a, int b, const char *fmt, ...);
extern double fn_82F6A7A0();
extern const double lbl_82005710;

__int64 fn_829860E0(unsigned __int64 param_1, unsigned __int64 param_2, __int64 param_3)
{
  Expression *expr = (Expression *)param_2;
  Constant *out = (Constant *)param_3;
  Expression *left, *right, *item;
  HlslNode *entry;
  Constant *a, *b;
  unsigned int count, na, nb, i, j, index;
  double lhs, rhs, result, condition;
  int status;

  if (!expr || expr->kind != 14)
    return -0x7fffbffb;
  count = expr->cols * expr->rows;
  if (count != (unsigned int)fn_8297FA50(param_1, expr->type))
    return -0x7fffbffb;
  switch (expr->op) {
  case 2:
  case 3:
  case 0x1a:
  case 0x1b:
  case 0x1f:
  case 0x22:
    return -0x7fffbffb;
  case 0x20: {
    /* Avoid expanding the entire intrinsic switch in the recursive path. */
    int (*evaluate)(unsigned __int64, Expression *, Constant *) = hlslEvaluateIntrinsic;
    return evaluate(param_1, expr, out);
  }
  }

  left = right = 0;
  a = b = 0;
  na = nb = 0;
  if (expr->left && expr->left->kind == 14) {
    left = expr->left;
    na = left->cols * left->rows;
    a = (Constant *)fn_8265C940(na * sizeof(Constant), 0x24810000);
    if (!a)
      goto noMemory;
  }
  if (expr->right && expr->right->kind == 14) {
    right = expr->right;
    nb = right->cols * right->rows;
    b = (Constant *)fn_8265C940(nb * sizeof(Constant), 0x24810000);
    if (!b)
      goto noMemory;
  }
  if (expr->leftFirst) {
    if (left && (status = fn_829860E0(param_1, (unsigned int)left, (unsigned int)a)) < 0)
      goto done;
    if (right && (status = fn_829860E0(param_1, (unsigned int)right, (unsigned int)b)) < 0)
      goto done;
  } else {
    if (right && (status = fn_829860E0(param_1, (unsigned int)right, (unsigned int)b)) < 0)
      goto done;
    if (left && (status = fn_829860E0(param_1, (unsigned int)left, (unsigned int)a)) < 0)
      goto done;
  }

  switch (expr->op) {
  case 0:
  case 1:
    if (left) {
      if (na == 1) {
        for (i = 0; i < count; ++i) {
          status = fn_82980150(param_1, &out[i], a, &expr->location);
          if (status < 0)
            goto done;
        }
      } else if (na != count && left->rows >= expr->rows && left->cols >= expr->cols) {
        for (i = 0; i < expr->rows; ++i)
          for (j = 0; j < expr->cols; ++j) {
            status =
                fn_82980150(param_1, &out[i * expr->cols + j], &a[i * left->cols + j], &expr->location);
            if (status < 0)
              goto done;
          }
      } else {
        for (i = 0; i < count; ++i) {
          status = fn_82980150(param_1, &out[i], &a[i], &expr->location);
          if (status < 0)
            goto done;
        }
      }
    } else {
      item = expr->left;
      if (!item)
        goto invalid;
      if (item->kind == 15) {
        if ((int)item->type == 6 || (int)item->type == 7)
          goto invalid;
        status = fn_82980150(param_1, out, &item->type, &expr->location);
        if (status < 0)
          goto done;
      } else if (item->kind == 1) {
        for (entry = (HlslNode *)item; entry; entry = entry->next) {
          item = (Expression *)entry->item;
          if (item && item->kind == 15) {
            if ((int)item->type == 6 || (int)item->type == 7)
              goto invalid;
            status = fn_82980150(param_1, out, &item->type, &expr->location);
            if (status < 0)
              goto done;
            ++out;
          } else if (item && item->kind == 14) {
            status = fn_829860E0(param_1, (unsigned int)item, (unsigned int)out);
            if (status < 0)
              goto done;
            out += entry->item->columns * entry->item->rows;
          }
        }
      } else
        goto invalid;
    }
    break;
  case 0x1c:
    status = fn_82980328(param_1, &index, b, &expr->location);
    if (status < 0)
      goto done;
    index *= count;
    if (index >= na) {
      fn_82980C18(param_1, (int)&expr->location, 0xbd6, "array index out of bounds");
      goto invalid;
    }
    for (i = 0; i < count; ++i) {
      status = fn_82980150(param_1, &out[i], &a[index + i], &expr->location);
      if (status < 0)
        goto done;
    }
    break;
  case 0x1d:
    entry = (HlslNode *)expr->right;
    if (entry->kind == 15) {
      status = fn_82980328(param_1, &index, &entry->type, &expr->location);
      if (status < 0)
        goto done;
      for (i = 0; i < count; ++i) {
        status = fn_82980150(param_1, &out[i], &a[index + i], &expr->location);
        if (status < 0)
          goto done;
      }
    } else if (entry->kind == 1) {
      for (i = 0; i < count; ++i, entry = entry->next) {
        status = fn_82980328(param_1, &index, &entry->item->type, &expr->location);
        if (status < 0)
          goto done;
        status = fn_82980150(param_1, &out[i], &a[index], &expr->location);
        if (status < 0)
          goto done;
      }
    } else
      goto invalid;
    break;
  case 0x1e:
    for (i = 0; i < na; ++i) {
      status = fn_8297FBF0(param_1, &condition, &a[i], &expr->location);
      if (status < 0)
        goto done;
      status = fn_82980150(param_1, &out[i], condition != lbl_82005710 ? &b[i] : &b[i + count],
                           &expr->location);
      if (status < 0)
        goto done;
    }
    break;
  default:
    for (i = 0; i < na; ++i) {
      status = fn_8297FBF0(param_1, &a[i].number, &a[i], &expr->location);
      if (status < 0)
        goto done;
      a[i].kind = 3;
    }
    for (i = 0; i < nb; ++i) {
      status = fn_8297FBF0(param_1, &b[i].number, &b[i], &expr->location);
      if (status < 0)
        goto done;
      b[i].kind = 3;
    }
    if ((left && na != count) || (right && nb != count))
      goto invalid;
    for (i = 0; i < count; ++i) {
      lhs = a ? a[i].number : lbl_82005710;
      rhs = b ? b[i].number : lbl_82005710;
      switch (expr->op) {
      case 4:
        result = lhs == lbl_82005710 ? 1.0 : lbl_82005710;
        break;
      case 5:
        result = -lhs;
        break;
      case 6:
        result = lhs;
        break;
      case 8:
        result = rhs * lhs;
        break;
      case 9:
        if (rhs == lbl_82005710)
          goto invalid;
        result = lhs / rhs;
        break;
      case 10:
        if (rhs == lbl_82005710)
          goto invalid;
        result = fn_82F6A7A0(lhs, rhs);
        break;
      case 11:
        result = rhs + lhs;
        break;
      case 12:
        result = lhs - rhs;
        break;
      case 15:
        result = lhs < rhs ? 1.0 : lbl_82005710;
        break;
      case 16:
        result = lhs > rhs ? 1.0 : lbl_82005710;
        break;
      case 17:
        result = lhs <= rhs ? 1.0 : lbl_82005710;
        break;
      case 18:
        result = lhs >= rhs ? 1.0 : lbl_82005710;
        break;
      case 19:
        result = lhs == rhs ? 1.0 : lbl_82005710;
        break;
      case 20:
        result = lhs != rhs ? 1.0 : lbl_82005710;
        break;
      case 24:
        result = lhs != lbl_82005710 && rhs != lbl_82005710 ? 1.0 : lbl_82005710;
        break;
      case 25:
        result = lhs != lbl_82005710 || rhs != lbl_82005710 ? 1.0 : lbl_82005710;
        break;
      default:
        goto invalid;
      }
      out[i].number = result;
    }
    for (i = 0; i < count; ++i) {
      status = fn_829803A8(out[i].number, &out[i]);
      if (status < 0)
        goto done;
    }
  }
  status = 0;
  goto done;
noMemory:
  status = 0x8007000e;
  goto done;
invalid:
  status = 0x80004005;
done:
  fn_8265C990(b, 0x24810000);
  fn_8265C990(a, 0x24810000);
  return status;
}
/* @@ end fn_829860E0 */
