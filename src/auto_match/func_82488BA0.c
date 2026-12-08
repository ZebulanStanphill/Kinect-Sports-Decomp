typedef struct Ref_82488BA0 {
    void *object;
    void *control;
} Ref_82488BA0;

typedef struct Owner_82488BA0 {
    void *control;
    void *value;
    int count;
} Owner_82488BA0;

typedef struct Request_82488BA0 {
    char reserved[8];
    int status;
} Request_82488BA0;

typedef struct Screen_82488BA0 {
    void *owner;
    Request_82488BA0 *request;
    int processed;
} Screen_82488BA0;

typedef struct Slot_82488BA0 {
    char reserved[0x2c];
    void *object;
} Slot_82488BA0;

typedef struct View_82488BA0 View_82488BA0;
typedef struct Panel_82488BA0 Panel_82488BA0;

typedef struct ViewVTable_82488BA0 {
    void *reserved[2];
    View_82488BA0 *(*resolve)(void *);
} ViewVTable_82488BA0;

typedef struct PanelVTable_82488BA0 {
    void *reserved[15];
    unsigned char (*active)(Panel_82488BA0 *);
} PanelVTable_82488BA0;

struct Panel_82488BA0 {
    const PanelVTable_82488BA0 *vtable;
};

struct View_82488BA0 {
    char reserved[0x198];
    Panel_82488BA0 panel;
};

typedef struct Container_82488BA0 {
    char reserved[0x38];
    const ViewVTable_82488BA0 **view;
} Container_82488BA0;

extern Slot_82488BA0 lbl_832960A0[4];
extern void *lbl_83297810;
extern void fn_82350688(Request_82488BA0 *);
extern void *fn_82511928(void);
extern void fn_825138E0(Ref_82488BA0 *, void *, unsigned int);
extern void fn_82522588(Ref_82488BA0 *, const Ref_82488BA0 *);
extern unsigned char fn_82248AE8(Owner_82488BA0 *, unsigned int);
extern void fn_82365BD8(void *, const Ref_82488BA0 *);
extern void fn_82514888(Owner_82488BA0 *);
extern void fn_822314E8(Owner_82488BA0 *);
extern void fn_822315A0(void *);
extern void fn_8251CD18(void *);

static __forceinline unsigned char IsActive(const Container_82488BA0 *container)
{
    const ViewVTable_82488BA0 **view = container->view;
    if (view != 0) {
        Panel_82488BA0 *panel = &(*container->view)->resolve(container->view)->panel;
        return panel->vtable->active(panel);
    }
    return 0;
}

static __forceinline unsigned int CountSlots(const Slot_82488BA0 *slots)
{
    unsigned int count = 0;
    int i;

    for (i = 3; i >= 0; --i) {
        if (slots[i].object != 0) {
            ++count;
        }
    }
    return count;
}

void fn_82488BA0(Screen_82488BA0 *self)
{
    unsigned int count;
    Ref_82488BA0 resource;
    Ref_82488BA0 container;
    Owner_82488BA0 result;
    Owner_82488BA0 present;
    Owner_82488BA0 empty;
    Owner_82488BA0 *source;
    unsigned int cleanup = 1;
    void *manager;

    if (self->request == 0 || self->processed != 0) {
        return;
    }
    fn_82350688(self->request);
    if (self->request->status != 0x13) {
        return;
    }
    self->processed = cleanup;
    count = CountSlots(lbl_832960A0);
    if (count > 1) {
        fn_8251CD18(self->owner);
        return;
    }
    manager = lbl_83297810;
    if (manager == 0) {
        manager = fn_82511928();
    }
    fn_825138E0(&resource, manager, 1);
    if (resource.object != 0) {
        fn_82522588(&container, &resource);
        if (IsActive((const Container_82488BA0 *)container.object)) {
            present.control = 0;
            present.value = 0;
            present.count = 0;
            if (fn_82248AE8(&present, 1)) {
                void *control = present.control;
                if (control != 0) {
                    fn_82365BD8(control, &resource);
                }
                present.value = (char *)control + 8;
            }
            source = &present;
        } else {
            empty.control = 0;
            empty.value = 0;
            empty.count = 0;
            cleanup = 2;
            source = &empty;
        }
        result.control = 0;
        result.value = 0;
        result.count = 0;
        if (&result != source) {
            result = *source;
            source->control = 0;
            source->value = 0;
            source->count = 0;
        }
        fn_82514888(&result);
        if (cleanup & 2) {
            cleanup &= ~2U;
            fn_822314E8(&empty);
        }
        if (cleanup & 1) {
            fn_822314E8(&present);
        }
        if (container.control != 0) {
            fn_822315A0(container.control);
        }
    } else {
        empty.control = 0;
        empty.value = 0;
        empty.count = 0;
        fn_82514888(&empty);
    }
    if (resource.control != 0) {
        fn_822315A0(resource.control);
    }
}
