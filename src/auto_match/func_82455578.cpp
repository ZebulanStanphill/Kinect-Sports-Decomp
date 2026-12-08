#include <vector>

struct Ref_82455578;

struct Entry_82458458 {
    float time;
    int data[4];

    operator float() const
    {
        return time;
    }
};

class Track_82458458 {
  public:
    std::vector<Entry_82458458>::iterator FindSince(float age);

    int unknown00;
    float now;
    char padding08[0x10];
    std::vector<Entry_82458458> entries;
};

struct Track_82455578 {
    int pad00;
    float now;
    std::vector<Entry_82458458> history;
    Entry_82458458 *begin;
    Entry_82458458 *end;
};

struct Selection_82455578 {
    Track_82455578 *track;
    Ref_82455578 *reference;
};

struct Animation_82455578 {
    int pad00;
    void *controller;
    char pad08[0xf8];
    int priority;
    char pad104[0xc8];
    int kind;
    float start;
    int active;
    float speed;
    float duration;
    float weight;
};

struct State_82455578 {
    char pad00[0x14];
    int normal;
    int alternate;
    char pad1c[0x34];
    int priority;
    int kind;
    float start;
    float speed;
    float angle;
    float radius;
    int pad68;
    float duration;
    unsigned int maxSamples;
    float maxAge;
    char pad78[4];
    Animation_82455578 *animation;
    void *device;
    Selection_82455578 *selections;
    int triggered;
    float elapsed;
};

struct Player_82455578 {
    char pad00[0x2c];
    int index;
};

extern "C" {
void fn_82458910(Selection_82455578 *out, Selection_82455578 *selections, int index);
void fn_824556F0(State_82455578 *self, int *value);
void fn_8254EDB0(Animation_82455578 *animation, int kind, float angle, float radius);
void fn_822315A0(Ref_82455578 *reference);
extern const float lbl_821CA45C[2];
}

extern "C" void fn_82455578(State_82455578 *self, const Player_82455578 *player, int alternate)
{
    if (alternate) {
        fn_824556F0(self, &self->normal);
        return;
    }
    if (!self->triggered) {
        Selection_82455578 selection;
        fn_82458910(&selection, self->selections, player->index);
        Track_82455578 *track = selection.track;
        float age = self->maxAge;
        if (!track->history.empty()) {
            Entry_82458458 latest = track->history.back();
            float remaining = track->now - latest.time;
            if (remaining < age) {
                age = remaining;
            }
        }
        std::vector<Entry_82458458>::iterator first =
            reinterpret_cast<Track_82458458 *>(track)->FindSince(age);
        if (static_cast<unsigned int>(track->end - first._Ptr) > self->maxSamples) {
            fn_824556F0(self, &self->alternate);
            if (self->animation->priority <= self->priority) {
                fn_8254EDB0(self->animation, self->priority, self->angle, self->radius);
                Animation_82455578 *animation = self->animation;
                float duration = self->duration;
                int kind = self->kind;
                float speed = self->speed;
                float start = self->start;
                if (animation->controller != 0) {
                    animation->kind = kind;
                    animation->duration = duration;
                    animation->active = 1;
                    animation->start = start;
                    animation->speed = speed;
                    animation->weight = lbl_821CA45C[1];
                }
            }
            self->triggered = 1;
            self->elapsed = 0.0f;
        }
        if (selection.reference != 0) {
            fn_822315A0(selection.reference);
        }
    }
}
