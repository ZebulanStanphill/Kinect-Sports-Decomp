typedef struct Section_825B0BD0 Section_825B0BD0;

typedef struct Archive_825B0BD0 {
    char pad[0x124];
    void *sections;
} Archive_825B0BD0;

typedef struct Layout_825B0BD0 {
    char pad[0x18];
    unsigned int cachedSize;
    unsigned int gpuSize;
    unsigned int dataSize;
    char pad24[0xc];
    unsigned int cachedAlignment;
    unsigned int gpuAlignment;
} Layout_825B0BD0;

extern unsigned int fn_828176F0(void *table, const char *name, Section_825B0BD0 **out);
extern unsigned int fn_82817868(Section_825B0BD0 *section);
extern unsigned int fn_82817870(Section_825B0BD0 *section);
extern void *fn_8284FD98(void *self);
double __fsel(double test, double nonnegative, double negative);

void fn_825B0BD0(Archive_825B0BD0 *self, Layout_825B0BD0 *layout)
{
    /* The layout is reached through two names; which reads go through the copy decides how the
       compiler regroups the padded-size sums. */
    Layout_825B0BD0 *sizes = layout;
    Section_825B0BD0 *section;
    unsigned int size;
    unsigned int alignment;
    unsigned int mask;
    unsigned int dataOffset;
    double chosen;

    fn_828176F0(self->sections, ".data", &section);
    if (section == 0) {
        return;
    }
    size = fn_82817868(section);
    if (size == 0) {
        return;
    }
    dataOffset = (unsigned int)fn_8284FD98(self);
    dataOffset += (size + 15) & ~15u;
    layout->dataSize = dataOffset + sizes->dataSize;

    fn_828176F0(self->sections, ".gpu", &section);
    if (section != 0) {
        size = fn_82817868(section);
        alignment = fn_82817870(section);
        if (size != 0) {
            unsigned int gpuAlignment = sizes->gpuAlignment;
            mask = alignment - 1;
            chosen = __fsel((double)(gpuAlignment - alignment), (double)gpuAlignment, (double)alignment);
            layout->gpuSize += ((mask - ((mask + size) & mask)) + size);
            layout->gpuAlignment = (unsigned int)chosen;
        }
    }
    fn_828176F0(self->sections, ".gpucached", &section);
    if (section != 0) {
        size = fn_82817868(section);
        alignment = fn_82817870(section);
        if (size != 0) {
            mask = alignment - 1;
            sizes->cachedSize = sizes->cachedSize - ((size + mask) & mask) + mask + size;
            chosen = __fsel((double)(layout->cachedAlignment - alignment), (double)layout->cachedAlignment,
                            (double)alignment);
            layout->cachedAlignment = (unsigned int)chosen;
        }
    }
}
