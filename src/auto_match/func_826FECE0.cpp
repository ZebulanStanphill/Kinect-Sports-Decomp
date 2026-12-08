// Constructor of a placeholder object that wraps a character definition: it reads whether the definition
// is flagged (bit 4 of its properties), creates the instance data and registers it with the library.
struct Properties_826FECE0;
struct Definition_826FECE0;
struct Library_826FECE0;
struct Instance_826FECE0;
struct Registry_826FECE0;
struct Heap_826FECE0;

struct Properties_826FECE0 {
    struct {
        void *pad[11];
        unsigned int (*getFlags)(Properties_826FECE0 *);
    } *vt;
};

struct Definition_826FECE0 {
    struct {
        void *pad[18];
        Properties_826FECE0 *(*getProperties)(Definition_826FECE0 *);
    } *vt;
    int refCount;
};

struct Owner_826FECE0 {
    char pad0[0xC];
    char name[4];
    int movieId;
    int resources;
    unsigned char visible;
};

struct Registry_826FECE0 {
    struct {
        void *pad[1];
        void (*add)(Registry_826FECE0 *, Instance_826FECE0 *);
    } *vt;
};

struct Provider_826FECE0 {
    struct {
        void *pad[3];
        Registry_826FECE0 *(*getRegistry)(Provider_826FECE0 *, int);
    } *vt;
};

struct Library_826FECE0 {
    char pad0[8];
    Provider_826FECE0 provider;
};

extern "C" {
Definition_826FECE0 *fn_8269A678(int resources, Library_826FECE0 *library);
Definition_826FECE0 *fn_826F6FA8(Library_826FECE0 *library, int movieId);
void fn_8267C498(Definition_826FECE0 *definition);
void *fn_8267B890(Heap_826FECE0 *heap, unsigned int size, int flags);
Instance_826FECE0 *fn_826FC4C0(void *where, Library_826FECE0 *library, char *name, unsigned int flagged,
                               unsigned char visible);
void fn_8267C4F0(void *object);
extern void *lbl_8200DDC8[];
extern Heap_826FECE0 *lbl_831E7E64;
}

struct Wrapper_826FECE0 {
    void **vtable;
    int field4;
    int field8;
    Library_826FECE0 *library;
    Owner_826FECE0 *owner;
    Instance_826FECE0 *instance;
    int field18;
    int field1C;
    int field20;
    int field24;
    unsigned char field28;
    int field2C;
    unsigned char field30;

    Wrapper_826FECE0(Owner_826FECE0 *owner_, Library_826FECE0 *library_);
};

Wrapper_826FECE0::Wrapper_826FECE0(Owner_826FECE0 *owner_, Library_826FECE0 *library_)
{
    unsigned int flagged = 0;
    void *memory;
    Instance_826FECE0 *created;
    Registry_826FECE0 *registry;

    owner = owner_;
    library = library_;
    field4 = 0;
    vtable = lbl_8200DDC8;
    field8 = 0;
    instance = 0;
    field18 = 0;
    field20 = 0;
    field24 = 0x10001;
    field28 = 0;
    field2C = 0;
    field30 = 0;
    if (owner->resources != 0) {
        Definition_826FECE0 *definition = fn_8269A678(owner->resources, library);

        if (definition) {
            Properties_826FECE0 *properties;

            definition->refCount++;
            properties = definition->vt->getProperties(definition);
            flagged = properties->vt->getFlags(properties) >> 4 & 1;
            fn_8267C498(definition);
        }
    } else {
        int movieId = owner->movieId;

        if (movieId != -1) {
            if (fn_826F6FA8(library, movieId) != 0 || fn_826F6FA8(library, movieId = 0) != 0) {
                Definition_826FECE0 *definition = fn_826F6FA8(library, movieId);
                Properties_826FECE0 *properties = definition->vt->getProperties(definition);

                flagged = properties->vt->getFlags(properties) >> 4 & 1;
            }
        }
    }
    memory = fn_8267B890(lbl_831E7E64, 0x2C, 0);
    created = memory ? fn_826FC4C0(memory, library, owner->name, flagged, owner_->visible) : 0;
    if (instance != 0) {
        fn_8267C4F0(instance);
    }
    instance = created;
    registry = library->provider.vt->getRegistry(&library->provider, 0x17);
    registry->vt->add(registry, instance);
    fn_8267C4F0(registry);
}
