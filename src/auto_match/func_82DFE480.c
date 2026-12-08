extern unsigned __int64 __mftb();

typedef struct TimerEntry_82DFE480 {
    const char *name;
    unsigned int time;
    unsigned int unused;
} TimerEntry_82DFE480;

typedef struct TimerStream_82DFE480 {
    void *pad0;
    TimerEntry_82DFE480 *current;
    void *pad8;
    TimerEntry_82DFE480 *end;
} TimerStream_82DFE480;

typedef struct StepInfo_82DFE480 {
    float startTime;
    float endTime;
    float deltaTime;
} StepInfo_82DFE480;

typedef struct FloatArray_82DFE480 {
    float *data;
    int size;
    int capacity;
} FloatArray_82DFE480;

typedef struct ByteArray_82DFE480 {
    char *data;
    int size;
    int capacity;
} ByteArray_82DFE480;

typedef struct BrakeOutput_82DFE480 {
    FloatArray_82DFE480 torques;
    ByteArray_82DFE480 locked;
    int pad18[4];
} BrakeOutput_82DFE480;

typedef struct TransmissionOutput_82DFE480 {
    int pad0[2];
    float *wheelForces;
    int padC[5];
} TransmissionOutput_82DFE480;

typedef struct DriverOutput_82DFE480 {
    char pad0[0xd];
    char tryingToReverse;
    char padE[2];
} DriverOutput_82DFE480;

typedef struct EngineOutput_82DFE480 {
    float torque;
    float rpm;
} EngineOutput_82DFE480;

typedef struct WheelParams_82DFE480 {
    float mass;
    char pad4[0x24];
} WheelParams_82DFE480;

typedef struct VehicleData_82DFE480 {
    char pad0[0x20];
    signed char numWheels;
    char pad21[0x6b];
    WheelParams_82DFE480 *wheelParams;
} VehicleData_82DFE480;

typedef struct Vehicle_82DFE480 Vehicle_82DFE480;

typedef struct DriverInput_82DFE480 DriverInput_82DFE480;
struct DriverInput_82DFE480 {
    struct {
        void *pad[3];
        void (*calcDriverInput)(DriverInput_82DFE480 *, float, Vehicle_82DFE480 *, void *,
                                DriverOutput_82DFE480 *);
    } *vt;
};

typedef struct Engine_82DFE480 Engine_82DFE480;
struct Engine_82DFE480 {
    struct {
        void *pad[3];
        void (*calcEngineInfo)(Engine_82DFE480 *, float, Vehicle_82DFE480 *, DriverOutput_82DFE480 *,
                               TransmissionOutput_82DFE480 *, EngineOutput_82DFE480 *);
    } *vt;
};

typedef struct Suspension_82DFE480 Suspension_82DFE480;
struct Suspension_82DFE480 {
    struct {
        void *pad[3];
        void (*calcSuspension)(Suspension_82DFE480 *, float, Vehicle_82DFE480 *, void *, float *);
    } *vt;
};

typedef struct Aerodynamics_82DFE480 Aerodynamics_82DFE480;
struct Aerodynamics_82DFE480 {
    struct {
        void *pad[3];
        void (*calcAerodynamics)(Aerodynamics_82DFE480 *, float, Vehicle_82DFE480 *, void *);
    } *vt;
};

struct Vehicle_82DFE480 {
    char pad0[0x1c];
    VehicleData_82DFE480 *data;                 /* 0x1c */
    DriverInput_82DFE480 *driverInput;          /* 0x20 */
    void *steering;                             /* 0x24 */
    Engine_82DFE480 *engine;                    /* 0x28 */
    void *transmission;                         /* 0x2c */
    void *brake;                                /* 0x30 */
    Suspension_82DFE480 *suspension;            /* 0x34 */
    Aerodynamics_82DFE480 *aerodynamics;        /* 0x38 */
    char pad3c[0x9c - 0x3c];
    void *deviceStatus;                         /* 0x9c */
    char padA0[0xb0 - 0xa0];
    char tryingToReverse;                       /* 0xb0 */
    char padB1[3];
    float torque;                               /* 0xb4 */
    float rpm;                                  /* 0xb8 */
};

extern TimerStream_82DFE480 *KeTlsGetValue(unsigned int);
extern unsigned int lbl_8323B4A0;
extern int *fn_82CE5410(void);
extern void fn_82DFCA70(Vehicle_82DFE480 *self, float step, void *wheels);
extern void fn_82DFE328(Vehicle_82DFE480 *self, float step, DriverOutput_82DFE480 *driver);
extern void fn_82DFC048(Vehicle_82DFE480 *self, float step, TransmissionOutput_82DFE480 *out);
extern void fn_82DFDF28(Vehicle_82DFE480 *self, float step, DriverOutput_82DFE480 *driver,
                        BrakeOutput_82DFE480 *out);
extern void fn_82DFEBB0(BrakeOutput_82DFE480 *out);

static void timer(const char *name)
{
    TimerStream_82DFE480 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->current < stream->end) {
        TimerEntry_82DFE480 *entry = stream->current;
        entry->name = name;
        entry->time = (unsigned int)__mftb();
        stream->current = entry + 1;
    }
}

void fn_82DFE480(Vehicle_82DFE480 *self, const StepInfo_82DFE480 *step, void *wheels, void *drag,
                 FloatArray_82DFE480 *suspensionForces, FloatArray_82DFE480 *totalForces)
{
    float dt;
    int n;
    int *cur;
    int save;
    int i;
    DriverOutput_82DFE480 driver;
    TransmissionOutput_82DFE480 transmission;
    EngineOutput_82DFE480 engine;
    BrakeOutput_82DFE480 brake;

    timer("TtUpdateComponents");
    brake.torques.data = 0;
    brake.torques.size = 0;
    brake.torques.capacity = 0x80000000;
    brake.locked.data = 0;
    brake.locked.size = 0;
    brake.locked.capacity = 0x80000000;
    n = self->data->numWheels;
    cur = fn_82CE5410();
    dt = step->deltaTime;
    save = *cur;
    *cur = ((n * 4 + 0x7f) & 0xffffff80) + save;
    transmission.wheelForces = (float *)save;
    fn_82DFCA70(self, dt, wheels);
    driver.tryingToReverse = self->tryingToReverse;
    self->driverInput->vt->calcDriverInput(self->driverInput, dt, self, self->deviceStatus, &driver);
    self->tryingToReverse = driver.tryingToReverse;
    fn_82DFE328(self, dt, &driver);
    fn_82DFC048(self, dt, &transmission);
    engine.rpm = self->rpm;
    engine.torque = self->torque;
    self->engine->vt->calcEngineInfo(self->engine, dt, self, &driver, &transmission, &engine);
    self->rpm = engine.rpm;
    self->torque = engine.torque;
    fn_82DFDF28(self, dt, &driver, &brake);
    self->suspension->vt->calcSuspension(self->suspension, dt, self, wheels, suspensionForces->data);
    self->aerodynamics->vt->calcAerodynamics(self->aerodynamics, dt, self, drag);
    for (i = 0; i < self->data->numWheels; i++) {
        totalForces->data[i] = (transmission.wheelForces[i] + brake.torques.data[i]) /
                               self->data->wheelParams[i].mass;
    }
    save = (int)transmission.wheelForces;
    *fn_82CE5410() = save;
    timer("Et");
    fn_82DFEBB0(&brake);
}
