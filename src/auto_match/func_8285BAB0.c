typedef struct Vec3_8285BAB0 {
    float x;
    float y;
    float z;
} Vec3_8285BAB0;

typedef struct Vec4_8285BAB0 {
    float x;
    float y;
    float z;
    float w;
} Vec4_8285BAB0;

typedef struct Plane_8285BAB0 {
    unsigned char data[0x1c];
} Plane_8285BAB0;

typedef struct Mesh_8285BAB0 {
    unsigned char data[0x30];
} Mesh_8285BAB0;

typedef struct Iter_8285BAB0 {
    unsigned char data[0x10];
} Iter_8285BAB0;

typedef struct Frustum_8285BAB0 {
    unsigned int *cellIdPtr;
    unsigned char pad4[0x4c];
    Vec4_8285BAB0 planes[6];
    unsigned char padB0[0x28];
} Frustum_8285BAB0;

typedef struct MeshPool_8285BAB0 {
    unsigned int f0;
    Mesh_8285BAB0 *meshes;
} MeshPool_8285BAB0;

typedef struct Cell_8285BAB0 {
    unsigned int f0;
    Vec3_8285BAB0 minPt;
    Vec3_8285BAB0 maxPt;
    unsigned char pad1c[0x30];
    unsigned int f4c;
} Cell_8285BAB0;

typedef struct Portal_8285BAB0 {
    unsigned char pad0[0x14];
    void *verts;
    unsigned short numVerts;
} Portal_8285BAB0;

typedef struct BspCtx_8285BAB0 {
    unsigned char pad[8];
    float eps;
} BspCtx_8285BAB0;

typedef struct World_8285BAB0 {
    unsigned char pad0[0x2c];
    int vertFormat;
    unsigned int f30;
    Portal_8285BAB0 **portals;
    unsigned short numPortals;
    unsigned char pad3a[6];
    Cell_8285BAB0 **cells;
    unsigned short numCells;
    unsigned char pad46[0x22];
    int curCellOffset;
    BspCtx_8285BAB0 bspCtx;
} World_8285BAB0;

typedef struct ViewState_8285BAB0 {
    unsigned int f0;
    unsigned int f4;
    unsigned char *cellData;
} ViewState_8285BAB0;

typedef struct Renderer_8285BAB0 Renderer_8285BAB0;

typedef struct RendererVtable_8285BAB0 {
    void (*setColor)(Renderer_8285BAB0 *self, unsigned int r, unsigned int g, unsigned int b, unsigned int a);
    void (*drawBox)(Renderer_8285BAB0 *self, Vec3_8285BAB0 *minPt, Vec3_8285BAB0 *maxPt);
    void (*beginTris)(Renderer_8285BAB0 *self, int numTris);
    void (*endTris)(Renderer_8285BAB0 *self);
    void (*drawTri)(Renderer_8285BAB0 *self, void *v0, void *v1, void *v2);
} RendererVtable_8285BAB0;

struct Renderer_8285BAB0 {
    RendererVtable_8285BAB0 *vtable;
};

extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(void *ptr);
extern int fn_828116B8(unsigned int a, unsigned int b);
extern void fn_8285B008(Renderer_8285BAB0 *renderer, Mesh_8285BAB0 *mesh);
extern void fn_8305C3F8(void *bspCtx, Vec3_8285BAB0 *outMin, Vec3_8285BAB0 *outMax);
extern void fn_8305D038(void *bspCtx, unsigned int id, Mesh_8285BAB0 *mesh);
extern void fn_8305D7B8(void *poly, int state);
extern void fn_8305D7C0(void *poly);
extern void fn_8305E0F8(void *poly, Mesh_8285BAB0 *mesh);
extern void fn_8305EC98(void *dstPoly, void *srcPoly);
extern void fn_8305ED48(void *poly, Plane_8285BAB0 *plane, Vec3_8285BAB0 *boxMin, Vec3_8285BAB0 *boxMax);
extern void fn_8305F320(void *poly, Plane_8285BAB0 *plane, void *outBack, void *outFront, float eps);
extern void fn_8305F818(Mesh_8285BAB0 *mesh, Mesh_8285BAB0 *child);
extern Mesh_8285BAB0 *fn_8305F820(Mesh_8285BAB0 *mesh);
extern void fn_83060380(Iter_8285BAB0 *iter, Mesh_8285BAB0 *mesh);
extern unsigned char fn_830603C0(Iter_8285BAB0 *iter);
extern void *fn_830603D0(Iter_8285BAB0 *iter);
extern void fn_83060CB0(Iter_8285BAB0 *iter);
extern void fn_83060CD0(Iter_8285BAB0 *iter);
extern Mesh_8285BAB0 *fn_83061508(Mesh_8285BAB0 *mesh);
extern void fn_83061548(Mesh_8285BAB0 *mesh, int flag);
extern void fn_83061F30(Mesh_8285BAB0 *mesh);
extern void *fn_83065E50(void);
extern void fn_83066690(Plane_8285BAB0 *plane, float nx, float ny, float nz, float d);
extern int fn_83066810(Plane_8285BAB0 *plane, void *poly, float eps, int flag);

