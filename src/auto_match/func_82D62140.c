#include "xdk/vectorintrinsics.h"

typedef struct ProfTls_82D62140 {
    int unk0;
    void **cur;
    int unk8;
    void **end;
} ProfTls_82D62140;

typedef struct Transform_82D62140 {
    __vector4 col[4];
} Transform_82D62140;

typedef struct Shape_82D62140 Shape_82D62140;

typedef struct ShapeVt_82D62140 {
    void *f[16];
    int (*weldContactPoint)(Shape_82D62140 *self, unsigned short *feature, unsigned char *welded,
                            __vector4 *pos, const Transform_82D62140 *tB, const Shape_82D62140 *caps,
                            const Transform_82D62140 *tA, __vector4 *normal);
} ShapeVt_82D62140;

struct Shape_82D62140 {
    ShapeVt_82D62140 *vt;
    char pad04[0xc];
    float radius;
    char pad14[0xc];
    __vector4 vertices[3];
};

typedef struct Body_82D62140 {
    Shape_82D62140 *shape;
    int pad4;
    const Transform_82D62140 *transform;
} Body_82D62140;

typedef struct ColInput_82D62140 {
    char pad0[8];
    float tolerance;
} ColInput_82D62140;

typedef struct ContactMgr_82D62140 ContactMgr_82D62140;

typedef struct ContactMgrVt_82D62140 {
    void *f0;
    void *f1;
    void *f2;
    unsigned short (*addContactPoint)(ContactMgr_82D62140 *self, Body_82D62140 *a, Body_82D62140 *b,
                                      ColInput_82D62140 *colInput, void *output, int zero, void *cp);
    int (*reserveContactPoints)(ContactMgr_82D62140 *self, int n);
    void (*removeContactPoint)(ContactMgr_82D62140 *self, unsigned short id, void *owner);
} ContactMgrVt_82D62140;

struct ContactMgr_82D62140 {
    ContactMgrVt_82D62140 *vt;
};

typedef struct AgentInput_82D62140 {
    Body_82D62140 *bodyA;
    Body_82D62140 *bodyB;
    int pad8;
    ColInput_82D62140 *colInput;
    ContactMgr_82D62140 *contactMgr;
} AgentInput_82D62140;

typedef struct ContactPoint_82D62140 {
    __vector4 pos;
    __vector4 normal;
} ContactPoint_82D62140;

typedef struct OutContact_82D62140 {
    __vector4 pos;
    __vector4 normal;
    unsigned int id;
    char pad24[0xc];
} OutContact_82D62140;

typedef struct PotentialEntry_82D62140 {
    OutContact_82D62140 *contact;
    void *entry;
    void *cache;
} PotentialEntry_82D62140;

typedef struct PotentialInfo_82D62140 {
    PotentialEntry_82D62140 *cur;
    OutContact_82D62140 **cur2;
} PotentialInfo_82D62140;

typedef struct Output_82D62140 {
    OutContact_82D62140 *curContact;
    void *constraintOwner;
    char pad08[0x3078];
    PotentialInfo_82D62140 *potentialInfo;
} Output_82D62140;

typedef struct Entry_82D62140 {
    unsigned char pad0[2];
    unsigned char numContacts;
} Entry_82D62140;

typedef struct Cache_82D62140 {
    unsigned short contactIds[3];
    unsigned short pad6;
    char f8[0x18];
} Cache_82D62140;

typedef struct Feature_82D62140 {
    unsigned char welded;
    unsigned char pad1;
    unsigned short key;
    unsigned int pad4;
} Feature_82D62140;

extern unsigned int lbl_8323B4A0;
extern void *KeTlsGetValue(unsigned int index);
extern unsigned __int64 __mftb(void);
extern void fn_82D77620(__vector4 *pA, float rA, __vector4 *pB, float rB, void *cache8, float maxDist,
                        int one, ContactPoint_82D62140 *contacts, Feature_82D62140 *features);

