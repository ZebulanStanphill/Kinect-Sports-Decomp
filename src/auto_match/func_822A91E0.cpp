// A sound emitter's destructor: it drops its listeners, stops its playback, releases its lock and, when it
// was started under a name, tells the sound manager to stop the variant it started for this owner.
#include <memory>
#include <string>
#include <vector>

extern "C" {
bool fn_8223AAC0(std::tr1::_Ref_count_base *rep);
void fn_822315A0(std::tr1::_Ref_count_base *rep);
}

namespace R1
{
namespace Soundscape
{
class AudioVariant_c
{
  public:
    AudioVariant_c(unsigned int id);
    AudioVariant_c(const char *name);
    ~AudioVariant_c();

    char data[0x30];
};
} // namespace Soundscape
} // namespace R1

struct Listener_822A91E0;

template <> __forceinline void std::tr1::_Ptr_base<Listener_822A91E0>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Listener_822A91E0>::_Reset(Listener_822A91E0 *otherPtr,
                                                                  std::tr1::_Ref_count_base *otherRep,
                                                                  bool doThrow)
{
    if (otherRep != 0 && fn_8223AAC0(otherRep)) {
        _Reset0(otherPtr, otherRep);
    } else if (doThrow) {
        std::tr1::bad_weak_ptr()._Raise();
    }
}

struct Playback_822A91E0 {
    virtual ~Playback_822A91E0();
};

// Owns the playback and deletes it.
struct PlaybackPtr_822A91E0 {
    Playback_822A91E0 *ptr;

    ~PlaybackPtr_822A91E0()
    {
        delete ptr;
    }
};

struct ListenerEntry_822A91E0 {
    std::tr1::shared_ptr<Listener_822A91E0> listener;
    int f8;
    int fc;
};

struct Range_822A91E0 {
    int first;
    int last;
};

struct Owner_822A91E0 {
    char pad0[0x84c];
    unsigned int variantId; // 0x84c
};

struct Lock_822A91E0;
struct SoundManager_822A91E0;

extern "C" {
extern SoundManager_822A91E0 *lbl_8327F874;
SoundManager_822A91E0 *fn_82536CC8(void);
void fn_8228ED20(Playback_822A91E0 *playback);
void fn_8251FA58(Lock_822A91E0 *lock);
void *fn_822A8D30(SoundManager_822A91E0 *manager, R1::Soundscape::AudioVariant_c *variant);
void fn_822A8BC0(void *sound, const R1::Soundscape::AudioVariant_c *name);
}

template <> void std::basic_string<char>::_Tidy(bool built, size_type newSize);

static inline SoundManager_822A91E0 *GetSoundManager()
{
    if (lbl_8327F874 == 0) {
        lbl_8327F874 = fn_82536CC8();
    }
    return lbl_8327F874;
}

// Stops the sound the manager plays for a variant, if it plays one.
static inline void StopVariant(SoundManager_822A91E0 *manager, R1::Soundscape::AudioVariant_c &variant,
                               const R1::Soundscape::AudioVariant_c &name)
{
    void *sound = fn_822A8D30(manager, &variant);
    if (sound != 0) {
        fn_822A8BC0(sound, &name);
    }
}

class Sound_822A91E0
{
  public:
    virtual __forceinline ~Sound_822A91E0()
    {
        m_listeners.clear();
        if (m_playback.ptr) {
            fn_8228ED20(m_playback.ptr);
        }
        if (m_lock != 0) {
            fn_8251FA58(m_lock);
            m_lock = 0;
        }
        if (m_name.size() != 0) {
            R1::Soundscape::AudioVariant_c variant(m_owner->variantId);
            const char *name = m_name.c_str();
            SoundManager_822A91E0 *manager = GetSoundManager();
            StopVariant(manager, variant, R1::Soundscape::AudioVariant_c(name));
        }
    }

    Owner_822A91E0 *m_owner;         // 0x4
    std::string m_name;              // 0x8
    int m_f24;                       // 0x24
    Lock_822A91E0 *m_lock;           // 0x28
    PlaybackPtr_822A91E0 m_playback; // 0x2c
    char pad30[0x44 - 0x30];
    std::string m_bank; // 0x44
    char pad60[0x70 - 0x60];
    std::string m_event;                             // 0x70
    std::vector<ListenerEntry_822A91E0> m_listeners; // 0x8c
    std::vector<Range_822A91E0> m_ranges;            // 0x9c
};

extern "C" void fn_822A91E0(Sound_822A91E0 *self)
{
    self->Sound_822A91E0::~Sound_822A91E0();
}
