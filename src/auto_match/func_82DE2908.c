typedef struct QueryInt_82DE2908 {
    int maxX;
    int maxY;
    int maxZ;
    int pad0C;
    int minX;
    int minY;
    int minZ;
    int pad1C;
    int z0;
    int z1;
    int z2;
    int z3;
    int z4;
    int z5;
} QueryInt_82DE2908;

typedef struct CollectorVt_82DE2908 {
    void *s00[2];
    void (*addHit)(void *self, int arg1);
} CollectorVt_82DE2908;

typedef struct Collector_82DE2908 {
    CollectorVt_82DE2908 *vt;
} Collector_82DE2908;

typedef struct MoppCode_82DE2908 {
    int pad00[4];
    float offsetX;
    float offsetY;
    float offsetZ;
    float scale;
    unsigned char *data;
} MoppCode_82DE2908;

typedef struct State_82DE2908 {
    int count; /* 0x00 */
    int pad04[3];
    int maxX; /* 0x10 */
    int maxY; /* 0x14 */
    int maxZ; /* 0x18 */
    int pad1C;
    int minX; /* 0x20 */
    int minY; /* 0x24 */
    int minZ; /* 0x28 */
    int pad2C;
    MoppCode_82DE2908 *code; /* 0x30 */
    int pad34[4];
    Collector_82DE2908 *collector; /* 0x44 */
    int flag;                      /* 0x48 */
} State_82DE2908;

extern unsigned char lbl_8323E41A;
extern void fn_830B1CB0(unsigned char *flag);
extern void fn_82DE1D50(unsigned char *out, State_82DE2908 *state, QueryInt_82DE2908 *q, unsigned char *code,
                        int arg);

void fn_82DE2908(State_82DE2908 *self, MoppCode_82DE2908 *code, const float *aabb,
                 Collector_82DE2908 *collector)
{
    unsigned char hit;
    QueryInt_82DE2908 q;
    float scale;
    float ox, oy, oz;
    int maxZ;
    unsigned char *p;

    if (!lbl_8323E41A) {
        fn_830B1CB0(&lbl_8323E41A);
        if (!lbl_8323E41A) {
            return;
        }
    }

    self->collector = collector;
    self->code = code;
    self->count = 0;

    scale = code->scale;
    ox = code->offsetX;
    self->minX = (int)((aabb[0] - ox) * scale) - 1;
    self->maxX = (int)((aabb[4] - ox) * scale) + 1;
    oy = code->offsetY;
    self->minY = (int)((aabb[1] - oy) * scale) - 1;
    self->maxY = (int)((aabb[5] - oy) * scale) + 1;
    oz = code->offsetZ;
    self->minZ = (int)((aabb[2] - oz) * scale) - 1;
    maxZ = (int)((aabb[6] - oz) * scale) + 1;
    self->maxZ = maxZ;

    q.z0 = 0;
    q.z1 = 0;
    q.z2 = 0;
    q.z3 = 0;
    q.z4 = 0;
    q.z5 = 0;
    q.maxX = (self->maxX >> 16) + 1;
    q.maxY = (self->maxY >> 16) + 1;
    q.maxZ = (maxZ >> 16) + 1;
    q.minX = self->minX >> 16;
    q.minY = self->minY >> 16;
    q.minZ = self->minZ >> 16;

    p = code->data;
    {
        int f = -1;
        if (*p != 0x0d)
            f = 0;
        self->flag = f;
    }
    fn_82DE1D50(&hit, self, &q, p, 0);
    if (hit) {
        collector->vt->addHit(collector, (*self->code->data == 0x0d) ? 5 : 0);
    }
}