void fn_8285BAB0(Renderer_8285BAB0 *renderer, World_8285BAB0 *world, ViewState_8285BAB0 *view, int mode,
                 MeshPool_8285BAB0 *pool, Frustum_8285BAB0 *frustums, int numFrustums)
{
    int i;
    int totalTris;

    if (mode == 0) {
        BspCtx_8285BAB0 *bsp = &world->bspCtx;
        float eps = bsp->eps;
        if (pool != 0 && frustums != 0 && numFrustums > 0) {
            Frustum_8285BAB0 *f = frustums;
            int rem = numFrustums;
            do {
                Mesh_8285BAB0 *cellMesh = &pool->meshes[*f->cellIdPtr];
                Mesh_8285BAB0 *mem = (Mesh_8285BAB0 *)fn_8265C9E0(0x30);
                Mesh_8285BAB0 *clipMesh = (mem != 0) ? fn_83061508(mem) : 0;
                Plane_8285BAB0 planes[6];
                Iter_8285BAB0 it1;
                Vec3_8285BAB0 boxMax;
                Vec3_8285BAB0 boxMin;
                Mesh_8285BAB0 tmpMesh;
                Iter_8285BAB0 it2;
                int p;

                fn_8305F818(cellMesh, clipMesh);
                for (p = 0; p <= 5; ++p) {
                    Vec4_8285BAB0 v = f->planes[p];
                    fn_83066690(&planes[p], -v.x, -v.y, -v.z, v.w);
                }

                fn_83060380(&it1, cellMesh);
                fn_83060CB0(&it1);
                while (!fn_830603C0(&it1)) {
                    void *poly = fn_830603D0(&it1);
                    unsigned char splitFlags[6];
                    unsigned char anySplit = 0;
                    unsigned char outside = 0;
                    splitFlags[0] = 0;
                    splitFlags[1] = 0;
                    splitFlags[2] = 0;
                    splitFlags[3] = 0;
                    splitFlags[4] = 0;
                    splitFlags[5] = 0;
                    for (p = 0; p < 6; ++p) {
                        int cls = fn_83066810(&planes[p], poly, bsp->eps, 0);
                        if (cls == 3) {
                            anySplit = 1;
                            splitFlags[p] = 1;
                        } else if (cls == 1) {
                            outside = 1;
                            break;
                        }
                    }
                    if (outside) {
                        fn_8305D7B8(poly, 2);
                    } else if (anySplit) {
                        void *copy;
                        fn_8305D7B8(poly, 3);
                        copy = fn_83065E50();
                        fn_8305E0F8(copy, clipMesh);
                        fn_8305EC98(copy, poly);
                        fn_8305D7B8(copy, 1);
                        for (p = 0; p < 6; ++p) {
                            if (splitFlags[p]) {
                                void *back = fn_83065E50();
                                fn_8305E0F8(back, clipMesh);
                                fn_8305EC98(back, copy);
                                fn_8305D7B8(back, 2);
                                fn_8305F320(copy, &planes[p], back, copy, eps);
                            }
                        }
                    } else {
                        fn_8305D7B8(poly, 1);
                    }
                    fn_83060CD0(&it1);
                }

                fn_83061508(&tmpMesh);
                fn_8305C3F8(bsp, &boxMin, &boxMax);
                for (p = 0; 6 > p; ++p) {
                    void *face = fn_83065E50();
                    int q;
                    fn_8305E0F8(face, &tmpMesh);
                    fn_8305ED48(face, &planes[p], &boxMin, &boxMax);
                    for (q = 0; q < 6; ++q) {
                        if (q != p) {
                            fn_8305F320(face, &planes[q], 0, face, eps);
                        }
                    }
                }
                fn_8305D038(bsp, *f->cellIdPtr + 1, &tmpMesh);
                fn_83060380(&it2, &tmpMesh);
                fn_83060CB0(&it2);
                while (!fn_830603C0(&it2)) {
                    void *face = fn_83065E50();
                    fn_8305E0F8(face, clipMesh);
                    fn_8305EC98(face, fn_830603D0(&it2));
                    fn_8305D7B8(face, 1);
                    fn_83060CD0(&it2);
                }
                fn_83061548(&tmpMesh, 0);
                fn_83061F30(&tmpMesh);
                ++f;
                --rem;
            } while (rem != 0);
        }

        {
            int curOff = world->curCellOffset;
            unsigned char *cellData = view->cellData;
            for (i = 0; i < (int)world->numCells; ++i) {
                Cell_8285BAB0 **cells = world->cells;
                Cell_8285BAB0 *cell = cells[i];
                unsigned char vis =
                    fn_828116B8(*(unsigned int *)(view->cellData + world->curCellOffset + 0x2c), cell->f4c) >
                    0;
                if (pool != 0) {
                    Mesh_8285BAB0 *cellMesh = &pool->meshes[i];
                    Mesh_8285BAB0 *child = fn_8305F820(cellMesh);
                    fn_8285B008(renderer, cellMesh);
                    if (child != 0) {
                        fn_8285B008(renderer, child);
                    }
                } else {
                    if (cell == *(Cell_8285BAB0 **)(cellData + curOff)) {
                        renderer->vtable->setColor(renderer, 0x82, 0xff, 0x82, 0xff);
                        renderer->vtable->drawBox(renderer, &cell->minPt, &cell->maxPt);
                    } else if (vis) {
                        renderer->vtable->setColor(renderer, 0, 0xb4, 0, 0xff);
                        renderer->vtable->drawBox(renderer, &cell->minPt, &cell->maxPt);
                    } else {
                        renderer->vtable->setColor(renderer, 0xd2, 0, 0, 0xff);
                        renderer->vtable->drawBox(renderer, &cell->minPt, &cell->maxPt);
                    }
                }
            }
        }

        if (pool != 0 && frustums != 0 && numFrustums > 0) {
            Frustum_8285BAB0 *f = frustums;
            int rem = numFrustums;
            do {
                Mesh_8285BAB0 *cellMesh = &pool->meshes[*f->cellIdPtr];
                Iter_8285BAB0 it;
                Mesh_8285BAB0 *child;
                fn_83060380(&it, cellMesh);
                fn_83060CB0(&it);
                while (!fn_830603C0(&it)) {
                    void *poly = fn_830603D0(&it);
                    fn_8305D7C0(poly);
                    fn_8305D7B8(poly, 0);
                    fn_83060CD0(&it);
                }
                child = fn_8305F820(cellMesh);
                fn_83061548(child, 0);
                if (child != 0) {
                    fn_83061F30(child);
                    fn_8265CA20(child);
                }
                fn_8305F818(cellMesh, 0);
                ++f;
                --rem;
            } while (rem != 0);
        }
    }

    totalTris = 0;
    for (i = 0; i < (int)world->numPortals; ++i) {
        totalTris += world->portals[i]->numVerts - 2;
    }
    renderer->vtable->beginTris(renderer, totalTris);

    for (i = 0; i < (int)world->numPortals; ++i) {
        Portal_8285BAB0 *portal = world->portals[i];
        renderer->vtable->setColor(renderer, 0, 200, 200, 0x41);
        if (world->vertFormat == 1) {
            int j;
            Vec3_8285BAB0 *verts = (Vec3_8285BAB0 *)portal->verts;
            for (j = 2; j < (int)portal->numVerts; ++j) {
                renderer->vtable->drawTri(renderer, &verts[0], &verts[j - 1], &verts[j]);
            }
        } else if (world->vertFormat == 3) {
            int j;
            Vec4_8285BAB0 *verts = (Vec4_8285BAB0 *)portal->verts;
            for (j = 2; j < (int)portal->numVerts; ++j) {
                renderer->vtable->drawTri(renderer, &verts[0], &verts[j - 1], &verts[j]);
            }
        }
    }
    renderer->vtable->endTris(renderer);
}
