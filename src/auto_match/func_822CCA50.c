#include "xdk/vectorintrinsics.h"

static __forceinline float length3(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(d);
    __vector4 zero = __vcmpeqfp(d, __vspltisw(0));
    __vector4 error = __vnmsubfp(__vmulfp(d, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, error, inv);
    v = __vsel(__vmulfp(d, inv), d, zero);
    return v.x;
}

typedef struct {
    char name[128];
    unsigned int nearId, farId;
    int extra;
} Cue_822CCA50;

typedef struct {
    char pad[8];
    void *device;
    float volume;
    char handle[12];
    void *bank;
    void *begin, *end;
    char gap[12];
    __vector4 *position;
    char gap38[32];
    unsigned count;
    Cue_822CCA50 cues[1];
} Sound_822CCA50;

typedef struct {
    char pad[16];
    __vector4 position;
} Listener_822CCA50;

extern Listener_822CCA50 *lbl_83280B88[];
extern const __vector4 lbl_82196750;
extern void fn_825619C0(Listener_822CCA50 *, __vector4 *);
extern unsigned int *fn_82507908(void *, const char *);
extern int fn_82526A20(const char *, const char *);
extern __vector4 *fn_822CCD90(__vector4 *, __vector4, __vector4, __vector4);
extern void fn_82552D10(void *, unsigned int *, __vector4 *, void *);
extern void fn_82552720(void *, void *, unsigned int *, int, int, __vector4 *, int);

static __forceinline __vector4 listenerPosition(__vector4 *orientation)
{
    Listener_822CCA50 *listener = lbl_83280B88[4];
    if (listener) {
        __vector4 pos = listener->position;
        fn_825619C0(listener, orientation);
        return pos;
    }
    *orientation = lbl_82196750;
    return __VMXGetReg(77);
}

unsigned char fn_822CCA50(Sound_822CCA50 *sound, const char *name, float volume, unsigned char relative,
                          unsigned char force)
{
    unsigned int *id;
    if (!sound->bank || (!force && sound->volume != 0.0f))
        return 0;
    id = fn_82507908(sound->bank, name);
    if (!id) {
        unsigned i;
        Cue_822CCA50 *cue = 0;
        __vector4 pos, listener, orientation;
        if (!sound->count)
            return 0;
        i = 0;
        do {
            if (!fn_82526A20(sound->cues[i].name, name)) {
                cue = &sound->cues[i];
                break;
            }
        } while (++i < sound->count);
        if (!cue)
            return 0;
        pos = *sound->position;
        listener = listenerPosition(&orientation);
        id = length3(__vsubfp(pos, listener)) < 5.0f ? &cue->nearId : &cue->farId;
        if (!id)
            return 0;
    }
    if (sound->begin != sound->end) {
        __vector4 pos = *sound->position;
        if (relative) {
            __vector4 direction;
            __vector4 listener = listenerPosition(&direction);
            pos = *fn_822CCD90(&direction, pos, listener, direction);
        }
        fn_82552D10(sound->device, id, &pos, &sound->begin);
    } else
        fn_82552720(sound->device, sound->handle, id, 0, 0, sound->position, 0);
    sound->volume = volume;
    return 1;
}
