typedef struct Body_82DAC508 {
    char pad[0x90];
    float friction;
    float restitution;
} Body_82DAC508;

typedef struct Counts_82DAC508 {
    char pad[8];
    unsigned char first;
    unsigned char second;
} Counts_82DAC508;

typedef struct Contact_82DAC508 {
    char pad[0x3c];
    Counts_82DAC508 *counts;
    char pad40[0x18];
    Body_82DAC508 *bodyA;
    Body_82DAC508 *bodyB;
} Contact_82DAC508;

typedef struct Hit_82DAC508 {
    int reserved;
    unsigned int key;
    int pad;
    struct Hit_82DAC508 *parent;
    signed char bodyOffset;
} Hit_82DAC508;

typedef struct Output_82DAC508 {
    char pad[0xc];
    unsigned char friction;
    unsigned char restitution;
    unsigned char flags;
    char padf[6];
    unsigned int keys[1];
} Output_82DAC508;

float __fsqrts(float);
extern const float lbl_8201DFEC;
extern void fn_82CE5458(unsigned char *result, const float *value);

Body_82DAC508 *fn_82DAC508(Contact_82DAC508 *contact, Hit_82DAC508 *first, Hit_82DAC508 *second, int capacity,
                           Output_82DAC508 *out)
{
    Body_82DAC508 *a = contact->bodyA;
    Body_82DAC508 *b = contact->bodyB;
    float restitutionA;
    float restitutionB;
    Hit_82DAC508 *root = first;
    Body_82DAC508 *body;
    Counts_82DAC508 *counts;
    int firstCount;
    int secondCount;

    {
        float friction = __fsqrts(b->friction * a->friction);
        fn_82CE5458(&out->friction, &friction);
    }
    restitutionB = b->restitution;
    restitutionA = a->restitution;
    out->flags = 0;
    out->restitution = (unsigned char)(int)(__fsqrts(restitutionB * restitutionA) * lbl_8201DFEC);
    {
        Hit_82DAC508 *parent = root->parent;
        while (parent != 0) {
            root = parent;
            parent = parent->parent;
        }
    }

    counts = contact->counts;
    body = (Body_82DAC508 *)((char *)root + root->bodyOffset);
    firstCount = counts->first;
    secondCount = counts->second;
    if (firstCount + secondCount != 0) {
        Hit_82DAC508 *hit;
        Hit_82DAC508 *other;
        int i;
        unsigned int *firstKey;
        unsigned int *secondKey;
        if (body == a) {
            hit = first;
            other = second;
        } else {
            body = b;
            hit = second;
            other = first;
        }
        if (firstCount >= capacity) {
            firstCount = capacity;
        }
        if (secondCount >= capacity - firstCount) {
            secondCount = capacity - firstCount;
        }
        firstKey = out->keys;
        secondKey = out->keys + firstCount;
        for (i = 0; hit != 0; hit = hit->parent) {
            if (i >= firstCount) {
                break;
            }
            ++i;
            *firstKey++ = hit->key;
        }
        for (i = 0; other != 0; other = other->parent) {
            if (i >= secondCount) {
                break;
            }
            ++i;
            *secondKey++ = other->key;
        }
    }
    return body;
}
