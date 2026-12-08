// A sound emitter's destructor: it drops its listeners, stops its playback, releases its lock and, when it
// was started under a name, tells the sound manager to stop the variant it started for this owner.
#include <memory>
#include <string>
#include <vector>

extern "C" {
void fn_8265CA20(void *ptr);
}

namespace R1 {
namespace Soundscape {
class AudioVariant_c
{
  public:
    AudioVariant_c(unsigned int id);
    AudioVariant_c(const char *name);
    ~AudioVariant_c();

    char data[0x30];
};
}
}

struct Listener_822A91E0;
struct RefCount_822A91E0;

extern "C" {
bool fn_8223AAC0(RefCount_822A91E0 *rep);   // takes a reference unless the count is already zero
void fn_822315A0(RefCount_822A91E0 *rep);   // drops a reference
}

// A strong reference to a listener; assigning one only keeps the listener if it is still alive.
struct ListenerRef_822A91E0 {
    Listener_822A91E0 *ptr;
    RefCount_822A91E0 *rep;

    ListenerRef_822A91E0 &operator=(const ListenerRef_822A91E0 &other)
    {
        Reset(other.ptr, other.rep);
        return *this;
    }
    void Reset(Listener_822A91E0 *otherPtr, RefCount_822A91E0 *otherRep)
    {
        Listener_822A91E0 *newPtr = 0;
        RefCount_822A91E0 *newRep = 0;
        if (otherRep != 0 && fn_8223AAC0(otherRep)) {
            newRep = otherRep;
            newPtr = otherPtr;
        }
        RefCount_822A91E0 *oldRep = rep;
        ptr = newPtr;
        rep = newRep;
        if (oldRep != 0) {
            fn_822315A0(oldRep);
        }
    }
    ~ListenerRef_822A91E0()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
};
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
    ListenerRef_822A91E0 listener;
    int f8;
    int fc;
};

struct Range_822A91E0 {
    int first;
    int last;
};

struct Owner_822A91E0 {
    char pad0[0x84c];
    unsigned int variantId;   // 0x84c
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

template <> void std::allocator<ListenerEntry_822A91E0>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> void std::allocator<Range_822A91E0>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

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

    Owner_822A91E0 *m_owner;                           // 0x4
    std::string m_name;                                // 0x8
    int m_f24;                                         // 0x24
    Lock_822A91E0 *m_lock;                             // 0x28
    PlaybackPtr_822A91E0 m_playback;                   // 0x2c
    char pad30[0x44 - 0x30];
    std::string m_bank;                                // 0x44
    char pad60[0x70 - 0x60];
    std::string m_event;                               // 0x70
    std::vector<ListenerEntry_822A91E0> m_listeners;   // 0x8c
    std::vector<Range_822A91E0> m_ranges;              // 0x9c
};

extern "C" void fn_822A91E0(Sound_822A91E0 *self)
{
    self->Sound_822A91E0::~Sound_822A91E0();
}
