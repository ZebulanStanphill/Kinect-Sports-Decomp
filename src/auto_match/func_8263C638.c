typedef struct Resource_8263C638 {
    unsigned int common;
    unsigned int refCount;
    unsigned int pad08[3];
    unsigned int fence;
    struct Resource_8263C638 *parent;
    unsigned int level : 4;
    unsigned int face : 6;
    unsigned int low : 22;
    unsigned int pad20[4];
} Resource_8263C638;

extern void fn_8263B958(Resource_8263C638 *texture, unsigned int face, unsigned int level, unsigned int *o0,
                        unsigned int *o1, unsigned int *o2, unsigned int *o3, unsigned int *o4,
                        unsigned int *o5, unsigned int *o6, unsigned int *o7);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8262FE50(Resource_8263C638 *resource);

Resource_8263C638 *fn_8263C638(Resource_8263C638 *texture, unsigned int face, unsigned int level)
{
    unsigned int o0;
    unsigned int o1;
    unsigned int o2;
    unsigned int o3;
    unsigned int o4;
    unsigned int o5;
    unsigned int o6;
    unsigned int o7;
    Resource_8263C638 *surface;

    fn_8263B958(texture, face, level, &o0, &o1, &o2, &o3, &o4, &o5, &o6, &o7);
    surface = (Resource_8263C638 *)fn_8265C940(0x30, 0x64800000);
    if (surface == 0) {
        return 0;
    }
    surface->common = (texture->common & 0x200000) | 0x40100004;
    surface->parent = texture;
    surface->refCount = 1;
    surface->fence = 0xffff0000;
    surface->level = level;
    surface->face = face;
    fn_8262FE50(texture);
    return surface;
}
