struct Color_8272BC28 {
    // Packed ARGB, most significant byte first.
    enum Channel {
        Alpha,
        Red,
        Green,
        Blue
    };

    unsigned int rgba;

    unsigned char *bytes()
    {
        return (unsigned char *)&rgba;
    }
};

struct Config_8272BC28 {
    char pad[0x1c];
    char rect[0x18];
    int limit;
    char pad38[0x14];
    unsigned int name;
    unsigned short flags;
    unsigned short pad52;
    unsigned int value;
};

struct Definition_8272BC28 {
    char pad[0x1c];
    char *data;
};

struct Counted_8272BC28 {
    void *vtable;
    unsigned int refs;
};

struct Resource_8272BC28 {
    int pad[2];
    unsigned int refs;
};

struct Document_8272BC28 {
    char pad[0x20];
    unsigned char flags;
};

struct View_8272BC28 {
    char pad[8];
    Document_8272BC28 *document;
    char padC[0xfc];
    int limit;
    char pad10C[8];
    int options;
    char pad118[0x25];
    unsigned char flags;
};

struct Interface_8272BC28 {
    void *vtable;
    Resource_8272BC28 *resource;
};

struct Object_8272BC28 {
    void *vtable;
    char pad4[8];
    void *secondary;
    char pad10[0x58];
    Interface_8272BC28 interface;
    char pad70[0x2c];
    Config_8272BC28 *config;
    View_8272BC28 *view;
    char *data;
    unsigned int value;
    Color_8272BC28 white;
    Color_8272BC28 black;
    int name;
    unsigned char enabled;
    char padB9[0xf];
    unsigned short flags;
    char padCA[2];
    int state;
    int index;
    unsigned char active;
    char padD5[3];
    char listener[0xc];
    int position;
    int start;
    int end;
};

struct Manager_8272BC28 {
    char pad[0x14];
    void *heap;
};

struct Context_8272BC28 {
    char pad[0x78];
    char *pool;
};

struct Services_8272BC28;

struct VTable_8272BC28 {
    void *pad[16];
    Manager_8272BC28 *(*getManager)(Services_8272BC28 *);
    void *pad44[2];
    void *(*getShared)(Services_8272BC28 *);
    void *pad50[3];
    Context_8272BC28 *(*getContext)(Services_8272BC28 *);
};

struct Services_8272BC28 {
    VTable_8272BC28 *vtable;
};

extern "C" {
void *fn_8267B890(void *heap, unsigned int size, int flags);
void fn_8267C498(void *object);
void fn_826824B0(Resource_8272BC28 *object);
void fn_8268C210(int *state);
int *fn_8269A190(int *object, void *pool, unsigned int *name);
int fn_8269A458(Object_8272BC28 *self);
unsigned int fn_8269AE88(Object_8272BC28 *self);
void *fn_8269B888(Object_8272BC28 *self);
Resource_8272BC28 *fn_826B1560(unsigned int context, int id, int index);
Counted_8272BC28 *fn_82705498(Manager_8272BC28 *manager);
int fn_8271FCF8(void *root, Interface_8272BC28 *target);
int fn_8271FDB0(Context_8272BC28 *context, Interface_8272BC28 *target, unsigned int key);
void *fn_827224E0(Object_8272BC28 *self, Definition_8272BC28 *info, Services_8272BC28 *services,
                  Color_8272BC28 *color);
void fn_827228C8(View_8272BC28 *view, void *listener);
void fn_82722B00(Object_8272BC28 *self);
void *fn_82725328(void *listener);
void fn_82727520(Object_8272BC28 *self);
void fn_82799B80(View_8272BC28 *view);
void fn_82799BA8(View_8272BC28 *view);
void fn_82799BD0(View_8272BC28 *view);
void fn_8279B2C8(View_8272BC28 *view, const void *rect, int mode);
View_8272BC28 *fn_827A22A8(void *memory, Counted_8272BC28 *owner, void *shared, void *texture);
extern char lbl_82011418[];
extern char lbl_8201146C[];
extern char lbl_82011478[];
}

static __forceinline unsigned char Bit(unsigned short value)
{
    return value & 1;
}

