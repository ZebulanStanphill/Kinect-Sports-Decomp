/* Shuts a renderer-side manager down: runs and frees its release callbacks, deletes the objects of
 * six owner lists and eleven single owned objects, frees the items of its four item pools, releases
 * its two device resources (unbinding each from the device first when it is still bound) and
 * finally reports the shutdown through the global hook. */

typedef struct Object_82574890 Object_82574890;

typedef struct ObjectVtable_82574890 {
    void (*destroy)(Object_82574890 *self, int release);
} ObjectVtable_82574890;

struct Object_82574890 {
    ObjectVtable_82574890 *vtable;
};

typedef struct ReleaseEntry_82574890 {
    void *target;
    int unknown04;
    int unknown08;
    void (*release)(void *target);
    struct ReleaseEntry_82574890 *next;
} ReleaseEntry_82574890;

typedef struct OwnerNode_82574890 {
    Object_82574890 *object;
    struct OwnerNode_82574890 *next;
} OwnerNode_82574890;

typedef struct Item_82574890 {
    char unknown000[0x1a7];
    unsigned char bufferFromPool;
    unsigned char bufferBorrowed;
    char unknown1a9[0xb];
    void *buffer;
    char unknown1b8[0x18];
    void *data;
    char unknown1d4[0x10];
    struct Item_82574890 *next;
} Item_82574890;

typedef struct ItemList_82574890 {
    Item_82574890 *head;
    Item_82574890 *tail;
} ItemList_82574890;

typedef struct Resource_82574890 {
    unsigned int flags; /* low 4 bits: resource type */
} Resource_82574890;

typedef struct Device_82574890 {
    char unknown0000[0x2ed8];
    Resource_82574890 *bound5;
    char unknown2edc[0x3144 - 0x2edc];
    Resource_82574890 *bound2;
    Resource_82574890 *bound4a;
    char unknown314c[0x3158 - 0x314c];
    Resource_82574890 *bound4b;
    Resource_82574890 *bound1[16];
    char unknown319c[0x31b0 - 0x319c];
    Resource_82574890 *bound3[26];
    char unknown3218[0x3244 - 0x3218];
    Resource_82574890 *bound7;
    Resource_82574890 *bound6;
} Device_82574890;

typedef struct Manager_82574890 {
    void *owner;
    char unknown04[8];
    OwnerNode_82574890 *owners0c;
    ReleaseEntry_82574890 *releases;
    OwnerNode_82574890 *owners14;
    OwnerNode_82574890 *owners18;
    OwnerNode_82574890 *owners1c;
    OwnerNode_82574890 *owners20;
    OwnerNode_82574890 *owners24;
    char unknown28[0x30];
    Resource_82574890 *resource58;
    Resource_82574890 *resource5c;
    ItemList_82574890 items60;
    ItemList_82574890 items68;
    ItemList_82574890 items70;
    ItemList_82574890 items78;
    Object_82574890 *object80;
    Object_82574890 *object84;
    Object_82574890 *object88;
    Object_82574890 *object8c;
    Object_82574890 *object90;
    Object_82574890 *object94;
    Object_82574890 *object98;
    Object_82574890 *object9c;
    Object_82574890 *objecta0;
    Object_82574890 *objecta4;
    Object_82574890 *objecta8;
} Manager_82574890;

extern Device_82574890 *lbl_8320A898;
extern void (*lbl_832810E4)(void *owner, Manager_82574890 *manager);

extern void fn_82522ED8(void *block);
extern void fn_8251FA58(void *block);
extern void fn_8265CA20(void *block);
extern void fn_82631920(Device_82574890 *device, void *value);
extern void fn_82631578(Device_82574890 *device, void *value);
extern void fn_82645838(Resource_82574890 *resource);
extern void fn_8262FEC8(Resource_82574890 *resource);

