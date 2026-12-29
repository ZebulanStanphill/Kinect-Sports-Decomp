typedef unsigned char Flag;
typedef struct Session_828EE418 Session_828EE418;

typedef struct {
    void *unused[10];
    void (*changing)(Session_828EE418 *, int, int, int, int);
    void (*changed)(Session_828EE418 *);
} Methods_828EE418;

typedef struct {
    unsigned status;
    unsigned data[6];
} Request_828EE418;

struct Session_828EE418 {
    Methods_828EE418 *methods;
    int reserved, state, user, phase;
    char current[60], pad50[8];
    int handle;
    Request_828EE418 main;
    char pad78[28], next[60], previous[60];
    Request_828EE418 update;
    Flag updating, updated;
    char pad12a[2];
    unsigned error;
    int detail;
    char pad134[2];
    Flag a, b, c, d;
    Flag oldA, oldB, oldC, oldD;
    int oldPublic, oldPrivate;
    char pad148[4];
    Flag newA, newB, newC, newD;
    int newPublic, newPrivate;
    Flag sentA, sentB, sentC, sentD;
    int sentPublic, sentPrivate;
    Flag modifying;
    Request_828EE418 modify;
    Flag wantStart;
    int playState;
    Request_828EE418 play;
    Flag query;
    unsigned queryState;
    unsigned size;
    void *buffer;
    unsigned __int64 id;
    Request_828EE418 lookup;
    int result;
    Flag busy;
};

extern Flag fn_828ED1A0(Session_828EE418 *);
extern void *memset(void *, int, unsigned);
extern void fn_828ED050(Session_828EE418 *);
extern void fn_828EC900(Session_828EE418 *);
extern void fn_828EE1B8(Session_828EE418 *);
extern unsigned fn_82A1E740(Request_828EE418 *, unsigned *, int);
extern int fn_82A1C098(Request_828EE418 *);
extern void fn_82A1E658(int);
extern void *fn_8265C9E0(unsigned);
extern void fn_8265CA20(void *);
extern unsigned fn_82CE1828(int, int, unsigned __int64, unsigned *, void *, Request_828EE418 *);
extern unsigned fn_82CE1908(int, int, Request_828EE418 *);
extern unsigned fn_82CE19A8(int, Request_828EE418 *);
extern void *memcpy(void *, const void *, unsigned);

#define PENDING 997

void fn_828EE418(Session_828EE418 *s)
{
    unsigned error, size;
    fn_828ED050(s);
    fn_828EC900(s);
    if (s->updating && s->update.status != PENDING) {
        if (!fn_82A1E740(&s->update, 0, 0)) {
            void *current = s->current;
            memcpy(s->previous, current, 60);
            memcpy(current, s->next, 60);
            s->updated = 1;
        } else {
            s->updated = 0;
        }
        s->updating = 0;
    }
    if (s->modifying && s->modify.status != PENDING) {
        if (!fn_82A1E740(&s->modify, 0, 0)) {
            s->oldA = s->sentA;
            s->oldB = s->sentB;
            s->oldC = s->sentC;
            s->oldD = s->sentD;
            s->oldPublic = s->sentPublic;
            s->oldPrivate = s->sentPrivate;
        }
        s->modifying = 0;
        s->methods->changed(s);
        fn_828EE1B8(s);
    }
    if (s->state == 1) {
        if (s->main.status != PENDING) {
            error = fn_82A1E740(&s->main, 0, 0);
            if (!error) {
                s->state = 2;
            } else {
                int detail = fn_82A1C098(&s->main);
                s->error = error;
                s->detail = detail;
                s->state = 0;
                s->user = -1;
                s->phase = 3;
            }
        }
    } else if (s->state == 3) {
        if (s->main.status != PENDING) {
            error = fn_82A1E740(&s->main, 0, 0);
            if (!error) {
                s->state = 4;
            } else {
                int detail = fn_82A1C098(&s->main);
                s->error = error;
                s->detail = detail;
                s->state = 0;
                s->user = -1;
                s->phase = 3;
            }
        }
    } else if (s->state == 5) {
        if (!s->modifying && (s->playState == 0 || s->playState == 2) && s->main.status != PENDING) {
            if (fn_82A1E740(&s->main, &size, 0))
                fn_82A1C098(&s->main);
            s->error = 0;
            s->detail = 0;
            fn_82A1E658(s->handle);
            s->query = 0;
            s->handle = -1;
            s->wantStart = 0;
            s->playState = 0;
            s->state = 0;
            s->user = -1;
            s->phase = 3;
        }
    }
    if (s->state == 2 || s->state == 4)
        fn_828EE1B8(s);
    switch (s->queryState) {
    case 0:
        if (s->query && !fn_828ED1A0(s)) {
            size = 0;
            fn_82CE1828(s->handle, 0, s->id, &size, 0, 0);
            s->size = size;
            s->buffer = fn_8265C9E0(size);
            memset((unsigned __int64 *)&s->lookup, 0, sizeof(s->lookup));
            if (fn_82CE1828(s->handle, 0, s->id, &size, s->buffer, &s->lookup) == PENDING)
                s->queryState = 1;
            else
                s->queryState = 3;
        }
        s->query = 0;
        break;
    case 1:
        if (s->lookup.status != PENDING) {
            s->result = fn_82A1C098(&s->lookup);
            if (s->result >= 0) {
                s->queryState = 2;
            } else {
                fn_8265CA20(s->buffer);
                s->buffer = 0;
                s->queryState = 3;
            }
        }
        break;
    }
    switch (s->playState) {
    case 0:
        if (s->wantStart && !fn_828ED1A0(s)) {
            memset(&s->play, 0, sizeof(s->play));
            if (fn_82CE1908(s->handle, 0, &s->play) == PENDING)
                s->playState = 1;
        }
        break;
    case 1:
        if (s->play.status != PENDING) {
            if (!fn_82A1E740(&s->play, 0, 0)) {
                s->playState = 2;
            } else {
                s->playState = 0;
                fn_82A1C098(&s->play);
            }
        }
        break;
    case 2:
        if (!s->wantStart && !fn_828ED1A0(s)) {
            memset(&s->play, 0, sizeof(s->play));
            if (fn_82CE19A8(s->handle, &s->play) == PENDING)
                s->playState = 3;
        }
        break;
    case 3:
        if (s->play.status != PENDING) {
            if (!fn_82A1E740(&s->play, 0, 0)) {
                s->playState = 0;
            } else {
                s->playState = 0;
                fn_82A1C098(&s->play);
            }
        }
        break;
    }
}
