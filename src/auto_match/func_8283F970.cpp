#include <string.h>

struct Param_8283F970 {
    const char *name;    /* 0x0 */
    const char *type;    /* 0x4 */
    unsigned int size;   /* 0x8 */
    unsigned int offset; /* 0xc */
};

struct ParamArray_8283F970 {
    Param_8283F970 *items; /* 0x0 */
    unsigned int count;    /* 0x4 */
};

struct Registry_8283F970 {
    char pad00[0x24];
    ParamArray_8283F970 *entries; /* 0x24 */
    char *values;                 /* 0x28 */
};

struct Field_8283F970 {
    int offset; /* 0x00 */
    char pad04[0x2c];
    Param_8283F970 *param; /* 0x30 */
};

struct Layout_8283F970 {
    char pad00[4];
    Field_8283F970 *fields; /* 0x04 */
    char pad08[0xa];
    unsigned short fieldCount; /* 0x12 */
    char pad14[0x20];
    Param_8283F970 *params; /* 0x34 */
    int paramCount;         /* 0x38 */
};

struct Type_8283F970 {
    int unused;
    Layout_8283F970 *layout; /* 0x04 */
};

struct Entry_8283F970 {
    Type_8283F970 *type; /* 0x00 */
    char pad04[8];
};

struct Table_8283F970 {
    char pad00[0x20];
    unsigned int count;      /* 0x20 */
    Entry_8283F970 *entries; /* 0x24 */
};

struct Resource_8283F970 {
    char *name;
    int extra;
    void *handle;
    int flags;
};

class Visitor_8283F970
{
  public:
    virtual void *Create(Field_8283F970 *field, char *base);
    virtual void Slot1();
    virtual void Release(Resource_8283F970 *resource);
};

extern "C" Param_8283F970 *fn_8283F7C0(Registry_8283F970 *registry, const Param_8283F970 *key);
extern "C" void fn_82837D98(void *handle, int flags, int *extra);

extern "C" void fn_8283F970(Table_8283F970 *self, char *base, Registry_8283F970 *registry, char *values,
                            Visitor_8283F970 *visitor, bool force)
{
    for (unsigned int i = 0; i < self->count; i++) {
        Entry_8283F970 *entry = &self->entries[i];
        for (int j = 0; j < entry->type->layout->paramCount; j++) {
            Param_8283F970 *param = &entry->type->layout->params[j];
            if (strcmp(param->type, "R1::texanim2TextureParameters") == 0 ||
                strcmp(param->type, "R1::shaderTextureInstance") == 0) {
                continue;
            }
            {
                Param_8283F970 *found = fn_8283F7C0(registry, param);
                if (found == 0) {
                    continue;
                }
                if (values != 0) {
                    memcpy(base + param->offset, values + found->offset, param->size);
                } else {
                    memcpy(base + param->offset, registry->values + found->offset, param->size);
                }
            }
        }
        if (visitor != 0) {
            for (int k = 0; k < entry->type->layout->fieldCount; k++) {
                Field_8283F970 *field = &entry->type->layout->fields[k];
                if (field->param == 0) {
                    continue;
                }
                Resource_8283F970 *resource = (Resource_8283F970 *)(base + field->offset);
                Param_8283F970 *parameter = fn_8283F7C0(registry, field->param);
                if (parameter == 0) {
                    if (resource->handle == 0) {
                        resource->handle = visitor->Create(field, base);
                    }
                    continue;
                }
                char *sourceData;

                if (values != 0) {
                    sourceData = values + parameter->offset;
                } else {
                    sourceData = registry->values + parameter->offset;
                }
                if (strcmp(resource->name, sourceData) != 0 || force) {
                    char nameBuffer[0x80];
                    Resource_8283F970 backup;

                    memcpy(&backup, resource, sizeof(backup));
                    memcpy(nameBuffer, resource->name, 0x80);
                    memcpy(resource->name, sourceData, parameter->size);
                    if (!force) {
                        resource->flags = 0;
                    }
                    resource->handle = visitor->Create(field, base);
                    if (resource->handle != 0) {
                        if (backup.handle != 0 && strncmp(nameBuffer, "AMID_BRS_", 9) == 0) {
                            visitor->Release(&backup);
                        }
                    } else {
                        memcpy(resource, &backup, sizeof(backup));
                    }
                    fn_82837D98(resource->handle, 0, &resource->extra);
                }
            }
        }
    }
}
