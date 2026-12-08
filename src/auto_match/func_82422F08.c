typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Slot_82422F08 {
    __vector4 position; /* 0x00 */
    int special;        /* 0x10 */
    int specialIndex;   /* 0x14 */
    char pad18[8];
} Slot_82422F08;

typedef struct Layout_82422F08 {
    Slot_82422F08 slots[15]; /* 0x000 */
    int count;               /* 0x1e0 */
} Layout_82422F08;

typedef struct Grid_82422F08 {
    char pad0[0x40];
    int occupied[0x19D]; /* 0x40 */
} Grid_82422F08;

typedef struct Lane_82422F08 {
    char pad0[0x1D0];
    __vector4 origin; /* 0x1d0 */
} Lane_82422F08;

typedef struct Ball_82422F08 {
    char pad0[0x268];
    float length; /* 0x268 */
    char pad26C[8];
    float offset; /* 0x274 */
    char pad278[0x24];
    float spacing; /* 0x29c */
} Ball_82422F08;

typedef struct Self_82422F08 {
    int pad0;
    Lane_82422F08 *lane; /* 0x4 */
    Ball_82422F08 *ball; /* 0x8 */
} Self_82422F08;

extern const __vector4 lbl_821962C0;
extern const unsigned int lbl_821B85A8[10];

extern float fn_82809950(float angle);
extern float fn_82809868(float angle);

void fn_82422F08(Self_82422F08 *self, Grid_82422F08 *grid, Layout_82422F08 *layout)
{
    int i;
    unsigned int j;
    float width;
    float depth;
    float front;
    __vector4 origin;
    Ball_82422F08 *ball;

    for (i = 0; i < 15; i++) {
        layout->slots[i].position = lbl_821962C0;
        layout->slots[i].special = 0;
        layout->slots[i].specialIndex = 0;
    }
    layout->count = 0;
    ball = self->ball;
    width = fn_82809950(0.5235988f) * ball->spacing;
    ball = self->ball;
    depth = fn_82809868(0.5235988f) * ball->spacing;
    origin = self->lane->origin;
    front = self->ball->length * 0.5f + origin.vector4_f32[2] - self->ball->offset;
    for (i = 0; i < 0x19D; i++) {
        if (grid->occupied[i] != 0) {
            for (j = 0; j < 10; j++) {
                if ((unsigned int)i == lbl_821B85A8[j]) {
                    layout->slots[layout->count].special = 1;
                    layout->slots[layout->count].specialIndex = j;
                    break;
                }
            }
            layout->slots[layout->count].position.vector4_f32[0] = ((float)(i % 7) - 3.0f) * width;
            layout->slots[layout->count].position.vector4_f32[1] = 0.0f;
            layout->slots[layout->count].position.vector4_f32[2] = front - (58.0f - (float)(i / 7)) * depth;
            layout->count++;
        }
    }
}
