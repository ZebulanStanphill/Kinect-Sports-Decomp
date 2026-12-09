typedef struct Object_8258A018 Object_8258A018;

typedef struct ObjectVtbl_8258A018 {
    void (*Destroy)(Object_8258A018 *self, int flags);
} ObjectVtbl_8258A018;

struct Object_8258A018 {
    ObjectVtbl_8258A018 *vtbl;
};

typedef struct GameVtbl_8258A018 GameVtbl_8258A018;

typedef struct Player_8258A018 {
    char data[0x5cd0];
} Player_8258A018;

typedef struct Buffer_8258A018 {
    int pad0[2];
    char data[4];
} Buffer_8258A018;

typedef struct Pool_8258A018 {
    int pad0[3];
    void *blocks[2];
} Pool_8258A018;

typedef struct Stream_8258A018 {
    int pad0[4];
    void *reader;
    void *file;
} Stream_8258A018;

typedef struct Streams_8258A018 {
    Stream_8258A018 *items[4];
    char queue[4];
} Streams_8258A018;

typedef struct Array_8258A018 {
    void *begin;
    void *last;
    int pad8[2];
    unsigned int count;
} Array_8258A018;

typedef struct Resources_8258A018 {
    void *first;
    int pad4[3];
    void *second;
} Resources_8258A018;

typedef struct Scene_8258A018 {
    char data[0x3c];
    Array_8258A018 nodes;
    char pad50[0x94 - 0x50];
    Resources_8258A018 *resources;
} Scene_8258A018;

typedef struct Level_8258A018 {
    char world[0x2c];
    Scene_8258A018 scene;
} Level_8258A018;

typedef struct Guard_8258A018 {
    int pad0[2];
    void (*release)(struct Guard_8258A018 *self);
} Guard_8258A018;

typedef struct Worker_8258A018 {
    volatile int busy; /* volatile: spin-polled while the worker thread clears it */
    int pad4[5];
    char lock[4];
} Worker_8258A018;

typedef struct Game_8258A018 {
    GameVtbl_8258A018 *vtbl;
    char pad4[0xc];
    int playerCount;
    char pad14[0x18];
    Buffer_8258A018 *buffer;
    Pool_8258A018 *pool;
    char pad34[0xc];
    Player_8258A018 players[2];
    Streams_8258A018 *streams;
    void *loader;
    void *scratch;
    Level_8258A018 level;
    int active[2];
    Worker_8258A018 *worker;
    Object_8258A018 *avatar[2];
    Object_8258A018 *hands[2][2];
    Object_8258A018 *shadow[2];
    Object_8258A018 *body[2];
    Object_8258A018 *parts[3][2][4];
    Object_8258A018 *headA[2];
    Object_8258A018 *headB[2];
    Object_8258A018 *headC[2];
    Object_8258A018 *cursor[2];
    Object_8258A018 *sharedA;
    Object_8258A018 *markerA[2];
    Object_8258A018 *markerB[2];
    Object_8258A018 *markerC[2];
    Object_8258A018 *sharedB;
    Object_8258A018 *sharedC;
    Object_8258A018 *sharedD;
    Object_8258A018 *label[2];
    Object_8258A018 *iconA[2];
    Object_8258A018 *iconB[2];
    Object_8258A018 *iconC[2];
    Object_8258A018 *iconD[2];
    Object_8258A018 *iconE[2];

} Game_8258A018;

extern GameVtbl_8258A018 lbl_821C6530;
extern void *lbl_8320A898;

extern void fn_825E8220(Guard_8258A018 *guard, void *lock);
extern void fn_82547650(void);
extern void fn_82645688(void *manager);
extern void fn_8258A5B8(Worker_8258A018 *worker);
extern void fn_825E6D20(void *data);
extern void fn_8265CA20(void *p);
extern void fn_825C7200(void *loader);
extern int fn_82BFE530(void *reader, int *result);
extern void fn_82A1F238(int result);
extern void fn_82BFE3B0(void *handle);
extern void fn_8259C558(void *queue);
extern void fn_825E7A60(Scene_8258A018 *scene);
extern void fn_82522ED8(void *p);
extern void fn_825BF428(Level_8258A018 *level);
extern void fn_825E51A8(Player_8258A018 *player);

static __forceinline void DeleteObject(Object_8258A018 *object)
{
    if (object != 0) {
        object->vtbl->Destroy(object, 1);
    }
}

