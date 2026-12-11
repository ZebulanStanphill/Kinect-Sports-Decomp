// audio_main.cpp: starts a positioned sound for a cue and returns its handle.
//
// A cue that cannot be resolved, a sound the engine cannot create and a sound
// that fails to start all give a placeholder handle that only carries the id.
// Every handle is added to the handle list of the id's event unless the event
// is muted.
//
// The event lookup key is built in one buffer that both registrations use:
// the original keeps a single stack slot for it and takes the constructor's
// result as the key pointer. The unit reads 1.0f from its constant home, so it
// is built in the LTCG pool lane.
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

struct Vector3_825354B8 {
    float x, y, z;
};

struct HandleList_825354B8 {
    void *first;
    void *last;
};

struct Sound_825354B8;

// Placeholder handle: vtable lbl_821C4014 and the id.
struct Handle_825354B8 {
    void *vt;
    unsigned int id;

    Handle_825354B8()
    {
    }

    Handle_825354B8(unsigned int i)
    {
        vt = lbl_821C4014;
        id = i;
    }

    void *operator new(size_t size)
    {
        return fn_8265C9E0(size);
    }
};

// Handle of a started sound: vtable lbl_821C3FC4, the id and the sound.
struct SoundHandle_825354B8 : Handle_825354B8 {
    Sound_825354B8 *sound;

    SoundHandle_825354B8(unsigned int i, Sound_825354B8 *s)
    {
        vt = lbl_821C3FC4;
        sound = s;
        id = i;
    }
};

extern "C" void fn_82536690(void *list, Handle_825354B8 **handle); // std::vector push_back

struct Event_825354B8 {
    char name[0x24]; // AudioVariant_c
    char handles[0x38];
    unsigned char muted;

    __forceinline void Add(Handle_825354B8 *handle)
    {
        if (muted == 0) {
            fn_82536690(handles, &handle);
        }
    }
};

struct Logger_825354B8;

struct LoggerVtbl_825354B8 {
    void *slot0;
    void *slot4;
    void (*Log)(Logger_825354B8 *self, const char *file, int line, const char *message);
};

struct Logger_825354B8 {
    LoggerVtbl_825354B8 *vt;
};

struct SoundVtbl_825354B8 {
    void *slots[3];
    int (*Start)(Sound_825354B8 *self, AudioVariant_c *cue);
};

struct Sound_825354B8 {
    SoundVtbl_825354B8 *vt;
};

struct Engine_825354B8;

struct EngineVtbl_825354B8 {
    void *slots[4];
    Sound_825354B8 *(*Create)(Engine_825354B8 *self, AudioVariant_c *cue, void *owner,
                              Vector3_825354B8 *position, Vector3_825354B8 *direction);
    void *slots14[6];
    int (*Release)(Engine_825354B8 *self, Sound_825354B8 **sound);
};

struct Engine_825354B8 {
    EngineVtbl_825354B8 *vt;
};

extern "C" {
int fn_822A8928(void *table, int kind, unsigned int key, AudioVariant_c *cue);
Event_825354B8 *fn_822A8D30(void *events, const AudioVariant_c *name);
int fn_825363B8(Sound_825354B8 *sound, HandleList_825354B8 *rtpcs, HandleList_825354B8 *switches);
void fn_828105C8(Vector3_825354B8 *v, float x, float y, float z);
extern void *lbl_8327F878;
extern void *lbl_8327F874;
extern Engine_825354B8 *lbl_8327F850;
extern void *lbl_8327F85C;
extern Logger_825354B8 *lbl_8327F868;
}

extern "C" Handle_825354B8 *fn_825354B8(unsigned int *key, const float *position, const float *direction,
                                        unsigned int id, HandleList_825354B8 *rtpcs,
                                        HandleList_825354B8 *switches)
{
    AudioVariant_c cue;
    char name[sizeof(AudioVariant_c)];

    if (fn_822A8928(lbl_8327F878, 1, *key, &cue) < 0) {
        Handle_825354B8 *handle = new Handle_825354B8(id);
        fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
        ((AudioVariant_c *)name)->~AudioVariant_c();
        return handle;
    } else {
        Vector3_825354B8 pos, dir;
        if (position != 0) {
            fn_828105C8(&pos, position[0], position[1], position[2]);
        } else {
            fn_828105C8(&pos, 0.0f, 0.0f, 0.0f);
        }
        if (direction != 0) {
            fn_828105C8(&dir, direction[0], direction[1], direction[2]);
        } else {
            fn_828105C8(&dir, 0.0f, 0.0f, 1.0f);
        }
        Sound_825354B8 *sound = lbl_8327F850->vt->Create(lbl_8327F850, &cue, lbl_8327F85C, &pos, &dir);
        Handle_825354B8 *handle;
        if (sound == 0) {
            handle = new Handle_825354B8(id);
        } else {
            if ((rtpcs->first != rtpcs->last || switches->first != switches->last) &&
                fn_825363B8(sound, rtpcs, switches) < 0) {
                lbl_8327F868->vt->Log(
                    lbl_8327F868,
                    "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x330,
                    "Failed to forward RTPC/switches\n");
            }
            if (sound->vt->Start(sound, &cue) < 0) {
                if (lbl_8327F850->vt->Release(lbl_8327F850, &sound) < 0) {
                    lbl_8327F868->vt->Log(
                        lbl_8327F868,
                        "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x340,
                        "Failed to ReleaseHandle, leak\n");
                }
                handle = new Handle_825354B8(id);
            } else {
                handle = new SoundHandle_825354B8(id, sound);
            }
        }
        fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
        ((AudioVariant_c *)name)->~AudioVariant_c();
        return handle;
    }
}
