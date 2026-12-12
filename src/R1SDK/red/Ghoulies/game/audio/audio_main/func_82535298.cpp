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

struct HandleList_82535298 {
    void *first;
    void *last;
};

struct Handle_82535298 {
    void *vt;
    unsigned int id;

    Handle_82535298(unsigned int i)
    {
        vt = lbl_821C4014;
        id = i;
    }

    void *operator new(size_t size)
    {
        return fn_8265C9E0(size);
    }
};

struct PlayingHandle_82535298 : Handle_82535298 {
    unsigned int playing;

    PlayingHandle_82535298(unsigned int i, unsigned int p) : Handle_82535298(i)
    {
        vt = lbl_821C3FEC;
        playing = p;
    }
};

extern "C" void fn_82536690(void *list, Handle_82535298 **handle);

struct Event_82535298 {
    char name[0x24];
    char handles[0x38];
    unsigned char muted;

    __forceinline void Add(Handle_82535298 *handle)
    {
        if (muted == 0) {
            fn_82536690(handles, &handle);
        }
    }
};

class Logger_82535298
{
  public:
    virtual void vf0();
    virtual void vf4();
    virtual void Log(const char *file, int line, const char *message);
};

class Player_82535298
{
  public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual int Play(AudioVariant_c *cue, unsigned int *playing);
    virtual int Release(unsigned int *playing);
};

extern "C" {
int fn_822A8928(void *table, int kind, unsigned int key, AudioVariant_c *cue);
Event_82535298 *fn_822A8D30(void *events, const AudioVariant_c *name);
int fn_825363B8(Player_82535298 *player, HandleList_82535298 *rtpcs, HandleList_82535298 *switches);
extern void *lbl_8327F878;
extern void *lbl_8327F874;
extern Player_82535298 *lbl_8327F864;
extern Logger_82535298 *lbl_8327F868;
}

extern "C" Handle_82535298 *fn_82535298(unsigned int *key, unsigned int id, HandleList_82535298 *rtpcs,
                                        HandleList_82535298 *switches)
{
    AudioVariant_c cue;
    char name[sizeof(AudioVariant_c)];

    if (fn_822A8928(lbl_8327F878, 1, *key, &cue) < 0) {
        Handle_82535298 *handle = new Handle_82535298(id);
        fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
        ((AudioVariant_c *)name)->~AudioVariant_c();
        return handle;
    } else {
        if (rtpcs->first != rtpcs->last || switches->first != switches->last) {
            if (fn_825363B8(lbl_8327F864, rtpcs, switches) < 0) {
                lbl_8327F868->Log(
                    "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x290,
                    "Failed to forward RTPC/switches\n");
            }
        }
        Handle_82535298 *handle = 0;
        unsigned int playing = 0;
        if (lbl_8327F864->Play(&cue, &playing) < 0) {
            if (lbl_8327F864->Release(&playing) < 0) {
                lbl_8327F868->Log(
                    "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x2a6,
                    "Failed to ReleaseHandle, leak\n");
            }
            handle = new Handle_82535298(id);
        } else {
            handle = new PlayingHandle_82535298(id, playing);
        }
        fn_822A8D30(lbl_8327F874, new (name) AudioVariant_c(id))->Add(handle);
        ((AudioVariant_c *)name)->~AudioVariant_c();
        return handle;
    }
}
