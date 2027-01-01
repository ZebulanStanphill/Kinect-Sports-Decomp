typedef struct Object_827167C8 Object_827167C8;
typedef struct Factory_827167C8 Factory_827167C8;

typedef struct Entry_827167C8 {
    unsigned reserved;
    float transform[6];
    unsigned color[8];
    unsigned id;
    unsigned pad40;
    unsigned depth;
    unsigned char flags;
} Entry_827167C8;

typedef struct Definition_827167C8 {
    char pad[0x18];
    Entry_827167C8 *entries;
    unsigned count;
} Definition_827167C8;

typedef struct Environment_827167C8 {
    char pad[0x78];
    char *root;
} Environment_827167C8;
typedef struct Interface_827167C8 Interface_827167C8;

typedef struct InterfaceMethods_827167C8 {
    void *pad[2];
    int (*type)(Interface_827167C8 *);
} InterfaceMethods_827167C8;

struct Interface_827167C8 {
    InterfaceMethods_827167C8 *methods;
};

typedef struct Methods_827167C8 {
    void *pad0;
    void (*update)(Object_827167C8 *);
    void *pad8[4];
    void (*setDepth)(Object_827167C8 *, unsigned);
    void *pad1c[7];
    void *(*find)(Object_827167C8 *);
    void (*attach)(Object_827167C8 *);
    char *(*getRoot)(Object_827167C8 *);
    void *pad44;
    void *(*getDefinition)(Object_827167C8 *);
    void *pad4c[4];
    Environment_827167C8 *(*getEnv)(Object_827167C8 *);
    void *pad60[4];
    void (*initialize)(Object_827167C8 *);
    void *pad74[15];
    void *(*getRegistry)(Object_827167C8 *);
} Methods_827167C8;

struct Object_827167C8 {
    Methods_827167C8 *methods;
    unsigned refs;
    char pad8[0x18];
    Object_827167C8 *parent;
    unsigned color[8];
    float transform[6];
    char pad5c[10];
    unsigned char flags;
    unsigned char pad67;
    Interface_827167C8 interface;
    char pad6c[0x10];
    void *resources;
    char pad80[0x1c];
    Definition_827167C8 *def;
    int pada0;
    Object_827167C8 **items;
    char pada8[0x10];
    int mode;
};

typedef struct FactoryMethods_827167C8 {
    void *pad[9];
    Object_827167C8 *(*create)(Factory_827167C8 *, Object_827167C8 *, unsigned *, unsigned);
} FactoryMethods_827167C8;

struct Factory_827167C8 {
    FactoryMethods_827167C8 *methods;
};

typedef struct Resource_827167C8 {
    Factory_827167C8 *factory;
    unsigned context;
} Resource_827167C8;

typedef struct String_827167C8 {
    unsigned pad[2], refs;
} String_827167C8;

typedef struct Value_827167C8 {
    unsigned char type;
    String_827167C8 *str;
    double number;
} Value_827167C8;

typedef struct Array_827167C8 {
    Value_827167C8 *data;
    unsigned count, capacity;
} Array_827167C8;

typedef struct Binding_827167C8 {
    char *first, *second;
    unsigned char flags;
} Binding_827167C8;

typedef struct Message_827167C8 {
    unsigned type, code;
    unsigned short key;
    unsigned char state;
    signed char index;
    unsigned char extra, flags;
} Message_827167C8;

typedef struct Action_827167C8 {
    void *next;
    int type;
    Object_827167C8 *target;
    void *other;
    Message_827167C8 message;
    Binding_827167C8 binding;
    void (*callback)(void);
    Array_827167C8 arguments;
} Action_827167C8;

extern void *memcpy(void *, const void *, unsigned);
extern void fn_826DCF88(Resource_827167C8 *, void *, unsigned *);
extern void fn_8267C498(void *);
extern void *fn_826DBC20(void *, unsigned *);
extern void fn_8269A190(String_827167C8 **, void *, void *);
extern unsigned char fn_826B0F10(void *, void *, String_827167C8 **, Binding_827167C8 *);
extern void fn_8269A858(Object_827167C8 *, void *);
extern Action_827167C8 *fn_82700248(void *, int);
extern void fn_826C3768(Binding_827167C8 *, Binding_827167C8 *);
extern void fn_826CD420(Array_827167C8 *, Value_827167C8 *);
extern void fn_82696330(Value_827167C8 *);
extern void fn_826D1050(void);
extern void fn_826CD840(Array_827167C8 *, Array_827167C8 *);
extern void fn_8269A990(Value_827167C8 *, unsigned);
extern void fn_8267BE38(void *);
extern void fn_826944C8(String_827167C8 *);
extern void fn_826824B0(void *);
extern void fn_8269AD40(Object_827167C8 *, void *);
extern void fn_8269B718(Object_827167C8 *, void *);
extern void fn_82715750(Object_827167C8 *, unsigned);