extern "C" Object_8272BC28 *fn_8272BC28(Object_8272BC28 *self, Config_8272BC28 *config,
                                        Definition_8272BC28 *definition, Services_8272BC28 *services,
                                        const Color_8272BC28 *initialColor)
{
    {
        Color_8272BC28 color = *initialColor;
        fn_827224E0(self, definition, services, &color);
    }

    self->config = config;
    self->vtable = lbl_82011478;
    self->secondary = lbl_8201146C;
    {
        void **dest = &self->interface.vtable;
        *dest = lbl_82011418;
    }
    self->view = 0;
    Context_8272BC28 *context = services->vtable->getContext(services);
    fn_8269A190(&self->name, context->pool + 0x254, &config->name);
    self->enabled = 0;
    fn_8268C210(&self->state);
    self->index = 0;
    self->active = 1;
    fn_82725328(self->listener);
    self->start = 0;
    self->end = 0;
    self->data = definition->data + 0x18;
    self->flags = 0;
    self->value = config->value;
    self->flags = config->flags & 4;
    if (Bit(config->flags >> 7)) {
        self->flags |= 2;
    } else {
        self->flags &= ~2;
    }

    Color_8272BC28 color;
    color.bytes()[Color_8272BC28::Red] = 0;
    color.bytes()[Color_8272BC28::Green] = 0;
    color.bytes()[Color_8272BC28::Blue] = 0;
    color.bytes()[Color_8272BC28::Alpha] = 0;
    unsigned int black = color.rgba;
    color.bytes()[Color_8272BC28::Red] = 255;
    color.bytes()[Color_8272BC28::Green] = 255;
    color.bytes()[Color_8272BC28::Blue] = 255;
    color.bytes()[Color_8272BC28::Alpha] = 0;
    unsigned int white = color.rgba;
    {
        unsigned short *dest = &self->flags;
        *dest |= 0x80;
    }
    self->position = 0;
    self->white.rgba = white;
    {
        unsigned int *dest = &self->black.rgba;
        *dest = black;
    }
    if (Bit(config->flags >> 6)) {
        self->white.bytes()[Color_8272BC28::Alpha] = 255;
        self->black.bytes()[Color_8272BC28::Alpha] = 255;
    }

    Manager_8272BC28 *manager = services->vtable->getManager(services);
    int id = fn_8269A458(self);
    Resource_8272BC28 *resource = fn_826B1560(fn_8269AE88(self), id, 10);
    if (resource) {
        resource->refs = (resource->refs + 1) & 0x8fffffff;
    }
    if (self->interface.resource) {
        fn_826824B0(self->interface.resource);
    }
    self->interface.resource = resource;
    Interface_8272BC28 *target = &self->interface;
    context = services->vtable->getContext(services);
    fn_8271FCF8(&context->pool, target);
    fn_8271FDB0(services->vtable->getContext(services), target, (unsigned int)target);

    Counted_8272BC28 *owner = fn_82705498(manager);
    if (owner) {
        ++owner->refs;
    }
    void *memory = fn_8267B890(manager->heap, 0x140, 0);
    View_8272BC28 *view;
    if (memory) {
        void *texture = fn_8269B888(self);
        view = fn_827A22A8(memory, owner, services->vtable->getShared(services), texture);
    } else {
        view = 0;
    }
    if (self->view) {
        fn_8267C498(self->view);
    }
    {
        View_8272BC28 **dest = &self->view;
        *dest = view;
    }
    fn_827228C8(self->view, self->listener);
    self->view->document->flags |= 2;
    fn_82727520(self);
    if (config->limit > 0) {
        self->view->limit = config->limit;
    }
    fn_8279B2C8(self->view, config->rect, 1);
    if (*(unsigned char *)&config->flags & 1) {
        self->view->flags |= 0x20;
        self->view->flags |= 0x40;
    }
    if (Bit(config->flags >> 1)) {
        self->view->flags |= 4;
    } else {
        self->view->flags &= ~4;
    }

    unsigned char disable = 0;
    unsigned short flags = config->flags;
    unsigned char extra = (unsigned char)(flags >> 4);
    if ((extra & 1) && (!Bit(flags) || !Bit(flags >> 1))) {
        disable = 1;
    }
    unsigned char runExtra = Bit(flags >> 4);
    if (disable) {
        fn_82799B80(self->view);
    }
    if (runExtra) {
        fn_82799BA8(self->view);
    }
    if (Bit(config->flags)) {
        fn_82799BD0(self->view);
    }
    if (Bit(self->flags >> 2)) {
        self->view->flags |= 0x10;
    }
    if (Bit(self->config->flags >> 10)) {
        self->view->flags |= 0x40;
    }

    unsigned char useOptions;
    if (self->view->options) {
        useOptions = Bit(*(unsigned short *)(self->view->options + 0x68));
    } else {
        useOptions = Bit(self->config->flags >> 3);
    }
    if (!useOptions || Bit(self->config->flags >> 5)) {
        fn_82722B00(self);
    }
    if (owner) {
        fn_8267C498(owner);
    }
    return self;
}