static __forceinline void DestroyPlayers(Player_8258A018 *players, int count)
{
    Player_8258A018 *player = players + count;
    while (--count >= 0) {
        player--;
        fn_825E51A8(player);
    }
}

void fn_8258A018(Game_8258A018 *self)
{
    Worker_8258A018 *worker;
    Guard_8258A018 guard;
    int i;
    int j;
    int k;
    int result;
    int value;
    Streams_8258A018 *streams;
    Stream_8258A018 *stream;
    Pool_8258A018 *pool;
    Buffer_8258A018 *buffer;
    void *loader;
    Resources_8258A018 *resources;
    Array_8258A018 *nodes;
    unsigned int n;
    Level_8258A018 *level;
    Scene_8258A018 *scene;

    self->vtbl = &lbl_821C6530;
    worker = self->worker;
    fn_825E8220(&guard, worker->lock);
    while (worker->busy != 0) {
    }
    guard.release(&guard);
    fn_82547650();
    fn_82645688(lbl_8320A898);
    if (self->worker != 0) {
        fn_8258A5B8(self->worker);
    }
    /* the original tests the player count against zero, not against i */
    for (i = 0; self->playerCount > 0; i++) {
        if (i >= 2) {
            break;
        }
        if (self->active[i] != 0) {
            DeleteObject(self->avatar[i]);
            DeleteObject(self->iconA[i]);
            DeleteObject(self->iconB[i]);
            DeleteObject(self->iconC[i]);
            DeleteObject(self->iconD[i]);
            DeleteObject(self->iconE[i]);
            for (j = 0; j < 3; j++) {
                for (k = 0; k < 4; k++) {
                    DeleteObject(self->parts[j][i][k]);
                }
            }
            for (j = 0; j < 2; j++) {
                DeleteObject(self->hands[j][i]);
            }
            DeleteObject(self->body[i]);
            DeleteObject(self->headA[i]);
            DeleteObject(self->headB[i]);
            DeleteObject(self->shadow[i]);
            DeleteObject(self->headC[i]);
            DeleteObject(self->label[i]);
            DeleteObject(self->cursor[i]);
            DeleteObject(self->markerA[i]);
            DeleteObject(self->markerB[i]);
            DeleteObject(self->markerC[i]);
        }
    }
    DeleteObject(self->sharedA);
    DeleteObject(self->sharedB);
    DeleteObject(self->sharedC);
    DeleteObject(self->sharedD);
    buffer = self->buffer;
    if (buffer != 0) {
        fn_825E6D20(buffer->data);
        fn_8265CA20(buffer);
    }
    pool = self->pool;
    if (pool != 0) {
        for (j = 0; j < 2; j++) {
            fn_8265CA20(pool->blocks[j]);
        }
        fn_8265CA20(pool);
    }
    fn_8265CA20(self->scratch);
    loader = self->loader;
    if (loader != 0) {
        fn_825C7200(loader);
        fn_8265CA20(loader);
    }
    streams = self->streams;
    if (streams != 0) {
        for (j = 0; j < 4; j++) {
            stream = streams->items[j];
            if (stream != 0) {
                value = 0;
                for (;;) {
                    result = 0;
                    k = fn_82BFE530(stream->file, &result);
                    if (k >= 0) {
                        value = result;
                    }
                    if (k != 0) {
                        break;
                    }
                    fn_82A1F238(value);
                }
                if (stream->file != 0) {
                    fn_82BFE3B0(stream->file);
                    stream->file = 0;
                }
                if (stream->reader != 0) {
                    fn_82BFE3B0(stream->reader);
                    stream->reader = 0;
                }
                fn_8265CA20(stream);
            }
        }
        fn_8259C558(streams->queue);
        fn_8265CA20(streams);
    }
    level = &self->level;
    scene = &level->scene;
    fn_825E7A60(scene);
    resources = scene->resources;
    fn_82522ED8(resources->first);
    fn_82522ED8(resources->second);
    fn_82522ED8(resources);
    nodes = &scene->nodes;
    if (nodes->begin != 0) {
        for (n = 0; n < nodes->count; n++) {
        }
        nodes->last = nodes->begin;
        nodes->count = 0;
        fn_82522ED8(nodes->begin);
    }
    fn_825BF428(level);
    DestroyPlayers(self->players, 2);
}
