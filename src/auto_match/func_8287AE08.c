typedef struct {
    float x, y, z;
} Point_8287AE08;

typedef struct {
    Point_8287AE08 *first, *last, *limit;
} Points_8287AE08;

typedef struct {
    Point_8287AE08 position, orientation;
} Position_8287AE08;

typedef struct Emitter_8287AE08 {
    struct {
        void *pad[17];
        void *(*name)(void *, struct Emitter_8287AE08 *);
    } *vt;

    unsigned id;
} Emitter_8287AE08;

typedef struct Logger_8287AE08 {
    struct {
        void *pad[3];
        void (*error)(struct Logger_8287AE08 *, const char *, int, const char *);
    } *vt;
} Logger_8287AE08;

extern void *fn_828685D8(void);
extern Position_8287AE08 **fn_82872558(void *);
extern void fn_8287B4E0(Position_8287AE08 **, Position_8287AE08 *);
extern unsigned fn_82878C60(unsigned *);
extern int fn_82FE8520(unsigned, Position_8287AE08 *, int);
extern int fn_82FE6688(unsigned, Position_8287AE08 *, unsigned short, int);
extern void *fn_828648B8(void *, void *);
extern void *fn_82240378(void *, void *);
extern void *fn_8286A3D8(void *, int, const char *, int);
extern void *fn_8223DFF0(void *, const char *, int);
extern void fn_82230300(void *, int, int);
extern void fn_82864898(void *);
extern void *fn_8223B688(void *, void *);
extern void *fn_82868378(void);
extern void fn_8286DA10(void *, void *, int);
extern void *fn_82865170(void);
extern Logger_8287AE08 *fn_828663F0(void *);

unsigned fn_8287AE08(Emitter_8287AE08 *self, Points_8287AE08 *points, const Point_8287AE08 *direction)
{

    char name2[32], message2[32], message1[32], name1[32], temp1[32], temp2[32];
    int n = points->last - points->first;
    if (n > 0) {
        unsigned short count = 0;
        Position_8287AE08 **positions = fn_82872558(fn_828685D8());
        Point_8287AE08 *p;
        unsigned id;
        int result;
        for (p = points->first; p != points->last; ++p) {
            Position_8287AE08 item = {0};
            item.position.x = p->x;
            item.position.y = p->y;
            item.position.z = -p->z;
            item.orientation.x = direction->x;
            item.orientation.y = direction->y;
            item.orientation.z = -direction->z;
            fn_8287B4E0(positions, &item);
            ++count;
        }
        {
            char scratch[48];
            id = fn_82878C60(&self->id);
            if (n == 1) {
                result = fn_82FE8520(id, *positions, -1);
                if (result != 1) {
                    void *text;
                    fn_828648B8(name1, self->vt->name(scratch, self));
                    text = fn_82240378(temp1, name1);
                    text = fn_8223DFF0(fn_8286A3D8(text, 0, "AK::SoundEngine::SetPosition( ", 30), "...)", 4);
                    fn_82240378(message1, text);
                    fn_82230300(temp1, 1, 0);
                    fn_82230300(name1, 1, 0);
                    fn_82864898(scratch);
                    text = fn_8223B688(scratch, message1);
                    fn_8286DA10(fn_82868378(), text, result);
                    fn_82230300(message1, 1, 0);
                }
            } else {
                result = fn_82FE6688(id, *positions, count, 2);
                if (result != 1) {
                    void *text;
                    fn_828648B8(name2, self->vt->name(scratch, self));
                    text = fn_82240378(temp2, name2);
                    text = fn_8223DFF0(fn_8286A3D8(text, 0, "AK::SoundEngine::SetMultiplePositions( ", 39),
                                       "...)", 4);
                    fn_82240378(message2, text);
                    fn_82230300(temp2, 1, 0);
                    fn_82230300(name2, 1, 0);
                    fn_82864898(scratch);
                    text = fn_8223B688(scratch, message2);
                    fn_8286DA10(fn_82868378(), text, result);
                    fn_82230300(message2, 1, 0);
                }
            }
        }
    } else {
        Logger_8287AE08 *log = fn_828663F0(fn_82865170());
        log->vt->error(log,
                       "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\"
                       "src\\Wwise\\WwiseEmitterPositionable.cpp",
                       562, "Should not be possible to have no positions set up in a Positionable_i");
    }
    return 0x20130000;
}
