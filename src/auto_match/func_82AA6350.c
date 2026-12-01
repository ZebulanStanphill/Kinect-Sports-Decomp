#include <string.h>

typedef struct State_82AA6350 {
    unsigned int flags;
    char pad04[0x18];
    int size;
    int offset;
} State_82AA6350;
typedef struct Source_82AA6350 Source_82AA6350;

typedef struct SourceVTable_82AA6350 {
    void *pad00[3];
    State_82AA6350 *(*getState)(Source_82AA6350 *);
    void *(*getData)(Source_82AA6350 *);
} SourceVTable_82AA6350;

struct Source_82AA6350 {
    const SourceVTable_82AA6350 *vt;
};

typedef struct Context_82AA6350 {
    char pad00[0x308];
    unsigned int start;
    unsigned int finish;
} Context_82AA6350;

typedef void (*Report_82AA6350)(void *, const char *, unsigned int);

extern const char *lbl_831604F0;
extern const char *lbl_831604F4;
extern const char *lbl_831604F8;
extern int fn_82D7E470(State_82AA6350 *, void *, unsigned int, int, Report_82AA6350, void *);

int fn_82AA6350(Context_82AA6350 *self, Source_82AA6350 **source, unsigned int options,
                Report_82AA6350 report, void *context)
{
    Source_82AA6350 *object = *source;
    State_82AA6350 *state = object->vt->getState(object);
    unsigned int flags = state->flags;
    int status;

    if ((flags & 0x20) != 0 && (options & 0x40000) == 0) {
        if (report != 0) {
            report(context, lbl_831604F8, strlen(lbl_831604F8));
        }
        state->size = 0;
        state->offset = 0;
        state->flags = flags & ~0x20;
        self->start = 0;
        self->finish = 0;
        status = fn_82D7E470(state, object->vt->getData(object), options, 0, report, context);
        if (report != 0) {
            if (status < 0) {
                if (self->finish != 0) {
                    status = self->finish != self->start ? status : 0;
                }
            }
            if (status >= 0) {
                report(context, lbl_831604F4, strlen(lbl_831604F4));
                self->finish += 2;
            } else {
                report(context, lbl_831604F0, strlen(lbl_831604F0));
                self->finish += 1;
            }
        }
    } else {
        status = (int)0x80004005;
    }
    return status;
}
