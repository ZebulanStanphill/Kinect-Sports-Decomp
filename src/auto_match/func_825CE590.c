typedef struct Name_825CE590 {
    unsigned int hash;
} Name_825CE590;

typedef struct Resource_825CE590 {
    char pad0[0x14];
    void *handle;
} Resource_825CE590;

typedef struct Entry_825CE590 {
    Name_825CE590 name;
    Resource_825CE590 *resource;
    struct Entry_825CE590 *next;
} Entry_825CE590;

typedef struct Cache_825CE590 {
    char pad0[0x134];
    Entry_825CE590 *textures;
} Cache_825CE590;

extern int fn_825200A8(const Name_825CE590 *a, const Name_825CE590 *b);
extern void *fn_82522D98(unsigned int size);
extern Resource_825CE590 *fn_8251F720(const Name_825CE590 *name, int flags);
extern void fn_82837D98(void *handle, int flags, void **out);

void *fn_825CE590(Cache_825CE590 *self, const Name_825CE590 *name)
{
    Entry_825CE590 *entry = self->textures;
    void *texture;

    if (entry == 0) {
        Entry_825CE590 **head = &self->textures;
        (*head) = (Entry_825CE590 *)fn_82522D98(sizeof(Entry_825CE590));
        entry = (*head);
    } else {
        Entry_825CE590 **link;

        do {
            if (fn_825200A8(&entry->name, name) != 0) {
                fn_82837D98(entry->resource->handle, 0, &texture);
                return texture;
            }
            link = &entry->next;
            entry = entry->next;
        } while (entry != 0);
        *link = (Entry_825CE590 *)fn_82522D98(sizeof(Entry_825CE590));
        entry = *link;
    }
    entry->next = 0;
    entry->name = *name;
    entry->resource = fn_8251F720(name, 0);
    fn_82837D98(entry->resource->handle, 0, &texture);
    return texture;
}