void fn_82574890(Manager_82574890 *self)
{
    ReleaseEntry_82574890 *entry;
    ReleaseEntry_82574890 *nextEntry;
    OwnerNode_82574890 *node;
    OwnerNode_82574890 *nextNode;
    ItemList_82574890 *list;
    Item_82574890 *item;
    Item_82574890 *current;
    Resource_82574890 *resource;
    Device_82574890 *device;
    unsigned int i;
    int found;
    int k;

    entry = self->releases;
    while (entry != 0) {
        nextEntry = entry->next;
        if (entry->target != 0 && entry->release != 0) {
            entry->release(entry->target);
        }
        entry->target = 0;
        entry->unknown08 = 0;
        entry->release = 0;
        fn_82522ED8(entry);
        entry = nextEntry;
    }

    node = self->owners0c;
    while (node != 0) {
        nextNode = node->next;
        if (node->object != 0) {
            node->object->vtable->destroy(node->object, 1);
            node->object = 0;
        }
        fn_82522ED8(node);
        node = nextNode;
    }
    self->owners0c = 0;

    node = self->owners14;
    while (node != 0) {
        nextNode = node->next;
        if (node->object != 0) {
            node->object->vtable->destroy(node->object, 1);
            node->object = 0;
        }
        fn_82522ED8(node);
        node = nextNode;
    }
    self->owners14 = 0;

    node = self->owners18;
    while (node != 0) {
        nextNode = node->next;
        if (node->object != 0) {
            node->object->vtable->destroy(node->object, 1);
            node->object = 0;
        }
        fn_82522ED8(node);
        node = nextNode;
    }
    self->owners18 = 0;

    node = self->owners1c;
    while (node != 0) {
        nextNode = node->next;
        if (node->object != 0) {
            node->object->vtable->destroy(node->object, 1);
            node->object = 0;
        }
        fn_82522ED8(node);
        node = nextNode;
    }
    self->owners1c = 0;

    node = self->owners20;
    while (node != 0) {
        nextNode = node->next;
        if (node->object != 0) {
            node->object->vtable->destroy(node->object, 1);
            node->object = 0;
        }
        fn_82522ED8(node);
        node = nextNode;
    }
    self->owners20 = 0;

    node = self->owners24;
    while (node != 0) {
        nextNode = node->next;
        if (node->object != 0) {
            node->object->vtable->destroy(node->object, 1);
            node->object = 0;
        }
        fn_82522ED8(node);
        node = nextNode;
    }
    self->owners24 = 0;

    if (self->object90 != 0) {
        self->object90->vtable->destroy(self->object90, 1);
        self->object90 = 0;
    }
    if (self->objecta4 != 0) {
        self->objecta4->vtable->destroy(self->objecta4, 1);
        self->objecta4 = 0;
    }
    if (self->object88 != 0) {
        self->object88->vtable->destroy(self->object88, 1);
        self->object88 = 0;
    }
    if (self->object80 != 0) {
        self->object80->vtable->destroy(self->object80, 1);
        self->object80 = 0;
    }
    if (self->object84 != 0) {
        self->object84->vtable->destroy(self->object84, 1);
        self->object84 = 0;
    }
    if (self->object8c != 0) {
        self->object8c->vtable->destroy(self->object8c, 1);
        self->object8c = 0;
    }
    if (self->object94 != 0) {
        self->object94->vtable->destroy(self->object94, 1);
        self->object94 = 0;
    }
    if (self->object98 != 0) {
        self->object98->vtable->destroy(self->object98, 1);
        self->object98 = 0;
    }
    if (self->object9c != 0) {
        self->object9c->vtable->destroy(self->object9c, 1);
        self->object9c = 0;
    }
    if (self->objecta0 != 0) {
        self->objecta0->vtable->destroy(self->objecta0, 1);
        self->objecta0 = 0;
    }
    if (self->objecta8 != 0) {
        self->objecta8->vtable->destroy(self->objecta8, 1);
        self->objecta8 = 0;
    }

    for (i = 0; i < 4; i++) {
        list = 0;
        switch (i) {
        case 0:
            list = &self->items60;
            break;
        case 1:
            list = &self->items70;
            break;
        case 2:
            list = &self->items68;
            break;
        case 3:
            list = &self->items78;
            break;
        }
        item = list->head;
        while (item != 0) {
            current = item;
            item = item->next;
            if (current->buffer != 0) {
                if (!current->bufferBorrowed) {
                    if (current->bufferFromPool) {
                        fn_82522ED8(current->buffer);
                    } else {
                        fn_8251FA58(current->buffer);
                    }
                }
                current->buffer = 0;
            }
            if (i == 0 && current->data != 0) {
                fn_8265CA20(current->data);
                current->data = 0;
            }
            fn_82522ED8(current);
        }
        list->head = 0;
        list->tail = 0;
    }

    resource = self->resource58;
    if (resource != 0) {
        found = 0;
        device = lbl_8320A898;
        switch (resource->flags & 0xf) {
        case 1:
            for (k = 0; k < 16; k++) {
                if (device->bound1[k] == resource)
                    found = 1;
            }
            break;
        case 3:
            for (k = 0; k < 26; k++) {
                if (device->bound3[k] == resource)
                    found = 1;
            }
            break;
        case 2:
            if (device->bound2 == resource)
                found = 1;
            break;
        case 4:
            if (device->bound4a == resource)
                found = 1;
            if (device->bound4b == resource)
                found = 1;
            break;
        case 5:
            found = device->bound5 == resource;
            break;
        case 6:
            found = device->bound6 == resource;
            break;
        case 7:
            found = device->bound7 == resource;
            break;
        case 8:
        case 9:
            found = 0;
            break;
        }
        if (found)
            fn_82631920(device, 0);
        fn_82645838(self->resource58);
        fn_8262FEC8(self->resource58);
        self->resource58 = 0;
    }

    resource = self->resource5c;
    if (resource != 0) {
        found = 0;
        device = lbl_8320A898;
        switch (resource->flags & 0xf) {
        case 1:
            for (k = 0; k < 16; k++) {
                if (device->bound1[k] == resource)
                    found = 1;
            }
            break;
        case 3:
            for (k = 0; k < 26; k++) {
                if (device->bound3[k] == resource)
                    found = 1;
            }
            break;
        case 2:
            if (device->bound2 == resource)
                found = 1;
            break;
        case 4:
            if (device->bound4a == resource)
                found = 1;
            if (device->bound4b == resource)
                found = 1;
            break;
        case 5:
            found = device->bound5 == resource;
            break;
        case 6:
            found = device->bound6 == resource;
            break;
        case 7:
            found = device->bound7 == resource;
            break;
        case 8:
        case 9:
            found = 0;
            break;
        }
        if (found)
            fn_82631578(device, 0);
        fn_82645838(self->resource5c);
        fn_8262FEC8(self->resource5c);
        self->resource5c = 0;
    }

    if (lbl_832810E4 != 0) {
        lbl_832810E4(self->owner, self);
    }
}
