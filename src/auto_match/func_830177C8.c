typedef struct Entry_830177C8 {
    int pad0;
    unsigned int id;
    char curve[0xc];
} Entry_830177C8;

typedef struct Track_830177C8 {
    unsigned int group;
    unsigned int id;
    char pad08[8];
    Entry_830177C8 *begin;
    Entry_830177C8 *end;
} Track_830177C8;

typedef struct Node_830177C8 {
    struct Node_830177C8 *next;
    Track_830177C8 track;
} Node_830177C8;

typedef struct Mixer_830177C8 {
    char pad0[0x61c];
    char values[0x84];
    Node_830177C8 *tracks;
    char pad6A4[0x7c];
    char lock[1];
} Mixer_830177C8;

extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);
extern unsigned char fn_83017108(Mixer_830177C8 *mixer, unsigned int id, int time, float *value,
                                 unsigned char *flags);
extern float *fn_82FFE0F0(void *values, unsigned int id);
extern float fn_83015B10(void *curve, float value);

static __forceinline float GetStored(Mixer_830177C8 *mixer, unsigned int id)
{
    float *saved = fn_82FFE0F0(mixer->values, id);
    if (saved != 0)
        return *saved;
    return 0.0f;
}

float fn_830177C8(Mixer_830177C8 *mixer, unsigned int group, unsigned int id, int time)
{
    void *lock = mixer->lock;
    Node_830177C8 *node;
    float result;

    RtlEnterCriticalSection(lock);
    result = 0.0f;
    for (node = mixer->tracks; node != 0; node = node->next) {
        Track_830177C8 *track = &node->track;
        if (track->group == group && track->id == id) {
            float total = 0.0f;
            Entry_830177C8 *entry;
            for (entry = track->begin; entry != track->end; ++entry) {
                float value;
                unsigned char flags;
                if (fn_83017108(mixer, entry->id, time, &value, &flags) == 0) {
                    value = GetStored(mixer, entry->id);
                }
                total += fn_83015B10(entry->curve, value);
            }
            result = total;
            break;
        }
    }
    RtlLeaveCriticalSection(lock);
    return result;
}
