// Reloads a list of points from the resource the current level selects (Visual C++ 2010's <vector>:
// clear() and back() inlined, push_back called through the game's out-of-line copy).

#include <vector>

struct Point_824BE968 {
    float x;
    float y;
};

typedef std::vector<Point_824BE968> PointVector_824BE968;

struct Manager_824BE968;

struct Self_824BE968 {
    char pad0[0xc0];
    unsigned int level;           // 0xc0
    char padc4[0x14];
    int active;                   // 0xd8
    float time;                   // 0xdc
    char pade0[4];
    int state;                    // 0xe4
    char pade8[0xc];
    PointVector_824BE968 points;  // 0xf4
    char pad104[0x3f4];
    int resources[4];             // 0x4f8
    char pad508[0x44];
    int f54c;                     // 0x54c
};

extern "C" {
extern Manager_824BE968 *lbl_83276594;
void fn_8245D538(void);
void fn_8245DE90(Manager_824BE968 *manager, int count);
void *fn_8251F720(int *handle, int flags);
unsigned int fn_8251FBA8(void *data);
void fn_8251FA58(void *data);
void fn_824BF8A8(PointVector_824BE968 *self, const Point_824BE968 &value);
}

static __forceinline Manager_824BE968 *GetManager(void)
{
    if (lbl_83276594 == 0) {
        fn_8245D538();
    }
    return lbl_83276594;
}

extern "C" void fn_824BE968(Self_824BE968 *self)
{
    int handle;
    Point_824BE968 *data;
    unsigned int count;
    unsigned int i;

    self->state = 0xb;
    self->f54c = 0;
    self->points.clear();
    switch (self->level) {
    case 0:
        handle = self->resources[0];
        break;
    case 1:
        handle = self->resources[1];
        break;
    case 2:
        handle = self->resources[2];
        break;
    case 3:
    case 4:
        handle = self->resources[3];
        break;
    default:
        handle = self->resources[0];
        break;
    }
    data = (Point_824BE968 *)fn_8251F720(&handle, 0);
    count = fn_8251FBA8(data) / sizeof(Point_824BE968);
    for (i = 0; i < count; i++) {
        fn_824BF8A8(&self->points, data[i]);
    }
    fn_8251FA58(data);
    count = (int)self->points.back().y + 1;
    fn_8245DE90(GetManager(), count);
    self->active = 1;
    self->time = 0.0f;
}
