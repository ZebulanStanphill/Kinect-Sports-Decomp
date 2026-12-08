typedef struct FillStyle_826EE368 {
  unsigned char f0;
  char pad1[0x27];
} FillStyle_826EE368;

typedef struct Path_826EE368 {
  unsigned int f0;
  unsigned int numVerts; /* 0x4 */
  int pad8[3];
  int lineStyle;         /* 0x14 */
} Path_826EE368;

typedef struct CompoundShape_826EE368 {
  int pad0[6];
  unsigned int numPaths; /* 0x18 */
  int pad1c[2];
  Path_826EE368 **pathPages; /* 0x24 */
  char pad28[0x1c];
  unsigned char f44;     /* 0x44 */
} CompoundShape_826EE368;

typedef struct Mesh_826EE368 {
  int f0;
  int style;             /* 0x4 */
  int pad8[4];
  unsigned int numIndices; /* 0x18 */
  int pad1c[3];
} Mesh_826EE368;

typedef struct MeshArr_826EE368 {
  Mesh_826EE368 *data;
  unsigned int size;
  unsigned int cap;
} MeshArr_826EE368;

typedef struct LineStrip_826EE368 {
  char pad0[0x2c];
  unsigned char f2c;
  char pad2d[0x2b];
} LineStrip_826EE368;

typedef struct LineStripArr_826EE368 {
  LineStrip_826EE368 *data;
  unsigned int size;
  unsigned int cap;
} LineStripArr_826EE368;

typedef struct VertVt_826EE368 {
  void *s0;
  void (*setVert)(void *, void *, float, float, int);
} VertVt_826EE368;

typedef struct VertObj_826EE368 {
  VertVt_826EE368 *vt;
} VertObj_826EE368;

typedef struct FmtDesc_826EE368 {
  int fmt;               /* 0x0 */
  unsigned int stride;   /* 0x4 */
  VertObj_826EE368 *vtObj; /* 0x8 */
} FmtDesc_826EE368;

typedef struct VertexBuf_826EE368 {
  unsigned int numVerts; /* 0x0 */
  int pad4;
  char *data;            /* 0x8 */
  FmtDesc_826EE368 *fmtPtr; /* 0xc */
} VertexBuf_826EE368;

typedef struct MeshSet_826EE368 {
  int pad0;
  float f4;              /* 0x4 */
  int pad8;
  float f0c;             /* 0xc */
  int pad10;
  unsigned char f14;     /* 0x14 */
  unsigned char f15;     /* 0x15 */
  unsigned char f16;     /* 0x16 */
  unsigned char f17;     /* 0x17 */
  unsigned char f18;     /* 0x18 */
  char pad19[3];
  MeshArr_826EE368 meshes; /* 0x1c */
  LineStripArr_826EE368 lineStrips; /* 0x28 */
  VertexBuf_826EE368 vbuf; /* 0x34 */
  int pad44[3];
  int f50;               /* 0x50 */
} MeshSet_826EE368;

typedef struct Vert2_826EE368 {
  float x;
  float y;
} Vert2_826EE368;

typedef struct Chain_826EE368 {
  int pad0[4];
  int style;             /* 0x10 */
  int pad14;
} Chain_826EE368;

typedef struct TessInner_826EE368 {
  int f0;                /* 0x0 (+0xc4) */
  unsigned char f4;      /* 0x4 (+0xc8) */
  unsigned char f5;      /* 0x5 (+0xc9) */
  unsigned char f6;      /* 0x6 (+0xca) */
  unsigned char f7;      /* 0x7 (+0xcb) */
} TessInner_826EE368;

typedef struct Tess_826EE368 {
  int pad0;
  int refCount;          /* 0x4 */
  char pad8[0xbc];
  TessInner_826EE368 tess; /* 0xc4 */
  char padcc[0xfc];
  unsigned int numVerts; /* 0x1c8 */
  int pad1cc[2];
  Vert2_826EE368 **vertPages; /* 0x1d4 */
  char pad1d8[0x40];
  unsigned int numMonoChains; /* 0x218 */
  int pad21c[2];
  Chain_826EE368 **chainPages; /* 0x224 */
  char pad228[0x20];
  unsigned int f248;     /* 0x248 */
  char pad24c[0xbc];
  char aaGen[0x88];      /* 0x308 */
  unsigned char f390;    /* 0x390 */
  char pad391[7];
  VertexBuf_826EE368 vbuf; /* 0x398 */
  int pad3a8;
  int f3ac;              /* 0x3ac */
} Tess_826EE368;

