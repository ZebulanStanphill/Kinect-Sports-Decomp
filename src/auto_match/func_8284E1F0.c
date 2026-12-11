typedef struct Resource {
    char reserved[0x20];
    void *gpu;
    void *gpuCached;
} Resource;

typedef struct Loader {
    char reserved[0x124];
    void *stream;
    char reserved128[0xc];
    unsigned int offset;
} Loader;

typedef struct Section {
    int reserved;
    void *start;
    void *end;
    int reservedC;
} Section;

extern void fn_82817778(void *stream, const char *section, void *start, void *end, void *resource);
extern void fn_82817800(void *stream);
extern void fn_8284DFA0(void *resource);
extern void fn_8284D490(Loader *loader, Resource *resource);
extern void fn_8284DB80(Loader *loader, Resource *resource);

void fn_8284E1F0(Loader *loader, Resource *resource, const Section *sections)
{
    if (resource != 0) {
        const char *data = ".data";
        const char *gpu = ".gpu";
        const char *cached = ".gpucached";
        void *gpuMemory = resource->gpu;
        void *cachedMemory = resource->gpuCached;
        fn_82817778(loader->stream, data, sections[0].start, sections[0].end, resource);
        resource->gpu = gpuMemory;
        resource->gpuCached = cachedMemory;
        if (gpuMemory != 0)
            fn_82817778(loader->stream, gpu, sections[1].start, sections[1].end, gpuMemory);
        if (resource->gpuCached != 0)
            fn_82817778(loader->stream, cached, sections[2].start, sections[2].end, resource->gpuCached);
    }
    fn_82817800(loader->stream);
    fn_8284DFA0((char *)resource + loader->offset);
    fn_8284D490(loader, resource);
    fn_8284DB80(loader, resource);
}
