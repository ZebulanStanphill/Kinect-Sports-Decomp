typedef struct Converter_82CD3838 Converter_82CD3838;

typedef void (*Plain_82CD3838)(void *src, void *dst, int flags, int pitch, Converter_82CD3838 *self);
typedef void (*Planar_82CD3838)(void *src, void *y, void *u, void *v, int flags, int pitch,
                                Converter_82CD3838 *self);
typedef void (*FromPlanar_82CD3838)(void *dst, void *y, void *u, void *v, int flags, int pitch,
                                    Converter_82CD3838 *self);
typedef void (*PlanarCopy_82CD3838)(void *sy, void *su, void *sv, void *dy, void *du, void *dv, int flags,
                                    int pitch, Converter_82CD3838 *self);

struct Converter_82CD3838 {
    char pad0[0xc];
    int srcPlanar;
    int dstPlanar;
    void *src;
    void *srcY;
    void *srcU;
    void *srcV;
    void *dst;
    void *dstY;
    void *dstU;
    void *dstV;
    char pad34[0x54 - 0x34];
    int pitch;
    char pad58[0x393c - 0x58];
    Plain_82CD3838 plain;
    Planar_82CD3838 toPlanar;
    PlanarCopy_82CD3838 planarToPlanar;
    FromPlanar_82CD3838 fromPlanar;
};

void fn_82CD3838(Converter_82CD3838 *self)
{
    if (self->srcPlanar == 0) {
        if (self->dstPlanar == 0) {
            self->plain(self->src, self->dst, 0, self->pitch, self);
        } else {
            self->toPlanar(self->src, self->dstY, self->dstU, self->dstV, 0, self->pitch, self);
        }
    } else {
        if (self->dstPlanar == 0) {
            self->fromPlanar(self->dst, self->srcY, self->srcU, self->srcV, 0, self->pitch, self);
        } else {
            self->planarToPlanar(self->srcY, self->srcU, self->srcV, self->dstY, self->dstU, self->dstV, 0,
                                 self->pitch, self);
        }
    }
}
