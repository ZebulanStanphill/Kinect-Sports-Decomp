#include "xdk/vectorintrinsics.h"

typedef struct {
    float x, y, z;
    char pad[16];
    int active;
} Cell;

typedef struct {
    Cell cells[1600];
    float center[3];
    int pad;
    int count;
    char tail[12];
} Grid;

typedef struct {
    char pad[24];
    float radius;
    char pad1c[0x34];
    void *texture;
    char pad54[0xe0c0 - 0x54];
    float size;
    char pade0c4[0x4c];
    Grid grids[2];
} Effect;

typedef struct {
    unsigned __int64 dirty;
    char pad8[0x28];
    int cursor;
    char pad34[0x7c0 - 0x34];
    float constants[4];
    char pad7d0[0x3554 - 0x7d0];
    int end;
} Device;

typedef struct {
    Device *device;
    char pad[0xaa10 - 4];
    __vector4 direction;
} Renderer;

typedef struct {
    unsigned int position;
    unsigned short u, v;
} Vertex;

extern void fn_8263CBB0(Device *, int, void *, unsigned int);
extern void fn_826312F0(Device *, int, const unsigned int *, int);
extern Vertex *fn_8263FB88(Device *, int, int, int);

static __forceinline __vector4 vector(float x, float y, float z, float w)
{
    __vector4 xy = __vrlimi(__lvlx(&x, 0), __lvlx(&y, 0), 4, 3);
    __vector4 zw = __vrlimi(__lvlx(&z, 0), __lvlx(&w, 0), 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

static __forceinline __vector4 cross(__vector4 a, __vector4 b)
{
    __vector4 product = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(b, 99), product);
}

static __forceinline __vector4 normalize(__vector4 d)
{
    __vector4 sq = __vmsum3fp(d, d);
    __vector4 inv = __vrsqrtefp(sq);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 correction = __vnmsubfp(__vmulfp(sq, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, correction, inv);
    return __vsel(__vmulfp(d, inv), sq, __vcmpeqfp(sq, __vspltisw(0)));
}

static __forceinline unsigned short toHalf(float value)
{
    unsigned short result;
    __vector4 v = __vperm(*(__vector4 *)&value, *(__vector4 *)&value, __lvsl(&value, 0));
    v = __vpkd3d(v, v, 5, 2, 2);
    v = __vsplth(v, 0);
    __stvehx(v, &result, 0);
    return result;
}

static __forceinline void writeVertex(Vertex *dst, float x, float y, float z, float ox, float oy, float oz,
                                      float scale, float u, float v)
{
    // The signed Y and Z factors are subtracted when packing the ten-bit coordinates.
    int px = (int)((x - ox) * scale * 1023.0f);
    int py = (int)((y - oy) * scale * -1023.0f);
    int pz = (int)((z - oz) * scale * -1023.0f);
    dst->position = (unsigned int)px - (((unsigned int)pz * 1024 + py) * 1024);
    dst->u = toHalf(u);
    dst->v = toHalf(v);
}

void fn_8262B3E0(Effect *self, Renderer **context, int index)
{
    Grid *grid = &self->grids[index];
    Renderer *renderer;
    Device *device;
    __vector4 base, axis, right, down, width;
    float scale, u, v, factor;
    unsigned int flag = 0;
    int row, col, remaining;
    Cell *cell = grid->cells;
    if (!grid->count)
        return;
    renderer = *context;
    device = renderer->device;
    fn_8263CBB0(device, 0, self->texture, 0x80000000);
    base = vector(grid->center[0] - self->radius, grid->center[1] - self->radius,
                  grid->center[2] - self->radius, self->radius * 2.0f);
    factor = self->size * 0.05f;
    width = __vspltw(__lvlx(&factor, 0), 0);
    {
        __vector4 up = __VMXGetReg(72);
        __vector4 facing = renderer->direction;
        __vector4 side = cross(facing, up);
        axis = normalize(side);
    }
    scale = 1.0f / base.w;
    device->constants[0] = base.x;
    device->constants[1] = base.y;
    device->constants[2] = base.z;
    device->constants[3] = base.w;
    device->dirty |= 1ULL << 62;
    right = __vmulfp(axis, width);
    down = __vmulfp(cross(axis, renderer->direction), width);
    fn_826312F0(device, 0, &flag, 1);
    row = col = 0;
    u = v = 0.0f;
    for (remaining = grid->count; remaining > 0;) {
        int count = remaining < 255 ? remaining : 255;
        Vertex *dst = fn_8263FB88(device, 13, count * 4, 8);
        remaining -= count;
        if (!dst)
            continue;
        while (row < 40 && count > 0) {
            while (col < 40 && count > 0) {

                if (cell->active) {
                    writeVertex(dst, cell->x, cell->y, cell->z, base.x, base.y, base.z, scale, u, v);
                    writeVertex(dst + 1, cell->x - down.x, cell->y - down.y, cell->z - down.z, base.x, base.y,
                                base.z, scale, u, v + 0.025f);
                    u += 0.025f;
                    writeVertex(dst + 2, cell->x + right.x - down.x, cell->y + right.y - down.y,
                                cell->z + right.z - down.z, base.x, base.y, base.z, scale, u, v + 0.025f);
                    writeVertex(dst + 3, cell->x + right.x, cell->y + right.y, cell->z + right.z, base.x,
                                base.y, base.z, scale, u, v);
                    dst += 4;
                    count--;
                }
                col++;
                cell++;
            }
            if (!count && col < 40)
                break;
            if (col >= 40) {
                v += 0.025f;
                col = 0;
                u = 0.0f;
            }
            row++;
        }
        device->cursor = device->end;
    }
}
