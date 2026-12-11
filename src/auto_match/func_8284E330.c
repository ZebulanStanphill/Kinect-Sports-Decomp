typedef struct SectionTable SectionTable;
typedef struct Section Section;

typedef struct SourceEntry {
    char pad[4];
    void *resource;
    int pad8;
    unsigned int extra;
    char pad10[16];
} SourceEntry;

typedef struct ModelSource {
    char pad[0x124];
    SectionTable *sections;
    SourceEntry *entries;
    unsigned int count;
} ModelSource;

typedef struct ResolvedEntry {
    int pad;
    void *resource;
    unsigned int extra;
    unsigned int flags;
} ResolvedEntry;

typedef struct Model {
    void *data;
    char pad[0x1c];
    void *gpu;
    void *gpuCached;
    char pad28[0x24];
    ResolvedEntry *entries;
    unsigned int *sizes;
} Model;

typedef struct ModelCallbacks {
    Model *(*create)(unsigned int, void *);
    void (*initialize)(Model *, int, unsigned int);
    void *pad08[2];
    void *(*loadGpu)(unsigned int, void *);
    void *pad14[3];
    void *(*loadGpuCached)(unsigned int, void *);
} ModelCallbacks;

extern int fn_82815400(void *, void *, void **);
extern unsigned int fn_828176F0(SectionTable *, const char *, Section **);
extern unsigned int fn_82817868(Section *);
extern void *fn_82817870(Section *);
extern void fn_82840000(void *, void *, void *);
extern void fn_8284E1F0(ModelSource *, Model *, ModelCallbacks *);
extern unsigned int fn_8284FD98(ModelSource *);

void fn_8284E330(void *context, ModelSource *source, Model **result, ModelCallbacks *callbacks)
{
    unsigned int i, sourceOffset, resultOffset, sizeOffset;
    unsigned int sectionSize;
    unsigned int allocationSize;
    void *sectionData;
    unsigned int extra;
    Model *model;
    Section *section;
    const char *data = ".data";
    const char *gpu = ".gpu";
    const char *gpuCached = ".gpucached";

    fn_828176F0(source->sections, data, &section);
    if (section != 0) {
        sectionSize = fn_82817868(section);
        sectionData = fn_82817870(section);
        if (sectionSize != 0) {
            allocationSize = fn_8284FD98(source);
            allocationSize += (sectionSize + 15) & ~15U;
            model = callbacks->create(allocationSize, sectionData);
            *result = model;
            callbacks->initialize(model, 0, allocationSize);
            fn_828176F0(source->sections, gpu, &section);
            if (section != 0) {
                sectionSize = fn_82817868(section);
                sectionData = fn_82817870(section);
                if (sectionSize != 0) {
                    (*result)->gpu = callbacks->loadGpu(sectionSize, sectionData);
                }
            }
            fn_828176F0(source->sections, gpuCached, &section);
            if (section != 0) {
                sectionSize = fn_82817868(section);
                sectionData = fn_82817870(section);
                if (sectionSize != 0) {
                    (*result)->gpuCached = callbacks->loadGpuCached(sectionSize, sectionData);
                }
            }
        }
    }
    fn_8284E1F0(source, *result, callbacks);
    if (source->count == 0 || source->entries[0].resource == 0)
        return;

    i = 0;
    if (i >= source->count)
        return;
    sizeOffset = 0;
    sourceOffset = 0;
    resultOffset = 0;
    for (; i < source->count; ++i) {
        void *resource = ((SourceEntry *)((unsigned int)source->entries + sourceOffset))->resource;
        if (resource != 0) {
            fn_82815400(context, resource,
                        &((ResolvedEntry *)((unsigned int)(*result)->entries + resultOffset))->resource);
            fn_82840000(((SourceEntry *)((unsigned int)source->entries + sourceOffset))->resource,
                        ((ResolvedEntry *)((unsigned int)(*result)->entries + resultOffset))->resource,
                        (*result)->data);
            extra = ((SourceEntry *)((unsigned int)source->entries + sourceOffset))->extra;
            if (extra != 0) {
                ((ResolvedEntry *)((unsigned int)(*result)->entries + resultOffset))->extra = extra;
                ((ResolvedEntry *)((unsigned int)(*result)->entries + resultOffset))->flags = 0;
            }
            *(unsigned int *)((unsigned int)(*result)->sizes + sizeOffset) =
                *(unsigned int *)((char *)((SourceEntry *)((unsigned int)source->entries + sourceOffset))
                                      ->resource +
                                  0x30);
        }
        resultOffset += sizeof(ResolvedEntry);
        sourceOffset += sizeof(SourceEntry);
        sizeOffset += sizeof(unsigned int);
    }
}
