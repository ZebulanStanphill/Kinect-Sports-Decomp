// Commentary triggers for a doubles rally: after the cool-down runs out, picks a line from how many shots
// each side played in the last 40 seconds, then comments on recent faults and smashes.
#include <algorithm>
#include <vector>

struct Entry_82458458 {
    float time;  /* 0x00 */
    int data[4]; /* 0x04 */

    operator float() const
    {
        return time;
    }
};

class Track_82458458
{
  public:
    std::vector<Entry_82458458>::iterator FindSince(float age);

    int unknown00;
    float now; /* 0x04 */
    char padding08[0x10];
    std::vector<Entry_82458458> entries; /* 0x18 */
};

struct Ref_82409010;

extern "C" void fn_822315A0(Ref_82409010 *count);

struct TrackPtr_82409010 {
    Track_82458458 *track; /* 0x00 */
    Ref_82409010 *count;   /* 0x04 */

    __forceinline ~TrackPtr_82409010()
    {
        if (count)
            fn_822315A0(count);
    }
};

struct Game_82409010 {
    char pad0[0x7a0];
    int paused; /* 0x7a0 */
};

struct Owner_82409010 {
    virtual void Unused0();
    virtual void Unused1();
    virtual Game_82409010 *GetGame();
};

struct Speaker_82409010 {
    void *sink; /* 0x00 */
};

union Timer_82409010 {
    float value;
    unsigned int bits;
};

struct Commentary_82409010 {
    char pad0[0xc];
    Speaker_82409010 *speaker; /* 0x0c */
    char pad10[0x4];
    Owner_82409010 *owner; /* 0x14 */
    char pad18[0x28];
    void *tracks;            /* 0x40 */
    Timer_82409010 coolDown; /* 0x44 */
};

extern "C" const char *lbl_821BA6C0[0x26];

/* Read as variables in the original (reloaded after calls): [7] is 40.0f, the cool-down. */
extern "C" const float lbl_8218E190[34];
/* 2.0f, the look-back time. */
extern "C" const float lbl_821916FC[1];

extern "C" TrackPtr_82409010 fn_82458910(void *tracks, int side);
extern "C" void fn_82508078(void *sink, const char *line, int flags);

struct IsShot_82409010 {
    bool operator()(const Entry_82458458 &entry) const
    {
        return entry.data[1] != 8;
    }
};

struct IsFault_82409010 {
    bool operator()(const Entry_82458458 &entry) const
    {
        return entry.data[1] == 8;
    }
};

struct IsDoubleFault_82409010 {
    bool operator()(const Entry_82458458 &entry) const
    {
        return entry.data[1] == 8 && entry.data[3] == 3;
    }
};

static __forceinline void Countdown(float *timer, float dt)
{
    float remaining = *timer - dt;

    *timer = -remaining >= 0.0f ? 0.0f : remaining;
}

typedef std::vector<Entry_82458458>::iterator EntryIterator_82409010;

static __forceinline unsigned int CountSince(Track_82458458 *track, float age)
{
    EntryIterator_82409010 first = track->FindSince(age);

    return track->entries.end() - first;
}

static __forceinline unsigned int CountShots(Track_82458458 *track, float age)
{
    EntryIterator_82409010 first = track->FindSince(age);

    return std::count_if(first, track->entries.end(), IsShot_82409010());
}

static __forceinline unsigned int CountFaults(Track_82458458 *track, float age)
{
    EntryIterator_82409010 first = track->FindSince(age);

    return std::count_if(first, track->entries.end(), IsFault_82409010());
}

static __forceinline unsigned int CountDoubleFaults(Track_82458458 *track, float age)
{
    EntryIterator_82409010 first = track->FindSince(age);
    unsigned int count = 0;

    for (; first != track->entries.end(); ++first) {
        if (first->data[1] == 8 && first->data[3] == 3)
            count++;
    }
    return count;
}

extern "C" void fn_82409010(Commentary_82409010 *self, float dt)
{
    TrackPtr_82409010 first = fn_82458910(self->tracks, 0);
    TrackPtr_82409010 second = fn_82458910(self->tracks, 1);
    Track_82458458 *a;
    Track_82458458 *b;

    if (self->owner->GetGame()->paused != 0 || self->owner->GetGame()->paused != 0)
        self->coolDown.value = lbl_8218E190[7];
    a = first.track;
    b = second.track;
    if (self->coolDown.bits != 0) {
        Countdown(&self->coolDown.value, dt);
        if (self->coolDown.value == 0.0f) {
            const char *line;
            unsigned int shotsA;
            unsigned int shotsB;
            unsigned int difference;

            float window = lbl_8218E190[7];
            unsigned int most;

            self->coolDown.value = window;
            shotsA = CountSince(a, window);
            shotsB = CountSince(b, window);
            most = std::max(shotsA, shotsB);
            difference = most - std::min(shotsA, shotsB);
            if (shotsA >= 25 && shotsB >= 25)
                line = lbl_821BA6C0[7];
            else if (shotsA < 10 && shotsB < 10)
                line = lbl_821BA6C0[9];
            else if (difference >= 10)
                line = lbl_821BA6C0[8];
            else
                line = lbl_821BA6C0[6];
            fn_82508078(self->speaker->sink, line, 0);
        }
    }
    {
        unsigned int shotsA = CountShots(a, lbl_821916FC[0]);
        unsigned int shotsB = CountShots(b, lbl_821916FC[0]);

        if (std::max(shotsA, shotsB) >= 3)
            fn_82508078(self->speaker->sink, lbl_821BA6C0[1], 0);
    }
    {
        unsigned int faultsA = CountFaults(a, lbl_821916FC[0]);
        unsigned int doublesA = CountDoubleFaults(a, lbl_821916FC[0]);
        unsigned int faultsB = CountFaults(b, lbl_821916FC[0]);
        unsigned int doublesB = CountDoubleFaults(b, lbl_821916FC[0]);

        if (std::max(faultsA, faultsB) >= 3 || doublesA != 0 || doublesB != 0)
            fn_82508078(self->speaker->sink, lbl_821BA6C0[14], 0);
    }
}