typedef struct Stats_826EE368 {
  int pad0[3];
  unsigned int tris;     /* 0xc */
} Stats_826EE368;

typedef struct Cache_826EE368 {
  int pad0[4];
  Tess_826EE368 *tess;   /* 0x10 */
} Cache_826EE368;

typedef struct TessParams_826EE368 {
  int pad0;
  Stats_826EE368 *stats; /* 0x4 */
  int pad8[4];
  Cache_826EE368 *cache; /* 0x18 */
} TessParams_826EE368;

typedef struct RenderCfg_826EE368 {
  int pad0[5];
  unsigned int f14;      /* 0x14 */
  int pad18;
  unsigned int f1c;      /* 0x1c */
  unsigned int f20;      /* 0x20 */
} RenderCfg_826EE368;

typedef struct ByteArr_826EE368 {
  unsigned char *data;
  unsigned int size;
  unsigned int cap;
} ByteArr_826EE368;

typedef struct MeshGroup_826EE368 {
  unsigned int numMeshes;     /* 0x0 (0x60) */
  unsigned int numLineStrips; /* 0x4 (0x64) */
  unsigned int startVertex;   /* 0x8 (0x68) */
  unsigned int numVertices;   /* 0xc (0x6c) */
  int f10;                    /* 0x10 (0x70) */
} MeshGroup_826EE368;

extern void *lbl_831E7E64;

extern void *fn_8267B890(void *, unsigned int, int);
extern void fn_8267BE38(void *);
extern void fn_8267C498(Tess_826EE368 *);
extern void fn_826CD200(ByteArr_826EE368 *, unsigned int);
extern void fn_826EBEB0(int *, MeshGroup_826EE368 *);
extern void fn_826EC160(Mesh_826EE368 *, int, TessInner_826EE368 *);
extern void fn_826EC3A0(LineStrip_826EE368 *, CompoundShape_826EE368 *, unsigned int, float);
extern void fn_826EC578(Mesh_826EE368 *, unsigned int);
extern void fn_826EDDC8(LineStrip_826EE368 *, unsigned int);
extern void fn_826EE050(MeshArr_826EE368 *, MeshArr_826EE368 *, unsigned int);
extern void fn_826EE0D0(LineStripArr_826EE368 *, LineStripArr_826EE368 *, unsigned int);
extern Tess_826EE368 *fn_826EEFE8(void *, void *);
extern void fn_8277B4A0(VertexBuf_826EE368 *, unsigned int);
extern void fn_8277B608(VertexBuf_826EE368 *);
extern void fn_8277B648(VertexBuf_826EE368 *, VertexBuf_826EE368 *);
extern void fn_8277B9F0(VertexBuf_826EE368 *, int);
extern void fn_8277DD60(TessInner_826EE368 *);
extern void fn_8277E570(TessInner_826EE368 *);
extern void fn_82781F48(TessInner_826EE368 *, unsigned int);
extern void fn_82782A98(TessInner_826EE368 *, CompoundShape_826EE368 *, int);
extern void fn_82782B28(void *, TessInner_826EE368 *, FillStyle_826EE368 *, unsigned int, float,
                        int, int);
extern unsigned int fn_82782CC8(void *);
extern void fn_827830C0(void *, VertexBuf_826EE368 *, Mesh_826EE368 *, float);
extern unsigned int fn_82783728(void *, VertexBuf_826EE368 *, MeshArr_826EE368 *, float);

static __forceinline void resizeMeshes_826EE368(MeshArr_826EE368 *arr, unsigned int newSize)
{
  unsigned int oldSize = arr->size;
  fn_826EE050(arr, arr, newSize);
  if (newSize > oldSize) {
    fn_826EC578(arr->data + oldSize, newSize - oldSize);
  }
}

static __forceinline Mesh_826EE368 *backMesh_826EE368(MeshArr_826EE368 *arr)
{
  return &arr->data[arr->size - 1];
}