static __forceinline void TimerMarker(const char *name)
{
    ProfTls_82D62140 *t = (ProfTls_82D62140 *)KeTlsGetValue(lbl_8323B4A0);
    void **p = t->cur;
    if (p < t->end) {
        p[0] = (void *)name;
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
}

static __forceinline void transformPoints(const Transform_82D62140 *t, const __vector4 *in, int n,
                                          __vector4 *out)
{
    __vector4 c0 = t->col[0];
    __vector4 c1 = t->col[1];
    __vector4 c2 = t->col[2];
    __vector4 c3 = t->col[3];
    int i = n - 1;
    do {
        __vector4 v = in[i];
        __vector4 x = __vspltw(v, 0);
        __vector4 y = __vspltw(v, 1);
        __vector4 z = __vspltw(v, 2);
        __vector4 r = __vmulfp(c0, x);
        r = __vmaddfp(c1, y, r);
        r = __vmaddfp(c2, z, r);
        out[i] = __vaddfp(r, c3);
    } while (--i >= 0);
}

void *fn_82D62140(AgentInput_82D62140 *input, Entry_82D62140 *entry, Cache_82D62140 *cache,
                  __vector4 *outSeparatingNormal, Output_82D62140 *output)
{
    Body_82D62140 *bodyA;
    Body_82D62140 *bodyB;
    Shape_82D62140 *caps;
    Shape_82D62140 *tri;
    __vector4 pA[2];
    __vector4 pB[3];
    ContactPoint_82D62140 contacts[3];
    Feature_82D62140 features[3];
    int closestIdx;
    int numContacts;
    int i;

    TimerMarker("TtCapsTri3");
    bodyA = input->bodyA;
    bodyB = input->bodyB;
    numContacts = 0;
    caps = bodyA->shape;
    tri = bodyB->shape;
    transformPoints(bodyA->transform, caps->vertices, 2, pA);
    transformPoints(bodyB->transform, tri->vertices, 3, pB);

    fn_82D77620(pA, caps->radius, pB, tri->radius, cache->f8, 3.402820018375656e+38f, 1, contacts, features);

    closestIdx = 0;
    if (!(contacts[0].normal.vector4_f32[3] < contacts[1].normal.vector4_f32[3])) {
        closestIdx = 1;
    }

    for (i = 0; i < 3; i++) {
        unsigned short id = cache->contactIds[i];
        if (contacts[i].normal.vector4_f32[3] < input->colInput->tolerance) {
            if (id == 0xFFFF) {
                if ((int)output->potentialInfo != 0) {
                    if (input->contactMgr->vt->reserveContactPoints(input->contactMgr, 1) == 0) {
                        PotentialEntry_82D62140 *pe = output->potentialInfo->cur;
                        output->potentialInfo->cur = pe + 1;
                        pe->contact = output->curContact;
                        pe->cache = cache;
                        pe->entry = entry;
                        goto valid_contact;
                    }
                } else {
                    id = input->contactMgr->vt->addContactPoint(input->contactMgr, input->bodyA, input->bodyB,
                                                                input->colInput, output, 0, &contacts[i]);
                }
            }
            if (id == 0xFFFF) {
                goto store_id;
            }
        valid_contact:
            {
                unsigned char welded = features[i].welded;
                if (welded != 0) {
                    __vector4 normalCopy = contacts[i].normal;
                    int res = tri->vt->weldContactPoint(tri, &features[i].key, &welded, &contacts[i].pos,
                                                        input->bodyB->transform, caps,
                                                        input->bodyA->transform, &normalCopy);
                    if (res == 0) {
                        if (id != 0xFFFF) {
                            input->contactMgr->vt->removeContactPoint(input->contactMgr, id,
                                                                      output->constraintOwner);
                            cache->contactIds[i] = 0xFFFF;
                        }
                        continue;
                    } else if (res == 1) {
                        contacts[i].normal = __vrlimi(normalCopy, contacts[i].normal, 1, 0);
                    }
                }
            }
            {
                OutContact_82D62140 *oc = output->curContact;
                numContacts++;
                output->curContact = oc + 1;
                oc->pos = contacts[i].pos;
                oc->normal = contacts[i].normal;
                oc->id = id;
                if (i == closestIdx) {
                    PotentialInfo_82D62140 *pi = output->potentialInfo;
                    if ((int)pi != 0) {
                        *(pi->cur2) = oc;
                        pi->cur2++;
                    }
                }
            }
        } else {
            if (id != 0xFFFF) {
                input->contactMgr->vt->removeContactPoint(input->contactMgr, id, output->constraintOwner);
                id = 0xFFFF;
            }
        }
    store_id:
        cache->contactIds[i] = id;
    }

    *outSeparatingNormal = contacts[closestIdx].normal;
    entry->numContacts = (unsigned char)numContacts;
    TimerMarker("Et");
    return (char *)cache + 0x20;
}
