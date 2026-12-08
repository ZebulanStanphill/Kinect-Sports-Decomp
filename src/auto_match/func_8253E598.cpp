#include "havok/hkQuaternion.h"
#include "havok/hkTransform.h"

struct Body_8253E598 {
    char pad0[8];
    int motion;
    char padc[0xd4];
    char shape[8];
    unsigned char kind;
    char pade9[0xc7];
    hkVector4 position;
    hkVector4 orientation;
};

struct Attachment_8253E598 {
    Body_8253E598 *body;
    char pad4[0xc];
    unsigned int flags;
    char pad14[0x40];
    int pending;
    char pad58[4];
    unsigned int callback;
};

struct Actor_8253E598 {
    char pad0[0x50];
    hkVector4 defaultTransform;
    char pad60[0x10];
    hkVector4 alternateTransform;
    char pad80[0x40];
    hkVector4 velocity;
    hkVector4 position;
    hkVector4 orientation;
    char padf0[0xc4];
    int alternate;
    char pad1b8[0x158];
    char contacts[0x5c];
    int contactCount;
    char pad370[0x170];
    unsigned int filter;
    char pad4e4[0x2dc];
    Attachment_8253E598 attachment;
    char pad820[0x74];
    int locked;
};

struct Message_8253E598 {
    int id;
    int size;
    Actor_8253E598 *actor;
};

struct Result_8253E598 {
    unsigned char value;
};

extern "C" {
void fn_8253EC80(Actor_8253E598 *);
void fn_8253ED48(Actor_8253E598 *);
void fn_8253EE18(Actor_8253E598 *);
unsigned int fn_82527EF0(Actor_8253E598 *);
void fn_82528948(Actor_8253E598 *);
void fn_8253C430(Actor_8253E598 *, hkQuadReal, hkQuadReal);
void fn_82563B08(Body_8253E598 *, hkQuadReal, hkQuadReal);
void fn_8257C8F0(void *, const Message_8253E598 *);
void fn_825A5D30(void *, Actor_8253E598 *, Body_8253E598 *, unsigned int);
void *XMemSet(void *, int, unsigned int);
float fn_82D80A40(const void *);
Result_8253E598 *fn_82D899A0(Result_8253E598 *, const Body_8253E598 *);
void fn_82D8B6C8(Body_8253E598 *, unsigned int, unsigned int, unsigned int);
void fn_82D8BC30(Body_8253E598 *, const hkQuadReal *, const hkQuadReal *);
void fn_82D93168(const void *, float, hkTransform *);
}

extern "C" void fn_8253E598(Actor_8253E598 *self, void *dispatcher)
{
    Attachment_8253E598 *attachment = &self->attachment;
    Body_8253E598 *body;
    int alternate;

    fn_8253EC80(self);
    fn_8253ED48(self);
    if (attachment->pending != 0) {
        attachment->pending = 0;
        fn_82D8B6C8(attachment->body, attachment->callback, 1, 0);
    }
    body = attachment->body;
    if (body != 0 && body->motion != 0) {
        alternate = self->alternate;
        if (fn_82527EF0(self) != 0)
            fn_82528948(self);

        if ((self->attachment.flags & 4) != 0 || fn_82527EF0(self) != 0 || alternate != 0) {
            hkQuadReal transform =
                alternate ? self->alternateTransform.m_quad : self->defaultTransform.m_quad;
            hkQuadReal velocity = self->velocity.m_quad;

            if (fn_82527EF0(self) == 0 && alternate == 0) {
                Message_8253E598 message;
                if (self->contactCount != 0)
                    fn_825A5D30(self->contacts, self, attachment->body, self->filter);
                XMemSet(&message.actor, 0, sizeof(message.actor));
                message.actor = self;
                message.id = 0x4c;
                message.size = sizeof(message);
                fn_8257C8F0(dispatcher, &message);
            }
            fn_82D8BC30(body, &transform, &velocity);
            if (!(body->kind == 5 || body->kind == 4))
                fn_82563B08(body, self->position.m_quad, self->orientation.m_quad);
        } else if (body->kind != 7 && self->locked == 0) {
            hkTransform transform;
            hkQuaternion quaternion;
            fn_82D93168(body->shape, fn_82D80A40((const void *)body->motion), &transform);
            quaternion.set(transform.getRotation());
            fn_8253C430(self, transform.getTranslation().m_quad, quaternion.m_vec.m_quad);
            self->position = body->position;
            self->orientation = body->orientation;
        }

        {
            Result_8253E598 result;
            if (fn_82D899A0(&result, body)->value != 0)
                self->attachment.flags |= 0x80;
            else
                self->attachment.flags &= ~0x80;
        }
    }
    self->attachment.flags &= ~4;
    fn_8253EE18(self);
}
