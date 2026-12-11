// audio_main.cpp: starts a cue on an emitter attached to an avatar's attach
// point and returns its handle.
//
// A cue that cannot be resolved, an emitter the engine cannot create, one that
// cannot be attached and one that fails to start all give a placeholder handle
// that only carries the id. Every handle is added to the handle list of the
// id's event unless the event is muted.
//
// The event lookup key is built in one buffer that every registration uses:
// the original keeps a single stack slot for it and takes the constructor's
// result as the key pointer. The unresolved cue and the missing emitter
// register and return on their own; the other paths share one registration.
// The attach point table is reached through a pointer, as the original adds
// the index to the table's address instead of folding the table offset.
#include "xdk/vectorintrinsics.h"
#include <new>

extern "C" {
void fn_82864848(void *self);
void fn_82864898(void *self);
void *fn_8265C9E0(unsigned int size);
extern char lbl_821C4014[];
extern char lbl_821C3FC4[];
}

namespace R1
{
namespace Soundscape
{
// A sound name (std::string) and its Wwise id, 0x24 bytes. The default
// constructor and the destructor forward to their units' fn_ names, as
// include/R1/Soundscape/AudioVariant.h does.
class AudioVariant_c
{
  public:
    __forceinline AudioVariant_c()
    {
        fn_82864848(this);
    }

    AudioVariant_c(unsigned int id);

    __forceinline ~AudioVariant_c()
    {
        fn_82864898(this);
    }

    unsigned int m_data[9];
};
} // namespace Soundscape
} // namespace R1

using R1::Soundscape::AudioVariant_c;

struct Float3_825359D8 {
    float x, y, z;
};

struct HandleList_825359D8 {
    void *first;
    void *last;
};

struct Emitter_825359D8;

// Placeholder handle: vtable lbl_821C4014 and the id.
struct Handle_825359D8 {
    void *vt;
    unsigned int id;

    Handle_825359D8(unsigned int i)
    {
        vt = lbl_821C4014;
        id = i;
    }

    void *operator new(size_t size)
    {
        return fn_8265C9E0(size);
    }
};

// Handle of a started emitter: vtable lbl_821C3FC4, the id and the emitter.
struct EmitterHandle_825359D8 : Handle_825359D8 {
    Emitter_825359D8 *emitter;

    EmitterHandle_825359D8(unsigned int i, Emitter_825359D8 *e) : Handle_825359D8(i)
    {
        vt = lbl_821C3FC4;
        emitter = e;
    }
};

extern "C" void fn_82536690(void *list, Handle_825359D8 **handle); // std::vector push_back

struct Event_825359D8 {
    char name[0x24]; // AudioVariant_c
    char handles[0x38];
    unsigned char muted;

    __forceinline void Add(Handle_825359D8 *handle)
    {
        if (muted == 0) {
            fn_82536690(handles, &handle);
        }
    }
};

struct Logger_825359D8;

struct LoggerVtbl_825359D8 {
    void *slot0;
    void *slot4;
    void (*Log)(Logger_825359D8 *self, const char *file, int line, const char *message);
};

struct Logger_825359D8 {
    LoggerVtbl_825359D8 *vt;
};

struct EmitterVtbl_825359D8 {
    void *slots[3];
    int (*Start)(Emitter_825359D8 *self, AudioVariant_c *cue);
};

struct Emitter_825359D8 {
    EmitterVtbl_825359D8 *vt;
};

struct Engine_825359D8;

struct EngineVtbl_825359D8 {
    void *slots[4];
    Emitter_825359D8 *(*Create)(Engine_825359D8 *self, AudioVariant_c *cue, void *owner,
                                Float3_825359D8 *position, Float3_825359D8 *direction);
    void *slots14[6];
    int (*Release)(Engine_825359D8 *self, Emitter_825359D8 **emitter);
};

struct Engine_825359D8 {
    EngineVtbl_825359D8 *vt;
};

struct Skeleton_825359D8 {
    char pad0[0x44];
    int rootBone;
};

struct AttachPoint_825359D8 {
    char pad0[0x10];
    int bone;   // 0x10, -1 for none
    void *node; // 0x14
};

struct Avatar_825359D8 {
    char pad0[0x4c];
    Skeleton_825359D8 *skeleton; // 0x4c
    __vector4 position;          // 0x50
    char pad60[0xf0 - 0x60];
    char boneData[0x8c0 - 0xf0]; // 0xf0
    int *boneMap;                // 0x8c0
    char pad8c4[0xa30 - 0x8c4];
    AttachPoint_825359D8 points[1]; // 0xa30
};

