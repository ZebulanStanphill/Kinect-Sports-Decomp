#include "havok/hkStringPtr.h"
#include "xdk/vectorintrinsics.h"

struct Self_82236140;
struct String_825AD9E8;

struct Actuator_825ABED0 {
    char pad00[0x14];
    hkStringPtr name;
    char pad18[0xec];
    int active;
    char pad108[0x18];
    int state;
};

struct Motion_825ABED0 {
    unsigned char enabled;
    char pad01[0x4f];
    __vector4 impulse;
};

struct Body_825ABED0 {
    char pad00[0x24];
    unsigned int fixed;
    char pad28[0x4b8];
    Actuator_825ABED0 *actuator; /* 0x4e0 */
    char pad4e4[0xc];
    Motion_825ABED0 motion; /* 0x4f0 */
    __vector4 direction;    /* 0x550 */
};

struct Update_825ABED0 {
    char pad00[0x26];
    unsigned char reset;
};

struct Source_825ABED0 {
    char pad00[0x248];
    char first[0x54];
    char second[0x54];
    char third[0x54];
    char fourth[1];
};

struct Object_825ABED0 {
    struct {
        void *slot00[2];
        Source_825ABED0 *(*GetSource)(Object_825ABED0 *);
        void *slot0c[24];
        unsigned char (*IsEnabled)(Object_825ABED0 *);
    } *vt;

    char pad04[0x7c];
    Body_825ABED0 *body;
    char pad84[0x98];
    unsigned char pending;
};

extern "C" {
unsigned char fn_8288B760(int);
__vector4 *fn_825AD9E8(__vector4 *out, String_825AD9E8 *source);
__vector4 *fn_822CB020(__vector4 *out, void *source);
int *fn_82236140(Self_82236140 *source);
void fn_828E9D28(unsigned int *reader, unsigned int data, unsigned int count);
__vector4 fn_825AE918(void *reader);
__vector4 fn_825AEC98(void *reader);
void fn_8265CA20(void *data);
void fn_82604A20(Body_825ABED0 *, __vector4 *, __vector4 *, __vector4 *, __vector4 *);
}

struct Reader_825ABED0 {
    unsigned int reader[4];
    int *source;
    unsigned int count;
    void *begin;
    void *end;
    void *capacity;

    __forceinline Reader_825ABED0(int *data) : source(data), begin(0), end(0), capacity(0)
    {
        count = 3;
        fn_828E9D28(reader, (unsigned int)data, 3);
    }

    __forceinline ~Reader_825ABED0()
    {
        if (begin != 0) {
            fn_8265CA20(begin);
        }
        begin = 0;
        end = 0;
        capacity = 0;
    }
};

static __forceinline void UpdateFixed(Object_825ABED0 *self, Body_825ABED0 *body)
{
    if (body != 0) {
        body->fixed = fn_8288B760((int)self);
    }
}

extern "C" void fn_825ABED0(Object_825ABED0 *self, const Update_825ABED0 *update)
{
    Body_825ABED0 *body = self->body;

    UpdateFixed(self, self->body);
    if (update->reset) {
        self->pending = 0;
    }
    if (body != 0) {
        bool enabled = !fn_8288B760((int)self) && self->vt->IsEnabled(self);
        Actuator_825ABED0 *actuator = body->actuator;

        Motion_825ABED0 *motion = &body->motion;

        motion->enabled = enabled;
        if (!enabled) {
            if (actuator != 0) {
                actuator->active = 0;
                actuator->state = 0;
                actuator->name = "Actuator (disabled)";
            }
            motion->impulse = __VMXGetReg(77);
        }
        if (enabled) {
            __vector4 first;
            __vector4 second;
            __vector4 third;
            __vector4 fourth;

            fn_825AD9E8(&first, (String_825AD9E8 *)self->vt->GetSource(self)->first);
            fn_822CB020(&second, self->vt->GetSource(self)->second);
            {
                Reader_825ABED0 reader(fn_82236140((Self_82236140 *)self->vt->GetSource(self)->third));
                third = fn_825AE918(&reader);
            }
            {
                Reader_825ABED0 reader(fn_82236140((Self_82236140 *)self->vt->GetSource(self)->fourth));
                fourth = fn_825AEC98(&reader);
            }
            fn_82604A20(body, &first, &second, &third, &fourth);
            body->direction = __VMXGetReg(75);
        }
    }
}
