typedef void (*Completion_82A33C50)(unsigned int error, unsigned int count, void *context);

typedef struct Request_82A33C50 {
    int status;
    Completion_82A33C50 routine;
} Request_82A33C50;

extern unsigned int RtlNtStatusToDosError(int status);

void fn_82A33C50(Request_82A33C50 *req)
{
    int status = req->status;
    Completion_82A33C50 routine = req->routine;
    unsigned int error;
    unsigned int count;

    if (status & 0x80000000) {
        error = RtlNtStatusToDosError(status);
        count = 0;
    } else {
        error = 0;
        count = status;
    }
    routine(error, count, req);
}
