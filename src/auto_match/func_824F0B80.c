typedef struct Row_824F0B80 {
    float x;
    float y;
    float z;
    float w;
} Row_824F0B80;

typedef struct Source_824F0B80 {
    char pad00[0xa0];
    Row_824F0B80 origin; /* 0xa0 */
    Row_824F0B80 up;     /* 0xb0 */
    Row_824F0B80 right;  /* 0xc0 */
    Row_824F0B80 front;  /* 0xd0 */
} Source_824F0B80;

typedef struct Camera_824F0B80 {
    char *vt;
    Source_824F0B80 *source; /* 0x04 */
    void *view;              /* 0x08 */
    char pad0c[0x4];
    Row_824F0B80 rows[4]; /* 0x10 */
    int state;            /* 0x50 */
    int target;           /* 0x54 */
    float blend;          /* 0x58 */
    char pad5c[0x5c];
    int mode;    /* 0xb8 */
    float delay; /* 0xbc */
} Camera_824F0B80;

extern char lbl_821C1A3C[];

extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82523220(void *view, void *desc, int flags);

Camera_824F0B80 *fn_824F0B80(Camera_824F0B80 *self, Source_824F0B80 *source, void *desc)
{
    void *mem;

    self->source = source;
    self->state = 0;
    self->blend = 0.0f;
    self->delay = 0.0f;
    self->vt = lbl_821C1A3C;
    self->target = 0;
    self->mode = 0;
    if (desc != 0) {
        mem = fn_8265C9E0(0x319c0);
        if (mem != 0) {
            mem = fn_82523220(mem, desc, 1);
        } else {
            mem = 0;
        }
        self->view = mem;
        self->rows[0].x = source->right.x;
        self->rows[0].y = source->right.y;
        self->rows[0].z = source->right.z;
        self->rows[0].w = 0.0f;
        self->rows[1].x = source->front.x;
        self->rows[1].y = source->front.y;
        self->rows[1].z = source->front.z;
        self->rows[1].w = 0.0f;
        self->rows[2].x = source->up.x;
        self->rows[2].y = source->up.y;
        self->rows[2].z = source->up.z;
        self->rows[2].w = 0.0f;
        self->rows[3].x = source->origin.x;
        self->rows[3].y = source->origin.y;
        self->rows[3].z = source->origin.z;
        self->rows[3].w = 1.0f;
    } else {
        self->view = 0;
    }
    return self;
}
