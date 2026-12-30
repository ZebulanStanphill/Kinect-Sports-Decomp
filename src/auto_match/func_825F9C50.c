typedef struct D3DDevice_825F9C50 {
    unsigned char pad00[0x10];
    unsigned __int64 dirty0;
    unsigned __int64 dirty1;
    unsigned char pad20[0x480 - 0x20];
    unsigned int samp0;
    unsigned char pad484[0x2934 - 0x484];
    unsigned int rs2934;
    unsigned char pad2938[0x2948 - 0x2938];
    unsigned int rs2948;
    unsigned char pad294c[0x2ed8 - 0x294c];
    unsigned int rs2ed8;
    unsigned char pad2edc[0x2efc - 0x2edc];
    unsigned int rs2efc;
    unsigned char pad2f00[0x2f14 - 0x2f00];
    unsigned int rs2f14;
    unsigned char pad2f18[0x3158 - 0x2f18];
    unsigned int rs3158;
} D3DDevice_825F9C50;

typedef struct Seg_825F9C50 {
    float x0;
    float y0;
    float x1;
    float y1;
    unsigned int pad10;
    unsigned int pad14;
    struct Seg_825F9C50 *next;
} Seg_825F9C50;

typedef struct Trail_825F9C50 {
    int playerIdx;
    float age;
    float duration;
    float delay;
    unsigned int pad10;
    float width;
    unsigned int color;
    Seg_825F9C50 *segs;
    struct Trail_825F9C50 *next;
} Trail_825F9C50;

typedef struct Sprite_825F9C50 {
    int playerIdx;
    float age;
    float duration;
    float delay;
    float x;
    float y;
    float f18;
    float f1c;
    float f20;
    unsigned int color;
    struct Sprite_825F9C50 *next;
} Sprite_825F9C50;

typedef struct SpriteList_825F9C50 {
    Sprite_825F9C50 *head;
    unsigned int pad04;
    unsigned int pad08;
} SpriteList_825F9C50;

typedef struct TexHolder_825F9C50 {
    unsigned char pad00[0x14];
    void *tex;
} TexHolder_825F9C50;

typedef struct Vert16_825F9C50 {
    float x;
    float y;
    float u;
    unsigned int color;
} Vert16_825F9C50;

typedef struct Vert20_825F9C50 {
    float x;
    float y;
    float u;
    float v;
    unsigned int color;
} Vert20_825F9C50;

typedef struct Vert32_825F9C50 {
    float x;
    float y;
    float u;
    float v;
    float f10;
    float f14;
    float f18;
    unsigned int color;
} Vert32_825F9C50;

/* Exact struct offsets:
 * 0x00: active, 0x08: trails
 * 0x14, 0x20, 0x2c: 3 sprite list heads (stride 0xc)
 * 0x30: tex0, 0x34: tex1, 0x38/0x3c/0x40: spriteTex[3]
 * 0x44: vs0, 0x48: ps0, 0x4c: vs1, 0x50: ps1, 0x54: vs2, 0x58: ps2
 * 0x5c: Vert16 verts0[2000] (0x7d00 B), 0x7d5c: Vert20 verts1[400]
 */
typedef struct System_825F9C50 {
    unsigned int active;
    unsigned int pad04;
    Trail_825F9C50 *trails;
    unsigned int pad0c;
    unsigned int pad10;
    Sprite_825F9C50 *sprites0;
    unsigned int pad18;
    unsigned int pad1c;
    Sprite_825F9C50 *sprites1;
    unsigned int pad24;
    unsigned int pad28;
    Sprite_825F9C50 *sprites2;
    TexHolder_825F9C50 *tex0;
    TexHolder_825F9C50 *tex1;
    TexHolder_825F9C50 *spriteTex[3];
    void *vs0;
    void *ps0;
    void *vs1;
    void *ps1;
    void *vs2;
    void *ps2;
    Vert16_825F9C50 verts0[2000];
    Vert20_825F9C50 verts1[400];
} System_825F9C50;

extern D3DDevice_825F9C50 *lbl_8320A898;
extern void *fn_825443D8(int);
extern void fn_82631578(D3DDevice_825F9C50 *, void *);
extern void fn_82631920(D3DDevice_825F9C50 *, void *);
extern void fn_82637B30(D3DDevice_825F9C50 *, unsigned int);
extern void fn_8263CBB0(D3DDevice_825F9C50 *, unsigned int, void *, unsigned __int64);
extern void fn_82640058(D3DDevice_825F9C50 *, int, unsigned int, void *, int);
extern void fn_82837D98(void *, int, void **);

static __forceinline unsigned int ComputeAlpha(float age, float duration, float mult)
{
    float t = duration - 1.5f;
    float a;
    if (age > t) {
        a = 1.0f - (age - t) * 0.6666667f;
        if (a < 0.0f) {
            a = 0.0f;
        }
    } else {
        a = 1.0f;
    }
    a = a * mult;
    {
        unsigned int ia = (unsigned int)(a * 255.0f);
        if (ia > 255u) {
            ia = 255u;
        }
        return ia;
    }
}

