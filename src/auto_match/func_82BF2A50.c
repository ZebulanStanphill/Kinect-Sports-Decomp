/* Polls the socket at +0x14 for writability without waiting: 1 when select() reports it ready. */
typedef struct FdSet_82BF2A50 {
    unsigned int count;
    unsigned int sockets[64];
} FdSet_82BF2A50;

typedef struct TimeVal_82BF2A50 {
    int sec;
    int usec;
} TimeVal_82BF2A50;

typedef struct Conn_82BF2A50 {
    int pad0[5];
    unsigned int socket; /* 0x14 */
} Conn_82BF2A50;

extern int select(int nfds, FdSet_82BF2A50 *readfds, FdSet_82BF2A50 *writefds, FdSet_82BF2A50 *exceptfds,
                  const TimeVal_82BF2A50 *timeout);

int fn_82BF2A50(Conn_82BF2A50 *conn)
{
    FdSet_82BF2A50 writable;
    TimeVal_82BF2A50 timeout;
    int ready;

    timeout.sec = 0;
    timeout.usec = 0;
    writable.count = 1;
    writable.sockets[0] = conn->socket;
    ready = select(0, 0, &writable, 0, &timeout);
    if (ready == -1)
        return 0;
    return 0 != ready;
}
