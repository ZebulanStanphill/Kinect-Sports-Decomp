typedef void (*TraceFn_8234FC08)(const char *, const char *, int);

typedef struct Hooks_8234FC08 {
    int pad0[2];
    TraceFn_8234FC08 traceFn; /* 0x08 */
    int padc[9];
} Hooks_8234FC08;

typedef struct Owner_8234FC08 {
    void *object;
} Owner_8234FC08;

typedef struct Buffer_8234FC08 {
    void *first;
    void *last;
    void *end;
} Buffer_8234FC08;

typedef struct Listener_8234FC08 {
    char pad0[0x80];
    int owner; /* 0x80 */
} Listener_8234FC08;

typedef struct Streams_8234FC08 {
    char pad0[0x204];
    void *stream0; /* 0x204 */
    void *stream1; /* 0x208 */
    void *stream2; /* 0x20c */
} Streams_8234FC08;

typedef struct Game_8234FC08 {
    char pad0[0x4c0];
    Streams_8234FC08 streams; /* 0x4c0 */
} Game_8234FC08;

typedef struct Players_8234FC08 {
    char pad0[0x190];
    void *object190; /* 0x190 */
    char pad194[0x1e0 - 0x194];
    Buffer_8234FC08 buffer0; /* 0x1e0 */
    Buffer_8234FC08 buffer1; /* 0x1ec */
} Players_8234FC08;

typedef struct Sport_8234FC08 {
    char pad0[0x14];
    Game_8234FC08 *game; /* 0x14 */
    char pad18[0x40 - 0x18];
    char base40[0x50];      /* 0x40 */
    Owner_8234FC08 *owner0; /* 0x90 */
    Owner_8234FC08 *owner1; /* 0x94 */
    void *object98;         /* 0x98 */
    char pad9c[4];
    Players_8234FC08 players; /* 0xa0 */
    char pad298[0x2c0 - 0x298];
    void *object2c0; /* 0x2c0 */
    void *object2c4; /* 0x2c4 */
    char pad2c8[0x38c - 0x2c8];
    Buffer_8234FC08 buffer38c; /* 0x38c */
    char pad398[0x3d0 - 0x398];
    Buffer_8234FC08 buffer3d0; /* 0x3d0 */
    char pad3dc[4];
    void *memory3e0; /* 0x3e0 */
    int traced;      /* 0x3e4 */
    char pad3e8[0x3f4 - 0x3e8];
    Listener_8234FC08 *listener; /* 0x3f4 */
} Sport_8234FC08;

typedef struct Context_8234FC08 {
    char pad0[0x20];
    int sport; /* 0x20 */
} Context_8234FC08;

extern Hooks_8234FC08 lbl_83276774;
extern void *lbl_8329759C;
extern void fn_822315A0(void *memory);
extern void fn_82242A30(void);
extern void fn_822442F0(void *manager);
extern void fn_8234FB60(void *base);
extern void fn_82356690(Sport_8234FC08 *self);
extern void fn_823569A8(Sport_8234FC08 *self);
extern Context_8234FC08 *fn_8249ABC0(void);
extern void fn_8251FA58(void *object);
extern void fn_8262FEC8(void *stream);
extern void fn_8265CA20(void *memory);

static __forceinline void DestroyBuffer(Buffer_8234FC08 *buffer)
{
    if (buffer->first != 0) {
        fn_822315A0(buffer->first);
    }
}

static __forceinline void DestroyPlayers(Players_8234FC08 *players)
{
    DestroyBuffer(&players->buffer1);
    DestroyBuffer(&players->buffer0);
}

void fn_8234FC08(Sport_8234FC08 *self)
{
    Owner_8234FC08 *owner;
    Listener_8234FC08 *listener;
    Game_8234FC08 *game;
    Streams_8234FC08 *streams;

    fn_82356690(self);
    fn_823569A8(self);
    fn_8249ABC0()->sport = 0;
    if (self->traced != 0) {
        if (lbl_83276774.traceFn != 0) {
            lbl_83276774.traceFn("olympus::sport::Sport::~Sport",
                                 "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\sport\\sport.cpp",
                                 0x1a4);
        }
        self->traced = 0;
    }
    listener = self->listener;
    if (listener != 0) {
        listener->owner = 0;
        self->listener = 0;
    }
    if (lbl_8329759C <= 0) {
        fn_822442F0(lbl_8329759C);
    }
    fn_82242A30();
    owner = self->owner0;
    if (owner != 0) {
        if (owner->object != 0) {
            fn_8251FA58(owner->object);
            owner->object = 0;
        }
        fn_8265CA20(owner);
    }
    owner = self->owner1;
    self->owner0 = 0;
    if (owner != 0) {
        if (owner->object != 0) {
            fn_8251FA58(owner->object);
            owner->object = 0;
        }
        fn_8265CA20(owner);
    }
    self->owner1 = 0;
    if (self->object2c0 != 0) {
        fn_8251FA58(self->object2c0);
        self->object2c0 = 0;
    }
    if (self->object2c4 != 0) {
        fn_8251FA58(self->object2c4);
        self->object2c4 = 0;
    }
    if (self->players.object190 != 0) {
        fn_8251FA58(self->players.object190);
        self->players.object190 = 0;
    }
    if (self->object98 != 0) {
        fn_8251FA58(self->object98);
        self->object98 = 0;
    }
    if (self->memory3e0 != 0) {
        fn_8265CA20(self->memory3e0);
    }
    game = self->game;
    streams = &game->streams;
    if (game->streams.stream1 != 0) {
        fn_8262FEC8(game->streams.stream1);
        streams->stream1 = 0;
    }
    if (streams->stream2 != 0) {
        fn_8262FEC8(streams->stream2);
        streams->stream2 = 0;
    }
    if (streams->stream0 != 0) {
        fn_8262FEC8(streams->stream0);
        streams->stream0 = 0;
    }
    DestroyBuffer(&self->buffer3d0);
    DestroyBuffer(&self->buffer38c);
    DestroyPlayers(&self->players);
    fn_8234FB60(self->base40);
}
