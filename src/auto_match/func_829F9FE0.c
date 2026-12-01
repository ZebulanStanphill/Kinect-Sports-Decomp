#include "xdk/vectorintrinsics.h"

typedef struct Player_829F9FE0 {
    char pad0[0x10];
    __vector4 position; /* 0x10 */
    __vector4 velocity; /* 0x20 */
    float offsetX;      /* 0x30 */
    float offsetY;      /* 0x34 */
    float offsetZ;      /* 0x38 */
    int unk3C;          /* 0x3C */
    int unk40;          /* 0x40 */
    int unk44;          /* 0x44 */
    int state;          /* 0x48 */
    int unk4C;          /* 0x4C */
    int unk50;          /* 0x50 */
    int active;         /* 0x54 */
    char pad58[0x4AF8];
} Player_829F9FE0;

typedef struct Cell_829F9FE0 {
    char pad0[0xC];
    unsigned short owner; /* 0x0C */
    unsigned short flags; /* 0x0E */
} Cell_829F9FE0;

typedef struct Vertex_829F9FE0 {
    char pad0[4];
    unsigned short colorA; /* 0x04 */
    char pad6[4];
    unsigned short colorB; /* 0x0A */
    char padC[4];
} Vertex_829F9FE0;

typedef struct World_829F9FE0 {
    Player_829F9FE0 players[6]; /* 0x00000 */
    char pad1C3E0[0x10];
    Cell_829F9FE0 cells[4800]; /* 0x1C3F0 */
    char pad2EFF0[0x1C6E0];
    Vertex_829F9FE0 *vertices; /* 0x4B6D0 */
    char pad4B6D4[0x12C0];
    unsigned short marks[4800]; /* 0x4C994 */
} World_829F9FE0;

void fn_829F9FE0(World_829F9FE0 *self, unsigned int index)
{
    Player_829F9FE0 *player = &self->players[index];
    int i;

    if (player->state == 2) {
        Cell_829F9FE0 *cells = self->cells;
        Vertex_829F9FE0 *vertices = self->vertices;
        unsigned short *marks = self->marks;

        for (i = 0; i < 4800; i++) {
            if (cells[i].owner == index + 1) {
                cells[i].owner = 199;
                cells[i].flags &= 0xFFF;
            }
            if ((marks[i] & 7) == index + 1) {
                unsigned short color = marks[i] >> 3;

                vertices[i].colorA = color;
                vertices[i].colorB = color;
                marks[i] = 0;
            }
        }
    }
    player->unk3C = 0;
    player->unk40 = 0;
    player->state = 0;
    player->unk4C = 0;
    player->unk50 = 0;
    player->offsetX = 0.0f;
    player->unk44 = 0;
    player->offsetY = 0.0f;
    player->active = 1;
    player->offsetZ = 0.0f;
    {
        __vector4 *motion = &player->position;

        motion[0] = __vspltisw(0);
        motion[1] = __vspltisw(0);
    }
}
