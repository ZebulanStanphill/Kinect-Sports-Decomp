/* Camera tilt command callback (registered with XamNuiCameraTiltSetCallback). The handler leaves its
 * status in an out parameter: 0x80004005 when another tilt operation is still in progress, 0x8000ffff
 * for a command it does not handle. */
typedef struct TiltStatus_829C6490 {
    unsigned int code;  /* 0x0 */
    unsigned int value; /* 0x4 */
    float target;       /* 0x8 */
    float elevation;    /* 0xc */
} TiltStatus_829C6490;

typedef struct MoveStatus_829C6490 {
    unsigned int code; /* 0x00 */
    char pad04[0xc];
    float elevation; /* 0x10 */
} MoveStatus_829C6490;

typedef struct Request_829C6490 {
    unsigned int size;     /* 0x00 */
    unsigned int data[7];  /* 0x04 */
    unsigned int *payload; /* 0x20 */
} Request_829C6490;

typedef struct Camera_829C6490 {
    char pad000[0x50];
    unsigned int state; /* 0x050 */
    char pad054[0xc];
    TiltStatus_829C6490 tilt; /* 0x060 */
    MoveStatus_829C6490 move; /* 0x070 */
    char pad084[0x108];
    float elevation; /* 0x18c */
    char pad190[0x10];
    unsigned int operation; /* 0x1a0 */
    char pad1A4[0x14];
    float target;       /* 0x1b8 */
    unsigned int value; /* 0x1bc */
    char pad1C0[0x10];
    Request_829C6490 request; /* 0x1d0 */
} Camera_829C6490;

typedef union Command_829C6490 {
    float angle;
    unsigned int value;

    struct {
        unsigned int mode;
        float speed;
        float accel;
    } move;
} Command_829C6490;

extern Camera_829C6490 lbl_83214DB0;
extern float lbl_82006848;
extern float lbl_8315C338[4];
extern void fn_829C5BD8(void);
extern void fn_829C5D98(void);
extern void fn_829C6000(unsigned int mode, float angle, float speed, float accel, float *elevation,
                        unsigned int *data);
extern int XamNuiCameraTiltReportStatus(unsigned int code, void *status);

static __forceinline void ResetRequest_829C6490(void)
{
    int i;

    for (i = 0; i < 7; i++) {
        lbl_83214DB0.request.data[i] = 0;
    }
}

/* Reports status 6 for the operation that is still in progress and returns the failure code. */
static __forceinline int ReportBusy_829C6490(void)
{
    switch (lbl_83214DB0.operation) {
    case 1:
        lbl_83214DB0.move.code = 6;
        lbl_83214DB0.move.elevation = lbl_83214DB0.elevation * lbl_82006848;
        XamNuiCameraTiltReportStatus(0x2b00c, &lbl_83214DB0.move);
        return 0x80004005;
    case 0:
        return 0x80004005;
    case 2:
    case 3:
        lbl_83214DB0.tilt.code = 6;
        lbl_83214DB0.tilt.elevation = lbl_83214DB0.elevation * lbl_82006848;
        XamNuiCameraTiltReportStatus(0x2b006, &lbl_83214DB0.tilt);
        break;
    }
    return 0x80004005;
}

/* Clears the request data; a new request is refused while the camera state is not idle. */
static __forceinline int BeginRequest_829C6490(int *result)
{
    ResetRequest_829C6490();
    if (lbl_83214DB0.state != 0) {
        *result = ReportBusy_829C6490();
        return 0;
    }
    return 1;
}

/* The caller presets *result to success; only failures are written here. */
static __forceinline void HandleTiltCommand_829C6490(unsigned int code, Command_829C6490 *command,
                                                     int *result)
{
    switch (code) {
    case 0x2b00a:
        if (!BeginRequest_829C6490(result)) {
            return;
        }
        lbl_83214DB0.request.size = 8;
        lbl_83214DB0.request.payload = lbl_83214DB0.request.data;
        lbl_83214DB0.value = command->value;
        lbl_83214DB0.tilt.value = command->value;
        lbl_83214DB0.operation = 3;
        fn_829C5D98();
        break;
    case 0x2b005:
        if (!BeginRequest_829C6490(result)) {
            return;
        }
        lbl_83214DB0.request.size = 8;
        lbl_83214DB0.request.payload = lbl_83214DB0.request.data;
        lbl_83214DB0.target = command->angle;
        lbl_83214DB0.tilt.target = command->angle;
        lbl_83214DB0.operation = 2;
        fn_829C5D98();
        break;
    case 0x2b00b:
        if (!BeginRequest_829C6490(result)) {
            return;
        }
        fn_829C5BD8();
        lbl_83214DB0.operation = 1;
        fn_829C6000(command->move.mode, lbl_8315C338[command->move.mode & 3] * lbl_82006848,
                    command->move.speed, command->move.accel, &lbl_83214DB0.move.elevation,
                    lbl_83214DB0.request.data);
        break;
    case 0x2b009:
        lbl_83214DB0.state = 7;
        break;
    default:
        *result = 0x8000ffff;
        break;
    }
}

int fn_829C6490(unsigned int code, Command_829C6490 *command)
{
    int hr = 0;

    HandleTiltCommand_829C6490(code, command, &hr);
    return hr;
}
