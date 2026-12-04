#include "xdk/vectorintrinsics.h"

/* Havok: sorts the input groups by size: a group of one index becomes a single entry, a larger group a
   multi entry of up to four parts. Each part takes the position and the second vector of its index and
   points at that index's object. The numbers of single and multi entries are returned. */
typedef struct Group_8309ABB0 {
    int indices[4]; /* +0x0 */
    int count;      /* +0x10 */
} Group_8309ABB0;

typedef struct GroupArray_8309ABB0 {
    Group_8309ABB0 *data; /* +0x0 */
    int size;             /* +0x4 */
} GroupArray_8309ABB0;

typedef struct Object_8309ABB0 {
    char pad[0x60];
} Object_8309ABB0;

typedef struct Part_8309ABB0 {
    __vector4 position; /* +0x0 */
    __vector4 normal;   /* +0x10 */
    unsigned char flag; /* +0x20 */
    int value;          /* +0x24 */
    char pad28[8];
} Part_8309ABB0;

typedef struct Single_8309ABB0 {
    Part_8309ABB0 part;      /* +0x0 */
    Object_8309ABB0 *object; /* +0x30 */
    int numParts;            /* +0x34 */
    int value;               /* +0x38 */
    char pad3c;
    unsigned char flag; /* +0x3d */
    char pad3e[2];
} Single_8309ABB0;

typedef struct Multi_8309ABB0 {
    Part_8309ABB0 parts[4]; /* +0x0 */
    int numParts;           /* +0xc0 */
    unsigned char flag;     /* +0xc4 */
    char padc5[3];
    Object_8309ABB0 *objects[4]; /* +0xc8 */
    char padd8[8];
    int values[4]; /* +0xe0 */
    char padf0[0x10];
} Multi_8309ABB0;

static __forceinline void InitPart_8309ABB0(Part_8309ABB0 *part, const __vector4 *position,
                                            const __vector4 *normal)
{
    part->position = *position;
    part->normal = *normal;
    part->value = 0;
    part->flag = 0;
}

void fn_8309ABB0(const GroupArray_8309ABB0 *groups, const __vector4 *positions, const __vector4 *normals,
                 Object_8309ABB0 *objects, Single_8309ABB0 *singles, int *numSinglesOut,
                 Multi_8309ABB0 *multis, int *numMultisOut)
{
    int numSingles = 0;
    int numMultis = 0;
    int numGroups = groups->size;
    int i;
    for (i = 0; i < numGroups; i++) {
        const Group_8309ABB0 *group = &groups->data[i];
        int count = group->count;
        if (count == 1) {
            int index = group->indices[0];
            numSingles++;
            InitPart_8309ABB0(&singles->part, &positions[index], &normals[index]);
            singles->object = &objects[index];
            singles->numParts = 1;
            singles->value = 0;
            singles->flag = 0;
            singles++;
        } else {
            const int *indices = group->indices;
            int k;
            for (k = 0; k < count; k++) {
                int index = indices[k];
                InitPart_8309ABB0(&multis->parts[k], &positions[index], &normals[index]);
                multis->objects[k] = &objects[index];
                multis->values[k] = 0;
            }
            multis->numParts = count;
            numMultis++;
            multis->flag = 0;
            multis++;
        }
    }
    *numSinglesOut = numSingles;
    *numMultisOut = numMultis;
}
