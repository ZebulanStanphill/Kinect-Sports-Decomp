extern void *memset(void *dst, int val, unsigned int size);

typedef union StringData_82489AA0 {
    char buf[16];
    char *ptr;
} StringData_82489AA0;

typedef struct String_82489AA0 {
    StringData_82489AA0 data;
    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
} String_82489AA0;

typedef struct Owner_82489AA0 {
    unsigned char pad00[0x20];
    unsigned char pending[0x14]; /* 0x20 */
    String_82489AA0 prefix;      /* 0x34 */
} Owner_82489AA0;

typedef struct Stream_82489AA0 {
    unsigned char pad00[0x4];
    int state;             /* 0x04 */
    void *buffer;          /* 0x08 */
    unsigned char pad0c[0x4];
    unsigned int length;   /* 0x10 */
    int index;             /* 0x14 */
    int eventHandle;       /* 0x18 */
    unsigned int readSize; /* 0x1c */
    Owner_82489AA0 *owner; /* 0x20 */
    int closing;           /* 0x24 */
} Stream_82489AA0;

extern unsigned char fn_82A1E658(int handle);
extern void fn_82489D60(void *pending, int *index);
extern int fn_82F64020(char *dst, unsigned int size, const char *fmt, ...);
extern int fn_82580848(unsigned int *handle, const char *path, unsigned int access);
extern int fn_82A1E6A0(void *attr, int manualReset, int initialState, const char *name);
extern void fn_827DBBD0(void *mgr, unsigned int handle, int zero, unsigned int length,
                        void *buffer, int mode, void *callback, Stream_82489AA0 *self, int zero2);
extern void fn_82599418(void);
extern void fn_827DA090(void *out, unsigned int handle);
extern int fn_825D61E0(int id);
extern void fn_8256D798(void *obj, int a, int b);
extern int fn_825809D0(unsigned int handle, void *buffer, unsigned int *readSize,
                       unsigned int length, Stream_82489AA0 *self);
extern void fn_82580960(unsigned int handle);
extern void fn_82489D08(void);
extern void *lbl_8326B7C8;

void fn_82489AA0(Stream_82489AA0 *self, unsigned int newState)
{
    int oldState = self->state;
    unsigned char job[0x40];

    if (newState == oldState) {
        return;
    }

    if (oldState > 0 && oldState <= 2 && self->eventHandle != -1) {
        fn_82A1E658(self->eventHandle);
        self->eventHandle = -1;
    }

    self->state = newState;

    if (self->closing != 0) {
        int idx = self->index;
        fn_82489D60(self->owner->pending, &idx);
        self->index = -1;
        self->state = 0;
        self->closing = 0;
        return;
    }

    switch (newState) {
    case 1: {
        char pathWrite[0x80] = {0};
        unsigned int handle = 0;
        unsigned int h;
        int ok = 0;
        int res;
        String_82489AA0 *prefix;
        prefix = &self->owner->prefix;
        fn_82F64020(pathWrite, sizeof(pathWrite), "cache:\\%sbuffer%d",
                    prefix->capacity >= 16 ? prefix->data.ptr : prefix->data.buf, self->index);
        if (fn_82580848(&handle, pathWrite, 0x40000000U) != 0) {
            fn_82489AA0(self, 3);
            return;
        }
        self->eventHandle = fn_82A1E6A0(0, 1, 0, 0);
        h = handle;
        fn_827DBBD0(lbl_8326B7C8, h, 0, self->length, self->buffer, 2, (void *)fn_82489D08, self,
                    0);
        fn_82599418();
        fn_827DA090(job, h);
        res = fn_825D61E0(0);
        fn_8256D798(job, 1, 0);
        if (res == 0) {
            ok = 1;
        }
        fn_82580960(h);
        if (!ok) {
            fn_82489AA0(self, 3);
        }
        break;
    }
    case 2: {
        char pathRead[0x80] = {0};
        unsigned int handle = 0;
        unsigned int h;
        int ok = 0;
        String_82489AA0 *prefix;
        prefix = &self->owner->prefix;
        self->readSize = self->length;
        fn_82F64020(pathRead, sizeof(pathRead), "cache:\\%sbuffer%d",
                    prefix->capacity >= 16 ? prefix->data.ptr : prefix->data.buf, self->index);
        if (fn_82580848(&handle, pathRead, 0x80000000U) != 0) {
            fn_82489AA0(self, 3);
            return;
        }
        self->eventHandle = fn_82A1E6A0(0, 1, 0, 0);
        h = handle;
        if (fn_825809D0(h, self->buffer, &self->readSize, self->length, self) == 0) {
            ok = 1;
        }
        fn_82580960(h);
        if (!ok) {
            fn_82489AA0(self, 3);
        }
        break;
    }
    }
}
