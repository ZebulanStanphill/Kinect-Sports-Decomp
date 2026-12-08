typedef struct Name_825CE4D0 {
    unsigned int hash;
} Name_825CE4D0;

typedef struct Resource_825CE4D0 Resource_825CE4D0;

typedef struct Entry_825CE4D0 {
    Name_825CE4D0 name;
    void *shader;
    struct Entry_825CE4D0 *next;
} Entry_825CE4D0;

typedef struct Cache_825CE4D0 {
    char pad0[0x130];
    Entry_825CE4D0 *shaders;
} Cache_825CE4D0;

extern int fn_825200A8(const Name_825CE4D0 *a, const Name_825CE4D0 *b);
extern void *fn_82522D98(unsigned int size);
extern Resource_825CE4D0 *fn_8251F720(const Name_825CE4D0 *name, int flags);
extern void *fn_8251FBA8(Resource_825CE4D0 *resource);
extern void fn_8251FA58(Resource_825CE4D0 *resource);
extern int fn_828F35B0(void *device, Resource_825CE4D0 *resource, void *data, void **out);
extern void *lbl_8320A898;

void *fn_825CE4D0(Cache_825CE4D0 *self, const Name_825CE4D0 *name)
{
    Entry_825CE4D0 *entry = self->shaders;
    Resource_825CE4D0 *resource;

    if (entry == 0) {
        self->shaders = (Entry_825CE4D0 *)fn_82522D98(sizeof(Entry_825CE4D0));
        entry = self->shaders;
    } else {
        Entry_825CE4D0 **link;

        do {
            if (fn_825200A8(&entry->name, name) != 0) {
                return entry->shader;
            }
            link = &entry->next;
            entry = entry->next;
        } while (entry != 0);
        *link = (Entry_825CE4D0 *)fn_82522D98(sizeof(Entry_825CE4D0));
        entry = *link;
    }
    entry->next = 0;
    entry->name = *name;
    resource = fn_8251F720(name, 0);
    fn_828F35B0(lbl_8320A898, resource, fn_8251FBA8(resource), &entry->shader);
    fn_8251FA58(resource);
    return entry->shader;
}