static __forceinline unsigned char selected(int mode, Entry_827167C8 *entry)
{
    return (mode == 0 && (entry->flags & 8)) || (mode == 1 && (entry->flags & 2)) ||
           (mode == 2 && (entry->flags & 4));
}

static __forceinline void setAction(Action_827167C8 *action, Object_827167C8 *target, int type)
{
    action->type = type;
    ++target->refs;
    if (action->target)
        fn_8267C498(action->target);
    action->target = target;
    if (action->other)
        fn_8267C498(action->other);
    action->other = 0;
}

static __forceinline void bind(Object_827167C8 *self, Object_827167C8 *item, Object_827167C8 *active,
                               Entry_827167C8 *entry, char *root)
{
    void *registry = self->methods->getRegistry(self);
    Binding_827167C8 binding;
    unsigned id;
    void *name;
    binding.flags = 0;
    binding.first = 0;
    binding.second = 0;
    id = entry->id;
    name = fn_826DBC20(item->methods->getDefinition(item), &id);
    if (name) {
        String_827167C8 *str;
        Action_827167C8 *action;
        {
            Environment_827167C8 *env = self->methods->getEnv(self);
            fn_8269A190(&str, env->root + 0x254, name);
        }
        if (fn_826B0F10(registry, &self->methods->getEnv(self)->root, &str, &binding)) {
            {
                char *value = binding.first;
                if (value)
                    value += 16;
                fn_8269A858(active, value);
            }
            action = fn_82700248(root + 0xa2c, 3);
            if (action) {
                Message_827167C8 msg;
                msg.type = 0x40000;
                msg.code = 0;
                msg.key = 0;
                msg.state = 0;
                msg.index = -1;
                msg.extra = 0;
                msg.flags = 0;
                setAction(action, active, 2);
                action->message = msg;
            }
            action = fn_82700248(root + 0xa2c, 3);
            if (action) {
                setAction(action, active, 3);
                fn_826C3768(&action->binding, &binding);
            }
        } else {
            Array_827167C8 args = {0, 0, 0};
            Value_827167C8 value;
            Value_827167C8 *data;
            value.type = 5;
            value.str = str;
            ++str->refs;
            fn_826CD420(&args, &value);
            fn_82696330(&value);
            action = fn_82700248(root + 0xa2c, 3);
            if (action) {
                setAction(action, active, 4);
                action->callback = fn_826D1050;
                fn_826CD840(&action->arguments, &args);
            }
            data = args.data;
            fn_8269A990(data, args.count);
            fn_8267BE38(data);
        }
        {
            String_827167C8 *node = str;
            if (--node->refs == 0)
                fn_826944C8(node);
        }
    }
    if (!(binding.flags & 2) && binding.first)
        fn_826824B0(binding.first);
    binding.first = 0;
    if (!(binding.flags & 1) && binding.second)
        fn_826824B0(binding.second);
    binding.second = 0;
}

void fn_827167C8(Object_827167C8 *self)
{
    unsigned i;
    for (i = 0; i < self->def->count; ++i) {
        Entry_827167C8 *entry = self->def->entries + i;
        if (!(int)self->items[i]) {
            Resource_827167C8 resource;
            Object_827167C8 *item, *parent, *active, **slot;
            Entry_827167C8 *source;
            unsigned *color;
            unsigned id;
            if (!selected(self->mode, entry) && !(entry->flags & 1))
                continue;
            id = entry->id;
            fn_826DCF88(&resource, self->resources, &id);
            if (!resource.factory)
                continue;
            id = entry->id;
            source = self->def->entries + i;
            color = source->color;
            item = resource.factory->methods->create(resource.factory, self, &id, resource.context);
            slot = self->items + i;
            if (item)
                ++item->refs;
            if (*slot)
                fn_8267C498(*slot);
            *slot = item;
            item->transform[0] = source->transform[0];
            item->transform[1] = source->transform[1];
            item->transform[2] = source->transform[2];
            item->transform[3] = source->transform[3];
            item->transform[4] = source->transform[4];
            item->transform[5] = source->transform[5];
            memcpy(item->color, color, sizeof(item->color));
            item->methods->update(item);
            item->methods->setDepth(item, entry->depth);
            item->flags &= ~1;
            for (parent = item->parent; parent; parent = parent->parent) {
                if (parent->methods->find(parent)) {
                    item->flags |= 1;
                    item->methods->attach(item);
                    break;
                }
            }
            active = (item->flags & 128) ? item : 0;
            if ((int)active) {
                char *root = self->methods->getRoot(self);
                if (active->interface.methods->type(&active->interface) == 2)
                    bind(self, item, active, entry, root);
                fn_8269AD40(active, root);
                fn_8269B718(active, root);
                item->methods->initialize(item);
            }
            fn_8267C498(item);
        } else if (!selected(self->mode, entry) && !(entry->flags & 1))
            fn_82715750(self, i);
    }
}