static __forceinline void resizeLineStrips_826EE368(LineStripArr_826EE368 *arr, unsigned int newSize)
{
  unsigned int oldSize = arr->size;
  fn_826EE0D0(arr, arr, newSize);
  if (newSize > oldSize) {
    fn_826EDDC8(arr->data + oldSize, newSize - oldSize);
  }
}

static __forceinline LineStrip_826EE368 *backStrip_826EE368(LineStripArr_826EE368 *arr)
{
  return &arr->data[arr->size - 1];
}

static __forceinline void setVertex_826EE368(VertexBuf_826EE368 *vbuf, unsigned int idx, float x,
                                             float y)
{
  FmtDesc_826EE368 *fd = vbuf->fmtPtr;
  fd->vtObj->vt->setVert(fd->vtObj, vbuf->data + idx * fd->stride, x, y, 0);
}

void fn_826EE368(MeshSet_826EE368 *self, CompoundShape_826EE368 *shape, FillStyle_826EE368 *fills,
                 unsigned int numFills, TessParams_826EE368 *params, RenderCfg_826EE368 *cfg)
{
  ByteArr_826EE368 used;
  MeshGroup_826EE368 grp;
  Tess_826EE368 *tess;
  TessInner_826EE368 *t;
  unsigned int numMeshes;
  unsigned int numLineStrips;
  unsigned int i;
  unsigned int j;
  unsigned int k;
  unsigned char useAA;
  unsigned char edgeAA;
  unsigned char allowAA;
  unsigned char *usedData;

  grp.numVertices = 0;
  grp.startVertex = 0;
  grp.numLineStrips = 0;
  grp.numMeshes = 0;
  k = 0;
  numLineStrips = 0;
  numMeshes = 0;

  if (params != 0) {
    Tess_826EE368 *p = params->cache->tess;
    if (p != 0) {
      p->refCount++;
    }
    tess = p;
  } else {
    void *mem = fn_8267B890(lbl_831E7E64, 0x3b4, 0);
    Tess_826EE368 *p = (mem != 0) ? fn_826EEFE8(mem, lbl_831E7E64) : 0;
    tess = p;
  }

  t = &tess->tess;
  grp.f10 = -1;
  fn_8277DD60(t);
  t->f0 = (shape->f44 == 0);
  t->f4 = 1;
  t->f5 = self->f18;
  t->f6 = self->f18;
  t->f7 = self->f18;
  fn_82782A98(t, shape, 1);
  tess->f3ac++;

  if (tess->numVerts <= 0xfffe) {
    fn_8277E570(t);
    useAA = 0;
    edgeAA = (unsigned char)((cfg->f20 >> 4) & 1);
    allowAA = (unsigned char)((cfg->f14 & 0x10) != 0 && (cfg->f1c & 0x100) != 0);
    if (allowAA && self->f14 == 0) {
      useAA = 1;
      if (self->f17 != 0 && (unsigned char)((cfg->f1c >> 12) & 1) != 0 && !edgeAA) {
        useAA = 0;
      } else if ((unsigned char)((cfg->f1c >> 9) & 1) == 0) {
        for (i = 0; i < numFills; i++) {
          if (fills[i].f0 != 0) {
            useAA = 0;
            break;
          }
        }
      }
    }

    if (useAA) {
      unsigned int baseVerts;
      useAA = 0;
      fn_8277B608(&tess->vbuf);
      fn_82782B28(tess->aaGen, t, fills, numFills, self->f4 * -0.5f, 1, 0);
      baseVerts = self->vbuf.numVerts;
      if (fn_82782CC8(tess->aaGen) + baseVerts <= 0xfffe) {
        unsigned int added;
        int fmt = self->vbuf.fmtPtr->fmt;
        if (fmt == 0) {
          fmt = 3;
          if (edgeAA) {
            if (self->f17 != 0) {
              fmt = 4;
              self->f17 = 1;
            } else {
              for (i = 0; i < numFills; i++) {
                if (fills[i].f0 != 0) {
                  fmt = 4;
                  self->f17 = 1;
                  break;
                }
              }
            }
          }
        }
        fn_8277B9F0(&tess->vbuf, fmt);
        if (tess->f390 != 0 && tess->vbuf.fmtPtr->fmt != 3) {
          added = fn_82783728(tess->aaGen, &tess->vbuf, &self->meshes, self->f0c);
        } else {
          resizeMeshes_826EE368(&self->meshes, self->meshes.size + 1);
          added = 1;
          fn_827830C0(tess->aaGen, &tess->vbuf, backMesh_826EE368(&self->meshes), self->f0c);
        }
        if (params != 0) {
          for (i = 0; i < added; i++) {
            Stats_826EE368 *st = params->stats;
            if (st != 0) {
              st->tris += self->meshes.data[self->meshes.size - i - 1].numIndices / 3;
            }
          }
        }
        if (tess->vbuf.numVerts + self->vbuf.numVerts > 0xfffe) {
          resizeMeshes_826EE368(&self->meshes, self->meshes.size - added);
        } else {
          grp.numVertices = tess->vbuf.numVerts;
          grp.startVertex = self->vbuf.numVerts;
          numMeshes = added;
          grp.numMeshes = numMeshes;
          if (self->vbuf.fmtPtr->fmt == 0) {
            fn_8277B9F0(&self->vbuf, tess->vbuf.fmtPtr->fmt);
          }
          fn_8277B648(&self->vbuf, &tess->vbuf);
          useAA = 1;
        }
      } else {
        self->f16 = 1;
      }
    }

    if (useAA) {
      self->f15 = 1;
    }

    if (self->f15 == 0) {
      int fmt = self->vbuf.fmtPtr->fmt;
      unsigned int numVerts = tess->numVerts;
      unsigned int startVert = self->vbuf.numVerts;
      grp.numVertices = numVerts;
      grp.startVertex = startVert;
      if (fmt == 0) {
        fn_8277B9F0(&self->vbuf, 1);
      }
      fn_8277B4A0(&self->vbuf, numVerts + startVert);
      if (self->vbuf.numVerts != numVerts + startVert) {
        goto cleanup_tess;
      }
      for (i = 0; i < numVerts; i++) {
        setVertex_826EE368(&self->vbuf, startVert + i,
                           self->f0c * tess->vertPages[i >> 10][i & 0x3ff].x,
                           tess->vertPages[i >> 10][i & 0x3ff].y * self->f0c);
      }
      i = 0;
      if (0 < tess->numMonoChains) {
        for (; i < tess->numMonoChains; i++) {
          int style = tess->chainPages[i >> 6][i & 0x3f].style - 1;
          fn_82781F48(t, i);
          if (i == 0 || backMesh_826EE368(&self->meshes)->style != style) {
            resizeMeshes_826EE368(&self->meshes, self->meshes.size + 1);
            numMeshes++;
          }
          fn_826EC160(backMesh_826EE368(&self->meshes), style, t);
          if (params != 0) {
            Stats_826EE368 *st = params->stats;
            if (st != 0) {
              st->tris += tess->f248;
            }
          }
        }
        grp.numMeshes = numMeshes;
      }
    }

    used.data = 0;
    used.size = 0;
    used.cap = 0;
    fn_826CD200(&used, shape->numPaths);
    usedData = used.data;
    for (i = 0; i < shape->numPaths; i++) {
      usedData[i] = 0;
    }
    if (shape->numPaths != 0) {
      for (; k < shape->numPaths; k++) {
        if (usedData[k] == 0) {
          Path_826EE368 *p = &shape->pathPages[k >> 6][k & 0x3f];
          if (p->lineStyle >= 0 && p->numVerts > 1) {
            resizeLineStrips_826EE368(&self->lineStrips, self->lineStrips.size + 1);
            numLineStrips++;
            backStrip_826EE368(&self->lineStrips)->f2c = self->f14;
            fn_826EC3A0(backStrip_826EE368(&self->lineStrips), shape, k, self->f0c);
            for (j = k + 1; j < shape->numPaths; j++) {
              Path_826EE368 *p2 = &shape->pathPages[j >> 6][j & 0x3f];
              if (p2->lineStyle == p->lineStyle) {
                usedData[j] = 1;
                if (p2->lineStyle >= 0 && p2->numVerts > 1) {
                  fn_826EC3A0(backStrip_826EE368(&self->lineStrips), shape, j, self->f0c);
                }
              }
            }
          }
        }
      }
      grp.numLineStrips = numLineStrips;
    }
    fn_826EBEB0(&self->f50, &grp);
    fn_8267BE38(usedData);
  }

cleanup_tess:
  fn_8267C498(tess);
}
