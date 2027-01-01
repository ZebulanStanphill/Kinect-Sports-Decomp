typedef struct {
    char bytes[56];
} Texture;

typedef struct {
    int pitch;
    void *bits;
} Locked;

typedef struct {
    char pad[0xc28];
    Texture base[3], layers[3][8];
    char gap1210[0x80];
    Texture planes[3][8];
    char gap[0x19d0 - 0x17d0];
    void *data[8][4];
    void *planeData[8];
    char tail[0x44];
    int index;
} State;

typedef struct {
    int type, index, format;
    Texture *base, *layers[7], *planes[8];
} Request;

extern void fn_8263C7D8(Texture *, int, Locked *, void *, int);
extern void fn_8263C700(Texture *, int, int, Locked *, void *, int);
extern int fn_829F5000(int, Request *, int);
extern void *memset(void *, int, unsigned);
extern void *memcpy(void *, const void *, unsigned);

int fn_82A13AD0(State *self, int index)
{
    Texture *base = 0, *layers[7], *planes[8];
    Request req;
    unsigned i, j;
    self->index = index;
    for (i = 0; i < 8; ++i) {
        Locked lock;
        Texture *tex;
        if (!i) {
            tex = &self->base[index];
            fn_8263C7D8(tex, 0, &lock, 0, 3);
            base = tex;
            self->data[i][0] = lock.bits;
            self->data[i][1] = 0;
            self->data[i][2] = 0;
            self->data[i][3] = 0;
        } else {
            tex = &self->layers[index][i];
            for (j = 0; j < 4; ++j) {
                fn_8263C700(tex, j, 0, &lock, 0, 3);
                self->data[i][j] = lock.bits;
            }
            layers[i - 1] = tex;
        }
        tex = &self->planes[index][i];
        fn_8263C7D8(tex, 0, &lock, 0, 3);
        self->planeData[i] = lock.bits;
        planes[i] = tex;
    }
    memset(&req, 0, sizeof(req));
    req.type = 0;
    req.index = index;
    req.format = 14;
    req.base = base;
    memcpy(req.layers, layers, sizeof(layers));
    memcpy(req.planes, planes, sizeof(planes));
    return fn_829F5000(2, &req, sizeof(req));
}
