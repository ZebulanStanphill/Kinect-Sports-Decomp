struct Block_82B98258 {
    unsigned int words[4];

    Block_82B98258()
    {
    }
};

typedef struct Format_82B98258 {
    unsigned int size; /* 0x0 */
    unsigned int tag;  /* 0x4 */
} Format_82B98258;

typedef struct Decoder_82B98258 {
    void *vtable; /* 0x0 */
    char pad004[0x38];
    unsigned int inputSize; /* 0x3c */
    char pad040[0x4];
    unsigned int outputSize; /* 0x44 */
    char pad048[0x38];
    Block_82B98258 *blocks;   /* 0x80 */
    unsigned int inputAlign;  /* 0x84 */
    unsigned int field88;     /* 0x88 */
    unsigned int outputAlign; /* 0x8c */
    unsigned int field90;     /* 0x90 */
    unsigned int field94;     /* 0x94 */
    unsigned int field98;     /* 0x98 */
    unsigned int blockCount;  /* 0x9c */
    unsigned int fieldA0;     /* 0xa0 */
    unsigned int valid;       /* 0xa4 */
    unsigned int shiftA;      /* 0xa8 */
    unsigned int shiftB;      /* 0xac */
} Decoder_82B98258;

/* An empty user constructor: new[] keeps no construction loop. */
extern "C" char lbl_820DC948[];
extern "C" void fn_82B8F788(Decoder_82B98258 *self, Format_82B98258 *format, int a, int b);

extern "C" Decoder_82B98258 *fn_82B98258(Decoder_82B98258 *self, Format_82B98258 *format)
{
    unsigned int count;
    fn_82B8F788(self, format, 0, 1);
    self->vtable = lbl_820DC948;
    self->field88 = 0;
    self->outputAlign = (self->outputSize + 1) & ~1;
    self->field94 = 0;
    self->field90 = 0;
    self->field98 = 0;
    self->fieldA0 = 0;
    self->valid = 1;
    self->inputAlign = self->inputSize & ~1;
    count = self->outputAlign - self->inputAlign;
    self->blockCount = count;
    self->blocks = new Block_82B98258[count];
    if (self->blocks == 0) {
        self->valid = 0;
    }
    switch (format->tag) {
    case 0x1828004B:
    case 0x1A20004B:
        self->shiftA = 0;
        self->shiftB = 8;
        break;
    case 0x1828004C:
    case 0x1A20004C:
        self->shiftB = 0;
        self->shiftA = 8;
        break;
    }
    return self;
}
