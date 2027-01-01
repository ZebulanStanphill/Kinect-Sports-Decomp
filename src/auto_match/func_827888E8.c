typedef struct {
    float x, y, z;
} Point;

typedef struct {
    char pad[12];
    Point **vertices;
    char pad10[28];
    unsigned **indices;
    char pad30[24];
    unsigned **edges;
} Mesh;

extern const unsigned lbl_820155B0[];
extern const float lbl_820155AC;
extern float __fsqrts(float);
extern double fabs(double);

static __forceinline Point vertex(Mesh *mesh, unsigned edge, unsigned endpoint)
{
    unsigned **indices = mesh->indices;
    unsigned id = indices[edge >> 10][((edge >> 2) & 255) * 15 + lbl_820155B0[(edge & 3) + endpoint]];
    return mesh->vertices[id >> 8][id & 255];
}

void fn_827888E8(Mesh *mesh, float offset, float limit, unsigned first, unsigned second, float *outX,
                 float *outY)
{
    unsigned i = mesh->edges[first >> 6][first & 63];
    unsigned j = mesh->edges[second >> 6][second & 63];
    Point a = vertex(mesh, i, 0), b = vertex(mesh, i, 1);
    float ax = a.x, ay = a.y, bx = b.x, by = b.y;
    float dx = bx - ax, dy = by - ay;
    float length1 = __fsqrts(dx * dx + dy * dy);
    float inv = 1.0f / length1;
    float shiftX = dy * inv * offset, shiftY = (ax - bx) * inv * offset;
    Point c = vertex(mesh, j, 0), d = vertex(mesh, j, 1);
    float cx = c.x, cy = c.y, ex = d.x, ey = d.y;
    float du = ex - cx, dv = ey - cy;
    float length2 = __fsqrts(du * du + dv * dv);
    float inv2 = 1.0f / length2;
    float shiftU = dv * inv2 * offset, shiftV = (cx - ex) * inv2 * offset;
    float den, x, y;
    unsigned char found;
    bx += shiftX;
    by += shiftY;
    cx += shiftU;
    ay += shiftY;
    cy += shiftV;
    ex += shiftU;
    ax += shiftX;
    ey += shiftV;
    dx = bx - ax;
    dy = by - ay;
    du = ex - cx;
    dv = ey - cy;
    den = dv * dx - du * dy;
    if ((float)fabs(den) < (length1 + length2) * lbl_820155AC) {
        x = (ax + bx + cx + ex) * 0.25f;
        y = (ay + by + cy + ey) * 0.25f;
        found = 0;
    } else {
        float t = ((ay - cy) * du - (ax - cx) * dv) / den;
        x = dx * t + ax;
        y = dy * t + ay;
        found = 1;
    }
    *outX = x;
    *outY = y;
    if (found) {
        float distY = b.y - *outY, distX = b.x - *outX;
        float dist = __fsqrts(distX * distX + distY * distY);
        if (length1 < length2)
            length1 = length2;
        if (limit > length1)
            limit = length1;
        if (dist > limit) {
            float scale = limit / dist;
            *outX = (*outX - b.x) * scale + b.x;
            *outY = (*outY - b.y) * scale + b.y;
        }
    } else if (length1 > length2) {
        *outX = bx;
        *outY = by;
    } else {
        *outX = cx;
        *outY = cy;
    }
}
