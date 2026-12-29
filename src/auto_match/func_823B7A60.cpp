#include <deque>
#include <map>

typedef unsigned __int64 Time_823B7A60;
typedef std::deque<Time_823B7A60> Times_823B7A60;

struct Payload_823B7A60 {
    virtual void Destroy(int release);
};

struct Shared_823B7A60 {
    void *ptr;
    void *ref;
};

struct State_823B7A60 {
    Shared_823B7A60 data;
    Payload_823B7A60 *payload;
};

struct Sample_823B7A60 {
    Time_823B7A60 time;
    State_823B7A60 state;
};

typedef std::deque<Sample_823B7A60> Samples_823B7A60;

struct Track_823B7A60 {
    virtual void Reserved();
    virtual State_823B7A60 Create(void *world);
    virtual void Apply(void *);
    virtual void Capture(void *);
    virtual int Active();
};

struct Entry_823B7A60 {
    Track_823B7A60 *track;
    unsigned int type;
    Samples_823B7A60 samples;
    int pad1c;
};

typedef std::map<unsigned int, Entry_823B7A60> Tracks_823B7A60;

struct Codec_823B7A60 {
    virtual void Reserved();
    virtual void Skip(void *, int);
    virtual void Write(void *, Payload_823B7A60 **);
    virtual void Read(void *, Payload_823B7A60 **);
};

struct Registry_823B7A60 {
    char pad[0x10];
    unsigned int terminator;
    unsigned int typeBits;
    unsigned int keyBits;
};

struct World_823B7A60 {
    char pad0[0x308];
    Registry_823B7A60 *registry;
};

struct Owner_823B7A60 {
    virtual void Reserved0();
    virtual void Reserved4();
    virtual char *Session();
};

struct Self_823B7A60 {
    World_823B7A60 *world;
    char pad4[8];
    int link;
    int enabled;
    float timer;
    char pad18[0x38];
    int paused;
    char pad54[8];
    Tracks_823B7A60 tracks;
    Times_823B7A60 times;
};

extern "C" {
unsigned char fn_8288B760(void *);
int fn_8243C3D0(void *, Time_823B7A60 *);
void fn_823B8438(Times_823B7A60 *, const Time_823B7A60 *);
Shared_823B7A60 *fn_823BC468(Registry_823B7A60 *, unsigned int);
Shared_823B7A60 *fn_82365BD8(Shared_823B7A60 *, Shared_823B7A60 *);
Payload_823B7A60 **fn_8235A028(Payload_823B7A60 **, Payload_823B7A60 **);
void fn_822315A0(void *);
void fn_823B8948(Samples_823B7A60 *, Sample_823B7A60 *);
void fn_823B5CB8(State_823B7A60 *);
}

static __forceinline Owner_823B7A60 *Owner(Self_823B7A60 *self)
{
    return (unsigned int)self->link ? (Owner_823B7A60 *)(self->link - 0x68) : 0;
}

struct Pred_823B95E0 {
    unsigned __int64 value;

    bool operator()(unsigned __int64 x) const
    {
        return x == value;
    }
};

namespace std
{
template <class Iter, class Pred> Iter find_if(Iter, Iter, Pred);
}

extern "C" unsigned int fn_8223C610(void *, unsigned int, int, int);

extern "C" void fn_823B7A60(Self_823B7A60 *self, const Time_823B7A60 *time, Shared_823B7A60 *stream)
{
    if (!self->link || fn_8288B760((void *)(self->link - 0x68)))
        return;
    {
        Time_823B7A60 limit = 0;
        if (!fn_8243C3D0(Owner(self)->Session() + 0x9c, &limit) || *time < limit)
            return;
    }
    {
        Time_823B7A60 limit = 0;
        if (fn_8243C3D0(Owner(self)->Session() + 0xf0, &limit) && *time > limit)
            return;
    }
    Pred_823B95E0 pred = {*time};
    if (std::find_if(self->times.begin(), self->times.end(), pred) != self->times.end())
        return;
    fn_823B8438(&self->times, time);
    Registry_823B7A60 *registry = self->world->registry;
    unsigned int end = registry->terminator;
    unsigned int typeBits = registry->typeBits;
    unsigned int keyBits = registry->keyBits;
    unsigned int type = fn_8223C610(stream->ptr, typeBits, 0, 0);
    while (type != end) {
        unsigned int key = fn_8223C610(stream->ptr, keyBits, 0, 0);
        Shared_823B7A60 codec;
        fn_82365BD8(&codec, fn_823BC468(self->world->registry, type));
        Tracks_823B7A60::iterator it = self->tracks.find(key);
        if (it != self->tracks.end() && it->second.track) {
            Samples_823B7A60 *samples = &it->second.samples;
            State_823B7A60 state = it->second.track->Create(self->world);
            ((Codec_823B7A60 *)codec.ptr)->Read(stream->ptr, &state.payload);
            {
                Shared_823B7A60 data;
                Payload_823B7A60 *payload;
                Sample_823B7A60 sample;
                Payload_823B7A60 **obj = fn_8235A028(&payload, &state.payload);
                Shared_823B7A60 *sp = fn_82365BD8(&data, &state.data);
                sample.time = *time;
                fn_82365BD8(&sample.state.data, sp);
                fn_8235A028(&sample.state.payload, obj);
                if (sp->ref)
                    fn_822315A0(sp->ref);
                if (*obj)
                    (*obj)->Destroy(1);
                fn_823B8948(samples, &sample);
                if (sample.state.payload)
                    sample.state.payload->Destroy(1);
                if (sample.state.data.ref)
                    fn_822315A0(sample.state.data.ref);
                fn_823B5CB8(&state);
            }
        } else {
            ((Codec_823B7A60 *)codec.ptr)->Skip(stream->ptr, 0);
        }
        type = fn_8223C610(stream->ptr, typeBits, 0, 0);
        if (codec.ref)
            fn_822315A0(codec.ref);
    }
}
