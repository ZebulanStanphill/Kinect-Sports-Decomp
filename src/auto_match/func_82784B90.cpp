struct Vertex_82784B90 {
    float x;
    float y;
    float dist;
};

struct Widths_82784B90 {
    float solidL;
    float solidR;
    float avgSolid;
    float totalL;
    float totalR;
};

struct JoinParam_82784B90 {
    char pad0[0x20];
    float dx1L;
    float dy1L;
    float dx2L;
    float dy2L;
    char pad30[0x20];
    float dx1R;
    float dy1R;
    float dx2R;
    float dy2R;
    char pad60[0x40];
    float xMiterL;
    float yMiterL;
    float xMiterR;
    float yMiterR;
    float dMiterL;
    float dMiterR;
    char padB8[0x1c];
    unsigned char flagD4;
    unsigned char flagD5;
    char padD6[2];
    unsigned char flagD8;
    char padD9;
    unsigned char flagDA;
};

struct Stroker_82784B90 {
    void calcJoinStart(const Vertex_82784B90 &v0, const Vertex_82784B90 &v1, const Widths_82784B90 &w,
                       JoinParam_82784B90 &p);
};

void Stroker_82784B90::calcJoinStart(const Vertex_82784B90 &v0, const Vertex_82784B90 &v1,
                                     const Widths_82784B90 &w, JoinParam_82784B90 &p)
{
    float inv = 1.0f / v0.dist;
    float dx = (v1.y - v0.y) * inv;
    float dy = (v0.x - v1.x) * inv;

    p.dx1L = dx * w.solidL;
    p.dy1L = dy * w.solidL;
    p.dx1R = dx * w.solidR;
    p.dy1R = dy * w.solidR;
    p.dx2L = dx * w.totalL;
    p.dy2L = dy * w.totalL;
    p.dx2R = dx * w.totalR;
    p.dy2R = dy * w.totalR;
    p.xMiterL = v0.x - p.dx2L;
    p.yMiterL = v0.y - p.dy2L;
    p.xMiterR = v0.x + p.dx2R;
    p.yMiterR = v0.y + p.dy2R;
    p.dMiterL = w.totalL;
    p.dMiterR = w.totalR;
    p.flagDA = 0;
    p.flagD8 = 0;
    p.flagD5 = 0;
    p.flagD4 = 0;
}
