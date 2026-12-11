// audio_main.cpp: starts a cue along a path and returns its handle. The path
// code was never finished (the function says so in the log), so the cue plays
// as a plain 2D sound.
//
// A cue that cannot be resolved and a sound that cannot be started give a
// placeholder handle that only carries the id. Every handle is added to the
// handle list of the id's event unless the event is muted.
//
// The event lookup key is built in one buffer that every registration uses:
// the original keeps a single stack slot for it and takes the constructor's
// result as the key pointer. Each path registers and returns on its own; the
// compiler merges the copies.
#include <new>

extern "C" {
void fn_82864848(void *self);
void fn_82864898(void *self);
void *fn_8265C9E0(unsigned int size);
extern char lbl_821C4014[];
extern char lbl_821C3FEC[];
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

struct HandleList_82535780 {
    void *first;
    void *last;
};

// Placeholder handle: vtable lbl_821C4014 and the id.
struct Handle_82535780 {
    void *vt;
    unsigned int id;

    Handle_82535780(unsigned int i)
    {
        vt = lbl_821C4014;
        id = i;
    }

    void *operator new(size_t size)
    {
        return fn_8265C9E0(size);
    }
};

// Handle of a started 2D sound: vtable lbl_821C3FEC, the id and the engine's
// playing handle.
struct PlayingHandle_82535780 : Handle_82535780 {
    unsigned int playing;

    PlayingHandle_82535780(unsigned int i, unsigned int p) : Handle_82535780(i)
    {
        vt = lbl_821C3FEC;
        playing = p;
    }
};

extern "C" void fn_82536690(void *list, Handle_82535780 **handle); // std::vector push_back

struct Event_82535780 {
    char name[0x24]; // AudioVariant_c
    char handles[0x38];
    unsigned char muted;

    __forceinline void Add(Handle_82535780 *handle)
    {
        if (muted == 0) {
            fn_82536690(handles, &handle);
        }
    }
};

struct Logger_82535780;

struct LoggerVtbl_82535780 {
    void *slot0;
    void *slot4;
    void (*Log)(Logger_82535780 *self, const char *file, int line, const char *message);
};

struct Logger_82535780 {
    LoggerVtbl_82535780 *vt;
};

struct Player_82535780;

struct PlayerVtbl_82535780 {
    void *slots[4];
    int (*Play)(Player_82535780 *self, AudioVariant_c *cue, unsigned int *playing);
    int (*Release)(Player_82535780 *self, unsigned int *playing);
};

struct Player_82535780 {
    PlayerVtbl_82535780 *vt;
};

extern "C" {
int fn_822A8928(void *table, int kind, unsigned int key, AudioVariant_c *cue);
Event_82535780 *fn_822A8D30(void *events, const AudioVariant_c *name);
int fn_825363B8(Player_82535780 *player, HandleList_82535780 *rtpcs, HandleList_82535780 *switches);
extern void *lbl_8327F878;
extern void *lbl_8327F874;
extern Player_82535780 *lbl_8327F864;
extern Logger_82535780 *lbl_8327F868;
extern HandleList_82535780 lbl_83296BC0;
extern HandleList_82535780 lbl_83296BD0;
}

extern "C" Handle_82535780 *fn_82535780(unsigned int *key, unsigned int id)
{
    lbl_8327F868->vt->Log(lbl_8327F868,
                          "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                          0x3c1, "Path code not finished so just playing 2D\n");

    AudioVariant_c cue;
    char name[sizeof(AudioVariant_c)];

    if (fn_822A8928(lbl_8327F878, 1, *key, &cue) < 0) {
        Handle_82535780 *handle = new Handle_82535780(id);
        fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
        ((AudioVariant_c *)name)->~AudioVariant_c();
        return handle;
    } else {
        unsigned int playing = 0;
        if ((lbl_83296BC0.first != lbl_83296BC0.last || lbl_83296BD0.first != lbl_83296BD0.last) &&
            fn_825363B8(lbl_8327F864, &lbl_83296BC0, &lbl_83296BD0) < 0) {
            lbl_8327F868->vt->Log(
                lbl_8327F868, "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                0x3d9, "Failed to forward RTPC/switches\n");
        }
        if (lbl_8327F864->vt->Play(lbl_8327F864, &cue, &playing) < 0) {
            if (lbl_8327F864->vt->Release(lbl_8327F864, &playing) < 0) {
                lbl_8327F868->vt->Log(
                    lbl_8327F868,
                    "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x3ea,
                    "Failed to ReleaseHandle, Leak\n");
            }
            Handle_82535780 *handle = new Handle_82535780(id);
            fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
            ((AudioVariant_c *)name)->~AudioVariant_c();
            return handle;
        } else {
            Handle_82535780 *handle = new PlayingHandle_82535780(id, playing);
            fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
            ((AudioVariant_c *)name)->~AudioVariant_c();
            return handle;
        }
    }
}