void fn_825F9C50(System_825F9C50 *self, unsigned int p2, unsigned int p3, unsigned int p4, unsigned int p5,
                 int playerIdx)
{
    unsigned int vCount0;
    unsigned int vCount1;
    unsigned int savedRS2efc;
    unsigned int savedRS2948;
    unsigned int savedRS2f14;
    Trail_825F9C50 *tr;
    void *texPtr;
    void *texPtr2;
    void *texPtr3;
    Vert32_825F9C50 batch[40];
    D3DDevice_825F9C50 *dev;
    int i;

    if (self->active == 0) {
        unsigned int k;
        Sprite_825F9C50 **sp = &self->sprites0;
        for (k = 0; k < 3; ++k) {
            if (*sp != 0) {
                break;
            }
            sp += 3;
        }
        if (k == 3) {
            return;
        }
    }

    tr = self->trails;
    vCount0 = 0;
    vCount1 = 0;

    dev = lbl_8320A898;
    dev->rs2ed8 = 0;
    dev->dirty0 |= 0x80000ULL;

    fn_82631920(lbl_8320A898, self->vs0);
    fn_82631578(lbl_8320A898, self->ps0);
    {
        void *t = fn_825443D8(0);
        fn_8263CBB0(lbl_8320A898, 0, t, 0x80000000ULL);
    }

    dev = lbl_8320A898;
    dev->samp0 = (dev->samp0 & ~0x1c00u) | (1u << 11);
    dev->dirty1 |= 0x80000000ULL;
    dev = lbl_8320A898;
    dev->samp0 = (dev->samp0 & ~0xe000u) | (1u << 14);
    dev->dirty1 |= 0x80000000ULL;

    dev = lbl_8320A898;
    savedRS2948 = dev->rs2948 & 7u;
    savedRS2efc = dev->rs2efc >> 31;
    savedRS2f14 = dev->rs2f14;
    dev->rs2f14 = 0;
    dev->rs2934 &= ~2u;
    dev->dirty0 |= 0x20800ULL;

    dev = lbl_8320A898;
    dev->rs2948 &= ~7u;
    dev->dirty0 |= 0x40ULL;

    fn_82637B30(lbl_8320A898, 1);

    if (tr != 0) {
        do {
            Seg_825F9C50 *seg = tr->segs;
            Seg_825F9C50 *prev = 0;
            if (tr->age > tr->delay && tr->playerIdx == playerIdx && vCount0 < 2000u) {
                float t = tr->duration - 1.5f;
                float a;
                unsigned int alpha;
                if (tr->age > t) {
                    a = 1.0f - (tr->age - t) * 0.6666667f;
                    if (a < 0.0f) {
                        a = 0.0f;
                    }
                } else {
                    a = 1.0f;
                }
                alpha = (unsigned int)(a * 255.0f);
                if (alpha > 255u) {
                    alpha = 255u;
                }
                if (seg != 0) {
                    do {
                        unsigned int aShift = alpha << 24;
                        self->verts0[vCount0].x = seg->x0 - tr->width * 0.01f;
                        self->verts0[vCount0].y = seg->y0;
                        self->verts0[vCount0 + 1].x = tr->width * 0.01f + seg->x0;
                        self->verts0[vCount0 + 1].y = seg->y0;
                        self->verts0[vCount0 + 2].x = tr->width * 0.01f + seg->x1;
                        self->verts0[vCount0 + 2].y = seg->y1;
                        self->verts0[vCount0 + 3].x = seg->x1 - tr->width * 0.01f;
                        self->verts0[vCount0 + 3].y = seg->y1;
                        if (prev != 0) {
                            unsigned int c = aShift | tr->color;
                            self->verts0[vCount0 + 3].color = c;
                            self->verts0[vCount0 + 2].color = c;
                            self->verts0[vCount0 + 1].color = c;
                            self->verts0[vCount0].color = c;
                        } else {
                            self->verts0[vCount0 + 1].color = tr->color;
                            self->verts0[vCount0].color = tr->color;
                            {
                                unsigned int c = aShift | tr->color;
                                self->verts0[vCount0 + 3].color = c;
                                self->verts0[vCount0 + 2].color = c;
                            }
                        }
                        self->verts0[vCount0].u = -1.0f;
                        self->verts0[vCount0 + 1].u = 1.0f;
                        self->verts0[vCount0 + 2].u = 1.0f;
                        self->verts0[vCount0 + 3].u = -1.0f;
                        vCount0 += 4;
                        if (vCount0 >= 2000u) {
                            break;
                        }
                        prev = seg;
                        seg = seg->next;
                    } while (seg != 0);
                }
            }
            tr = tr->next;
        } while (tr != 0);
    }

    fn_82837D98(self->tex0->tex, 0, &texPtr);
    fn_8263CBB0(lbl_8320A898, 1, texPtr, 0x40000000ULL);
    if (vCount0 != 0) {
        fn_82640058(lbl_8320A898, 13, vCount0 & ~3u, self->verts0, 16);
    }

    fn_82631920(lbl_8320A898, self->vs1);
    fn_82631578(lbl_8320A898, self->ps1);

    tr = self->trails;
    if (tr != 0) {
        Vert20_825F9C50 *v = self->verts1;
        do {
            Seg_825F9C50 *seg = tr->segs;
            if (vCount1 >= 400u) {
                break;
            }
            if (tr->age > tr->delay && tr->playerIdx == playerIdx) {
                unsigned int alpha = ComputeAlpha(tr->age, tr->duration, 2.0f);
                unsigned int aShift;
                while (seg->next != 0) {
                    seg = seg->next;
                }
                aShift = alpha << 24;
                vCount1 += 4;
                v[0].x = seg->x1 - tr->width * 0.012f;
                v[0].y = tr->width * 0.024f + seg->y1;
                v[1].x = tr->width * 0.012f + seg->x1;
                v[1].y = tr->width * 0.024f + seg->y1;
                v[2].x = v[1].x;
                v[2].y = v[1].y - tr->width * 0.048f;
                v[3].x = v[0].x;
                v[3].y = v[0].y - tr->width * 0.048f;
                {
                    unsigned int c1 = aShift | tr->color;
                    v[1].color = c1;
                    v[0].color = c1;
                    c1 = aShift | tr->color;
                    v[3].color = c1;
                    v[2].color = c1;
                }
                v[0].u = -1.0f;
                v[0].v = -1.0f;
                v[1].u = 1.0f;
                v[1].v = -1.0f;
                v[2].u = 1.0f;
                v[2].v = 1.0f;
                v[3].u = -1.0f;
                v[3].v = 1.0f;
                v += 4;
            }
            tr = tr->next;
        } while (tr != 0);
    }

    fn_82837D98(self->tex1->tex, 0, &texPtr2);
    fn_8263CBB0(lbl_8320A898, 1, texPtr2, 0x40000000ULL);
    if (vCount1 != 0) {
        fn_82640058(lbl_8320A898, 13, vCount1 & ~3u, self->verts1, 20);
    }

    fn_82631920(lbl_8320A898, self->vs2);
    fn_82631578(lbl_8320A898, self->ps2);

    for (i = 0; i < 3; ++i) {
        Sprite_825F9C50 *sp = (&self->sprites0)[i * 3];
        if (sp != 0) {
            unsigned int count = 0;
            Vert32_825F9C50 *v = batch;

            fn_82837D98(self->spriteTex[i]->tex, 0, &texPtr3);
            fn_8263CBB0(lbl_8320A898, 1, texPtr3, 0x40000000ULL);

            do {
                if (sp->age > sp->delay && sp->playerIdx == playerIdx) {
                    float t = sp->duration - 1.5f;
                    float a;
                    unsigned int alpha;
                    unsigned int col;
                    if (sp->age > t) {
                        a = 1.0f - (sp->age - t) * 0.6666667f;
                        if (a < 0.0f) {
                            a = 0.0f;
                        }
                    } else {
                        a = 1.0f;
                    }
                    alpha = (unsigned int)(a * 255.0f);
                    if (alpha > 255u) {
                        alpha = 255u;
                    }
                    {
                        float sx = sp->x;
                        float sy = sp->y;
                        float sf18 = sp->f18;
                        float sf1c = sp->f1c;
                        float sf20 = sp->f20;
                        col = sp->color | (alpha << 24);
                        count += 4;
                        v[0].color = col;
                        v[0].x = sx;
                        v[0].y = sy;
                        v[0].u = -1.0f;
                        v[0].v = 1.0f;
                        v[0].f14 = sf18;
                        v[0].f18 = sf1c;
                        v[0].f10 = sf20;

                        v[1].color = col;
                        v[1].x = sx;
                        v[1].y = sy;
                        v[1].u = 1.0f;
                        v[1].v = 1.0f;
                        v[1].f14 = sf18;
                        v[1].f18 = sf1c;
                        v[1].f10 = sf20;

                        v[2].color = col;
                        v[2].x = sx;
                        v[2].y = sy;
                        v[2].u = 1.0f;
                        v[2].v = -1.0f;
                        v[2].f14 = sf18;
                        v[2].f18 = sf1c;
                        v[2].f10 = sf20;

                        v[3].color = col;
                        v[3].x = sx;
                        v[3].y = sy;
                        v[3].u = -1.0f;
                        v[3].v = -1.0f;
                        v[3].f14 = sf18;
                        v[3].f18 = sf1c;
                        v[3].f10 = sf20;
                    }

                    v += 4;
                    if (count >= 40u) {
                        break;
                    }
                }
                sp = sp->next;
            } while (sp != 0);

            if (count != 0) {
                fn_82640058(lbl_8320A898, 13, count & ~3u, batch, 32);
            }
        }
    }

    fn_82637B30(lbl_8320A898, savedRS2efc);

    dev = lbl_8320A898;
    dev->rs2948 = (dev->rs2948 & ~7u) | (savedRS2948 & 7u);
    dev->dirty0 |= 0x40ULL;

    dev = lbl_8320A898;
    dev->rs2f14 = savedRS2f14;
    dev->rs2934 = (dev->rs2934 & ~2u) | (((dev->rs3158 != 0 ? savedRS2f14 : 0u) & 1u) << 1);
    dev->dirty0 |= 0x20800ULL;
}
