typedef struct Counter_82489350 {
    int ticks;      /* 0x00 */
    float fraction; /* 0x04 */
} Counter_82489350;

typedef struct Timer_82489350 {
    int f00;          /* 0x00 */
    float rate;       /* 0x04 */
    char pad08[0x14]; /* 0x08 */
    float remaining;  /* 0x1C */
    Counter_82489350 counter; /* 0x20 */
} Timer_82489350;

typedef struct Context_82489350 {
    char pad000[0x81c];
    Timer_82489350 timer; /* 0x81C */
} Context_82489350;

typedef struct Listener_82489350 Listener_82489350;

typedef struct ListenerVtbl_82489350 {
    void *slots[5];
    void (*update)(Listener_82489350 *self, Context_82489350 *context, float step); /* 0x14 */
} ListenerVtbl_82489350;

struct Listener_82489350 {
    ListenerVtbl_82489350 *vt;
};

typedef struct Task_82489350 Task_82489350;

typedef struct TaskVtbl_82489350 {
    void *slots[5];
    void (*update)(Task_82489350 *self, float step); /* 0x14 */
} TaskVtbl_82489350;

struct Task_82489350 {
    TaskVtbl_82489350 *vt;
    int f04;   /* 0x04 */
    int state; /* 0x08 */
};

typedef struct Link_82489350 Link_82489350;

struct Link_82489350 {
    Link_82489350 *next; /* 0x00 */
    Link_82489350 *prev; /* 0x04 */
    Task_82489350 *task; /* 0x08 */
};

typedef struct Node_82489350 {
    int f00;                     /* 0x00 */
    struct Node_82489350 *next;  /* 0x04 */
} Node_82489350;

typedef struct Manager_82489350 {
    int f00;                    /* 0x00 */
    Node_82489350 *listeners;   /* 0x04 */
    char pad08[0x20];           /* 0x08 */
    Link_82489350 *tasks;       /* 0x28 */
    char pad2C[0x8];            /* 0x2C */
    Context_82489350 *context;  /* 0x34 */
} Manager_82489350;

typedef struct Camera_82489350 Camera_82489350;

typedef struct CameraVtbl_82489350 {
    void *slots[5];
    void (*update)(Camera_82489350 *self, void *game); /* 0x14 */
} CameraVtbl_82489350;

struct Camera_82489350 {
    CameraVtbl_82489350 *vt;
    char pad004[0x34];
    int busy;          /* 0x38 */
    char pad03C[0xb00];
    float speed;       /* 0xB3C */
    float baseSpeed;   /* 0xB40 */
};

typedef struct Status_82489350 {
    int f00;        /* 0x00 */
    void *player;   /* 0x04 */
    int finished;   /* 0x08 */
} Status_82489350;

typedef struct Session_82489350 {
    char pad00[0x10];
    Status_82489350 status; /* 0x10 */
} Session_82489350;

typedef struct Game_82489350 {
    char pad000[0x78];
    Manager_82489350 manager;    /* 0x078 */
    char pad0B0[0x3e0 - 0xb0];
    void *scene;                 /* 0x3E0 */
    Camera_82489350 *camera;     /* 0x3E4 */
    char pad3E8[0x7e4 - 0x3e8];
    void *effects;               /* 0x7E4 */
    char pad7E8[0x81c - 0x7e8];
    Timer_82489350 timer;        /* 0x81C */
    void *input;                 /* 0x844 */
    char pad848[0xcc0 - 0x848];
    char spinners[0x94];         /* 0xCC0 */
    Session_82489350 *session;   /* 0xD54 */
} Game_82489350;

extern float lbl_8327F880[8];
extern void fn_8255AFA8(void *input);
extern void fn_8257EF78(void *scene, Game_82489350 *game);
extern void fn_8257F0E8(void *spinners);
extern void fn_8257FDD8(void *effects);
extern void fn_8234FDF0(void *player);
extern void fn_82547650(void);
extern void fn_823504A8(void *player);

static __forceinline float GetStep(Timer_82489350 *timer)
{
    float step;

    if (timer->remaining > 0.0f) {
        step = 0.0f;
    } else {
        step = lbl_8327F880[5] * timer->rate;
    }
    return step;
}

static __forceinline float GetTimerStep(Timer_82489350 *timer)
{
    float step;

    if (timer->remaining > 0.0f) {
        step = 0.0f;
    } else {
        step = lbl_8327F880[5] * timer->rate;
    }
    return step;
}

static __forceinline void Accumulate(Counter_82489350 *counter, float frames)
{
    float total = frames + counter->fraction;

    counter->ticks = (int)total;
    counter->fraction = total - (float)counter->ticks;
}

static __forceinline void UpdateManager(Manager_82489350 *manager)
{
    Context_82489350 *context = manager->context;
    float step = GetStep(&context->timer);
    Node_82489350 *node = manager->listeners;
    Link_82489350 *end;
    Link_82489350 *it;

    while (node != 0) {
        Listener_82489350 *listener = (Listener_82489350 *)((char *)node - 0x38);

        node = node->next;
        listener->vt->update(listener, context, step);
    }
    end = manager->tasks;
    for (it = end->next; it != end; it = it->next) {
        Task_82489350 *task = it->task;

        if (task->state == 2) {
            task->vt->update(task, step);
        }
        end = manager->tasks;
    }
}

static __forceinline int IsPlaying(Status_82489350 *status)
{
    return status->player != 0 && status->finished == 0;
}

void fn_82489350(Game_82489350 *self)
{
    Session_82489350 *session = self->session;
    Timer_82489350 *timer;
    Camera_82489350 *camera;
    Status_82489350 *status;
    float step;

    fn_8255AFA8(self->input);
    step = lbl_8327F880[5] * self->timer.rate;
    timer = &self->timer;
    if (*(unsigned int *)&timer->remaining != 0) {
        float remaining = timer->remaining - step;

        timer->remaining = -remaining >= 0.0f ? 0.0f : remaining;
    }
    Accumulate(&timer->counter, step * 300.0f);
    UpdateManager(&self->manager);
    camera = self->camera;
    if (camera != 0 && camera->busy == 0) {
        camera->speed = camera->baseSpeed * GetTimerStep(timer);
        camera->vt->update(camera, self);
    }
    fn_8257EF78(self->scene, self);
    fn_8257F0E8(self->spinners);
    fn_8257FDD8(self->effects);
    status = &session->status;
    if (IsPlaying(status)) {
        fn_8234FDF0(status->player);
    }
    fn_82547650();
    if (IsPlaying(status)) {
        fn_823504A8(status->player);
    }
}
