#include <string.h>
#include <vector>

struct Element_8249D310 {
    int data[5];
};

template <> void std::vector<Element_8249D310>::push_back(const Element_8249D310 &value);

struct Event_82458220 {
    int pad00;
    void *player;
    unsigned int area;
    int flags;
    int type;
    unsigned int outcome;
    int phase;
};

struct Counters_82458220 {
    unsigned int hits;
    unsigned int pad04[2];
    unsigned int blocks;
    unsigned int outcomes[4];
    unsigned int areas[2];
    unsigned int types[10];
};

struct History_82458220 {
    std::vector<Element_8249D310> received;
    std::vector<Element_8249D310> delivered;
    Counters_82458220 totals;
    Counters_82458220 round;
};

struct State_82458220 {
    void *player;
    float time;
    History_82458220 history;
    char padc8[8];
    unsigned int hitStreak;
    unsigned int blockStreak;
    unsigned int receivedStreak;
    unsigned int recentKnockdowns;
};

extern "C" void fn_82458220(State_82458220 *self, const Event_82458220 *event)
{
    Element_8249D310 entry;
    History_82458220 *history = &self->history;
    const void *player = event->player;
    const float timestamp = self->time;
    memcpy(&entry.data[0], &timestamp, sizeof(timestamp));
    entry.data[1] = event->flags;
    if (player == self->player) {
        entry.data[4] = event->phase;
        entry.data[2] = event->type;
        entry.data[3] = event->outcome;
        history->delivered.push_back(entry);
        if (event->type == 3) {
            ++history->totals.hits;
            ++history->round.hits;
        }
        if (event->type == 8) {
            self->hitStreak = 0;
        } else {
            ++self->hitStreak;
        }
        self->blockStreak = 0;
        self->receivedStreak = 0;
        if (event->type != 8) {
            unsigned int outcome = event->outcome;
            ++history->totals.outcomes[outcome];
            ++history->round.outcomes[outcome];
            unsigned int area = event->area;
            ++history->totals.areas[area];
            ++history->round.areas[area];
        }
    } else {
        entry.data[3] = event->outcome;
        entry.data[4] = event->phase;
        entry.data[2] = event->type;
        history->received.push_back(entry);
        unsigned int type = event->type;
        ++history->totals.types[type];
        ++history->round.types[type];
        if (event->type == 8) {
            ++history->totals.blocks;
            ++history->round.blocks;
            self->receivedStreak = 0;
            ++self->blockStreak;
        } else {
            self->blockStreak = 0;
            ++self->receivedStreak;
        }
        self->hitStreak = 0;
        if (event->type == 4) {
            self->recentKnockdowns = 0;
        }
    }
}