extern "C" {
int fn_822A8928(void *table, int kind, unsigned int key, AudioVariant_c *cue);
Event_825359D8 *fn_822A8D30(void *events, const AudioVariant_c *name);
int fn_825363B8(Emitter_825359D8 *emitter, HandleList_825359D8 *rtpcs, HandleList_825359D8 *switches);
void fn_82574340(void *node, char *boneData, int bone, __vector4 *out);
void fn_8255DEA0(Avatar_825359D8 *avatar, int bone, __vector4 *out);
void fn_825632C8(Avatar_825359D8 *avatar, int point, __vector4 *out);
int fn_825338C0(Avatar_825359D8 *avatar, int point, Emitter_825359D8 *emitter);
int fn_825339A0(Avatar_825359D8 *avatar);
extern void *lbl_8327F878;
extern void *lbl_8327F874;
extern Engine_825359D8 *lbl_8327F850;
extern void *lbl_8327F85C;
extern Logger_825359D8 *lbl_8327F868;
}

static __forceinline int GetRootBone(Avatar_825359D8 *avatar)
{
    if (avatar->skeleton == 0) {
        return 0;
    }
    if (avatar->boneMap == 0) {
        return 0;
    }
    return avatar->boneMap[avatar->skeleton->rootBone + 0x20];
}

static __forceinline __vector4 GetPointPosition(Avatar_825359D8 *avatar, int point)
{
    __vector4 v;
    AttachPoint_825359D8 *const &points = avatar->points;
    AttachPoint_825359D8 *p = &points[point];
    if (p->node != 0) {
        fn_82574340(p->node, avatar->boneData, GetRootBone(avatar), &v);
        return v;
    }
    if (p->bone != -1) {
        fn_8255DEA0(avatar, p->bone, &v);
        return v;
    }
    return avatar->position;
}

static __forceinline __vector4 GetPointDirection(Avatar_825359D8 *avatar, int point)
{
    __vector4 v;
    fn_825632C8(avatar, point, &v);
    return v;
}

static __forceinline void StoreFloat3(Float3_825359D8 *out, __vector4 v)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    __stvewx(x, out, 0);
    __stvewx(y, out, 4);
    __stvewx(z, out, 8);
}

extern "C" Handle_825359D8 *fn_825359D8(unsigned int *key, Avatar_825359D8 *avatar, int point,
                                        unsigned int id, HandleList_825359D8 *rtpcs,
                                        HandleList_825359D8 *switches)
{
    AudioVariant_c cue;
    char name[sizeof(AudioVariant_c)];

    if (fn_822A8928(lbl_8327F878, 1, *key, &cue) < 0) {
        Handle_825359D8 *handle = new Handle_825359D8(id);
        fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
        ((AudioVariant_c *)name)->~AudioVariant_c();
        return handle;
    } else {
        Float3_825359D8 pos, dir;
        StoreFloat3(&pos, GetPointPosition(avatar, point));
        StoreFloat3(&dir, GetPointDirection(avatar, point));
        Emitter_825359D8 *emitter = lbl_8327F850->vt->Create(lbl_8327F850, &cue, lbl_8327F85C, &pos, &dir);
        Handle_825359D8 *handle;
        if (emitter == 0) {
            handle = new Handle_825359D8(id);
            fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
            ((AudioVariant_c *)name)->~AudioVariant_c();
            return handle;
        }
        if (fn_825338C0(avatar, point, emitter) < 0) {
            if (lbl_8327F850->vt->Release(lbl_8327F850, &emitter) < 0) {
                lbl_8327F868->vt->Log(
                    lbl_8327F868,
                    "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x46c,
                    "Failed to ReleaseEmitter, Leak\n");
            }
            handle = new Handle_825359D8(id);
        } else {
            if ((rtpcs->first != rtpcs->last || switches->first != switches->last) &&
                fn_825363B8(emitter, rtpcs, switches) < 0) {
                lbl_8327F868->vt->Log(
                    lbl_8327F868,
                    "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x47d,
                    "Failed to forward RTPC/switches\n");
            }
            if (emitter->vt->Start(emitter, &cue) < 0) {
                if (fn_825339A0(avatar) < 0) {
                    lbl_8327F868->vt->Log(
                        lbl_8327F868,
                        "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x48d,
                        "Failed to StopRelease avatar after failing event\n");
                }
                if (lbl_8327F850->vt->Release(lbl_8327F850, &emitter) < 0) {
                    lbl_8327F868->vt->Log(
                        lbl_8327F868,
                        "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x494,
                        "Failed to ReleaseEmitter, Leak\n");
                }
                handle = new Handle_825359D8(id);
            } else {
                handle = new EmitterHandle_825359D8(id, emitter);
            }
        }
        fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
        ((AudioVariant_c *)name)->~AudioVariant_c();
        return handle;
    }
}
