#include <algorithm>
#include <deque>
#include <map>
#include <memory>
#include <vector>

typedef unsigned __int64 Time_823B4F98;
typedef std::deque<Time_823B4F98> Times_823B4F98;

struct Payload_823B4F98 {
    virtual void Destroy(int release);
};

struct Shared_823B4F98 {
    void *ptr;
    void *ref;
};

struct State_823B4F98 {
    Shared_823B4F98 data;
    Payload_823B4F98 *payload;
};

struct Sample_823B4F98 {
    Time_823B4F98 time;
    State_823B4F98 state;
};

typedef std::deque<Sample_823B4F98> Samples_823B4F98;

struct Track_823B4F98;

struct Entry_823B4F98 {
    Track_823B4F98 *track;
    unsigned int type;
    Samples_823B4F98 samples;
    int pad1c;
};

typedef std::map<unsigned int, Entry_823B4F98> Tracks_823B4F98;

struct World_823B4F98 {
    char pad0[0x308];
    void *registry;
};

struct Owner_823B4F98 {
    virtual void Reserved0();
    virtual void Reserved4();
    virtual char *Session();
};

extern "C" {
unsigned char fn_8288B760(void *);
void fn_822315A0(std::tr1::_Ref_count_base *);
void fn_82250928(void *);
}

struct Stream_823B4F98;

template <> __forceinline void std::tr1::_Ptr_base<Stream_823B4F98>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

typedef std::pair<Time_823B4F98, std::tr1::shared_ptr<Stream_823B4F98> > Packet_823B4F98;

struct Self_823B4F98 {
    World_823B4F98 *world;
    char pad4[8];
    int link;
    int enabled;
    float timer;
    char pad18[0x38];
    int paused;
    char pad54[8];
    Tracks_823B4F98 tracks;
    Times_823B4F98 times;
    char pad84[0x28];
    std::vector<Packet_823B4F98> packets;
};

static __forceinline Owner_823B4F98 *Owner(Self_823B4F98 *self)
{
    return (unsigned int)self->link ? (Owner_823B4F98 *)(self->link - 0x68) : 0;
}

struct Config_823B4F98 {
    int frequency;
    float duration;
    unsigned char latest;
    unsigned char pad9;
    unsigned char disabled;
    char padb[5];
    unsigned int pruneCount;
};

extern "C" {
extern Config_823B4F98 lbl_831D2D48;
Samples_823B4F98::iterator *fn_823B8B00(void *, Samples_823B4F98 *, Samples_823B4F98::iterator);
void fn_823B7A60(Self_823B4F98 *, Time_823B4F98 *, std::tr1::shared_ptr<Stream_823B4F98> *);
unsigned char fn_828ACCE8(World_823B4F98 *);
void fn_823B53B0(Self_823B4F98 *);
void fn_823B7228(Self_823B4F98 *);
void fn_823B5688(Self_823B4F98 *, float);
void fn_823B5D10(Self_823B4F98 *, float);
}

struct Playback_823B4F98 {
    void *reserved[15];
    unsigned char (*busy)(void *);
};

struct EqualTime_823B4F98 {
    Time_823B4F98 time;

    bool operator()(const Sample_823B4F98 &sample) const
    {
        return sample.time == time;
    }
};

extern "C" void fn_823B4F98(Self_823B4F98 *self, float dt)
{
    for (std::vector<Packet_823B4F98>::iterator packet = self->packets.begin();
         packet != self->packets.end();) {
        fn_823B7A60(self, &packet->first, &packet->second);
        packet = self->packets.erase(packet);
    }
    if (self->world && fn_828ACCE8(self->world) && (int)self->world->registry) {
        fn_823B53B0(self);
        fn_823B7228(self);
        if (self->link && fn_8288B760((void *)(self->link - 0x68))) {
            if (self->enabled)
                fn_823B5688(self, dt);
        } else if (self->link && !fn_8288B760((void *)(self->link - 0x68)) && !self->paused) {
            Playback_823B4F98 **playback = (Playback_823B4F98 **)(Owner(self)->Session() + 0x144);
            if (!(*playback)->busy(playback))
                fn_823B5D10(self, dt);
        }
    }
    if (self->times.size() >= (unsigned int)(lbl_831D2D48.frequency * lbl_831D2D48.duration)) {
        unsigned int count = lbl_831D2D48.pruneCount;
        while (count-- && !self->times.empty()) {
            const Time_823B4F98 &first = *self->times.begin();
            for (Tracks_823B4F98::iterator entry = self->tracks.begin(); entry != self->tracks.end();
                 fn_82250928(&entry)) {
                Samples_823B4F98 &samples = entry->second.samples;
                Time_823B4F98 time = first;
                EqualTime_823B4F98 pred = {time};
                Samples_823B4F98::iterator it = std::find_if(samples.begin(), samples.end(), pred);
                if (it != samples.end()) {
                    unsigned int out[3];
                    fn_823B8B00(out, &samples, it);
                }
            }
            self->times.pop_front();
        }
    }
}
