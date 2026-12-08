typedef struct Clip_82704528 Clip_82704528;
typedef struct Device_82704528 Device_82704528;
typedef struct Context_82704528 Context_82704528;

typedef struct ClipVtable_82704528 {
    void *pad[39];
    int (*kind)(Clip_82704528 *self);
} ClipVtable_82704528;

struct Clip_82704528 {
    ClipVtable_82704528 *vtable;
    unsigned int references;
    char pad08[0x28];
    double duration;
    double end;
    char pad40[0x28];
    int binding;
};

typedef struct DeviceVtable_82704528 {
    void *pad[23];
    Context_82704528 *(*getContext)(Device_82704528 *self);
} DeviceVtable_82704528;

struct Device_82704528 {
    DeviceVtable_82704528 *vtable;
};

struct Context_82704528 {
    char pad[0x78];
    char *resource;
};

typedef struct State_82704528 {
    char pad[0x68];
    Device_82704528 *device;
} State_82704528;

typedef struct Request_82704528 {
    char pad[0x10];
    int index;
    void *existing;
    char pad18[0x18];
    char value;
} Request_82704528;

typedef struct Name_82704528 {
    char pad[8];
    unsigned int references;
} Name_82704528;

extern Clip_82704528 *fn_82696958(char *value, int index);
extern Clip_82704528 *fn_8269A678(void *existing, void *context);
extern int fn_826F6FA8(State_82704528 *self, int index);
extern void *fn_82703770(State_82704528 *self, void *settings, unsigned int index);
extern void fn_8267C498(Clip_82704528 *self);
extern Name_82704528 **fn_8269A190(Name_82704528 **out, char *resource, unsigned int *name);
extern void fn_8271CE40(char *clip, Context_82704528 *context, Name_82704528 *const *name);
extern unsigned __int64 fn_8271BF18(Context_82704528 *context, int *binding, unsigned int *name);
extern void fn_826944C8(Name_82704528 *name);
extern const double lbl_82005710;

void fn_82704528(State_82704528 *self, Request_82704528 *request, void *settings, unsigned int *name,
                 int frames)
{
    Clip_82704528 *clip;
    Context_82704528 *context;
    Name_82704528 *resource;
    double duration;

    if (fn_82696958(&request->value, 0) != 0) {
        clip = fn_82696958(&request->value, 0);
        context = self->device->vtable->getContext(self->device);
        fn_8269A190(&resource, context->resource + 0x254, name);
        duration = frames;
        if (clip->end < lbl_82005710) {
            clip->end = lbl_82005710;
        }
        clip->duration = duration;
        clip->end += duration;
        fn_8271CE40((char *)clip, context, &resource);
        {
            Name_82704528 *nameResource = resource;
            if (--nameResource->references == 0) {
                fn_826944C8(nameResource);
            }
        }
    } else {
        Clip_82704528 *found;

        if (request->index == -1) {
            found = fn_8269A678(request->existing, self);
            if (found != 0) {
                ++found->references;
            }
            clip = found;
        } else {
            found = (Clip_82704528 *)fn_826F6FA8(self, request->index);
            if (found != 0) {
                ++found->references;
            }
            clip = found;
            if (clip == 0) {
                clip = fn_82703770(self, settings, request->index);
                if (clip == 0) {
                    return;
                }
            }
        }

        if (clip->vtable->kind(clip) == 27) {
            duration = frames;
            if (clip->end < lbl_82005710) {
                clip->end = lbl_82005710;
            }
            clip->duration = duration;
            clip->end += duration;
        }
        {
            fn_8271BF18(self->device->vtable->getContext(self->device), &clip->binding, name);
        }
        fn_8267C498(clip);
    }
}
