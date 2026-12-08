extern double __fctid(double value);
extern double __fcfid(double value);

typedef struct Texture_825CB068 {
    char pad0[0x14];
    void *view; /* 0x14 */
} Texture_825CB068;

typedef struct Sea_825CB068 {
    char pad0[0x70];
    float time; /* 0x70 */
    char pad74[0x18];
    Texture_825CB068 *foamTexture; /* 0x8c */
    char pad90[0x10];
    unsigned char *noise; /* 0xa0 */
    int waveStride;       /* 0xa4 */
    int waveRows;         /* 0xa8 */
    char padac[0x4];
    unsigned char *waves; /* 0xb0 */
    int maskStride;       /* 0xb4 */
    char padb8[0x8];
    unsigned char *mask; /* 0xc0 */
    char padc4[0x14];
    int mapSize;  /* 0xd8 */
    int waveSize; /* 0xdc */
    int maskSize; /* 0xe0 */
    char pade4[0x30];
    void *map;       /* 0x114 */
    void **foamMaps; /* 0x118 */
    char pad11c[0x34];
    float waveScale; /* 0x150 */
    char pad154[0x4];
    float waveHeight; /* 0x158 */
    float foamHeight; /* 0x15c */
    float foamSpeed;  /* 0x160 */
    char pad164[0x8];
    float waveSpeed; /* 0x16c */
    char pad170[0x4];
    float wavePhase; /* 0x174 */
    char pad178[0x38];
    float waveOffset; /* 0x1b0 */
} Sea_825CB068;

typedef struct Clock_825CB068 {
    char pad0[0x828];
    float time; /* 0x828 */
} Clock_825CB068;

typedef struct Water_825CB068 {
    char pad0[0x4c];
    Clock_825CB068 *clock; /* 0x4c */
    char pad50[0x4];
    Sea_825CB068 *sea; /* 0x54 */
} Water_825CB068;

extern float lbl_8329788C;

extern unsigned int fn_825484B8(void *map, int size, int x, int y);
extern unsigned int fn_82547FB8(void *map, int size, int x, int y);
extern int fn_8284C850(void *view);
extern unsigned int fn_8284C860(void *view);
extern unsigned int fn_825480E0(void *map, int size, int x, int y);

static __forceinline float Floor(float value)
{
    return (float)__fcfid(__fctid(value - 0.49999999));
}

float fn_825CB068(Water_825CB068 *self, float x, float y, float u, float v)
{
    Sea_825CB068 *sea = self->sea;
    float height = sea->waveHeight;
    int mapSize;
    int waveSize;
    int maskSize;
    int mapX;
    int mapY;
    unsigned int flow;
    unsigned int shore;
    float foam;
    float shoreline;

    if (sea->waveHeight == 0.0f && sea->foamHeight == 0.0f)
        return 0.0f;
    mapSize = self->sea->mapSize;
    waveSize = self->sea->waveSize;
    maskSize = self->sea->maskSize;
    mapX = (int)((float)(mapSize - 1) * u);
    mapY = (int)((float)(mapSize - 1) * v);
    flow = fn_825484B8(self->sea->map, mapSize, mapX, mapY);
    shore = fn_82547FB8(sea->map, mapSize, mapX, mapY);
    shoreline = (float)(unsigned char)shore * 0.003921569f;
    foam = (float)(unsigned char)flow * 0.003921569f;
    if (height > 0.0f) {
        Sea_825CB068 *waves = self->sea;
        int mask = (waveSize - 1) >> 3;
        int row = ((int)(waves->waveScale * y * (float)(waveSize - 1)) >> 3) & mask;
        float phase = ((float)((flow >> 8) & 0xff) * 0.003921569f * waves->waveOffset +
                       waves->waveSpeed * waves->time + waves->wavePhase) *
                      12.0f;
        int column = ((int)(waves->waveScale * x * (float)(waveSize - 1)) >> 3) & mask;
        int frame = (int)phase % 12;
        float blend = phase - Floor(phase);
        float sample =
            (float)waves->waves[(waves->waveRows * frame + row) * waves->waveStride + column] * 0.003921569f;

        if (blend > 0.0f) {
            frame = (frame + 1) % 12;
            sample = (1.0f - blend) * sample +
                     (float)sea->waves[(frame * waves->waveRows + row) * waves->waveStride + column] *
                         0.003921569f * blend;
        }
        height = height * sample;
    } else {
        height = 0.0f;
    }
    if (foam > 0.0f) {
        int size = fn_8284C850(sea->foamTexture->view);
        int frames = (unsigned char)fn_8284C860(self->sea->foamTexture->view);
        float value;

        if (frames > 1) {
            Sea_825CB068 *foamSea = self->sea;
            float time = self->clock->time * foamSea->foamSpeed;
            int frame = (int)time % frames;
            int next = (frame + 1) % frames;
            int column = (int)((float)(size - 1) * shoreline) & (size - 1);
            float blend = time - Floor(time);
            float second =
                (float)((fn_825480E0(foamSea->foamMaps[next], size, column, 0) >> 8) & 0xff) * 0.003921569f;
            float secondHeight = foamSea->foamHeight;
            float first =
                (float)((fn_825480E0(foamSea->foamMaps[frame], size, column, 0) >> 8) & 0xff) * 0.003921569f;

            value = second * secondHeight * blend + first * foamSea->foamHeight * (1.0f - blend);
        } else {
            Sea_825CB068 *noiseSea = self->sea;
            float offset = shoreline * 4.77f - self->clock->time * noiseSea->foamSpeed * 0.1f + lbl_8329788C;

            value = (float)noiseSea->noise[(int)(offset * (float)(size - 1)) & (size - 1)] * 0.003921569f *
                    noiseSea->foamHeight;
        }
        height = (1.0f - foam * shoreline) * height + foam * shoreline * value;
    }
    {
        Sea_825CB068 *maskSea = self->sea;
        int column = (int)((float)(maskSize - 1) * u);
        int row = (int)((float)(maskSize - 1) * v);

        return (1.0f - (float)maskSea->mask[row * maskSea->maskStride + column] * 0.003921569f) * height;
    }
}
