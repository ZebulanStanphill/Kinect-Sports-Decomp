typedef const wchar_t *Text;

struct Display {
    virtual void a() = 0;
    virtual void b() = 0;
    virtual void print(float, float, unsigned, float, int, Text, ...) = 0;
};

typedef struct Leg {
    char pad[56];
    int onFloor, reserved, crossed;
    float blend;
    char tail[8];
} Leg;

typedef struct Feet {
    int pad[2], mode, locked;
    Leg left, right;
    int gap;
    float difference;
} Feet;

extern "C" Text lbl_831BAEB0[];
#define PRINT(format, value) display->print(1.0f, 1.0f, 0xff00ffff, 0.0f, 1, format, value)
#define YESNO(test) ((test) ? L"Yes" : L"No")

extern "C" void fn_82F558F8(Feet *feet, Display *display)
{
    display->print(1.0f, 1.0f, 0xff00ffff, 0.0f, 1, lbl_831BAEB0[feet->mode]);
    PRINT(L"Left Locked: %s\n", YESNO(feet->locked == 1));
    PRINT(L"Right Locked: %s\n", YESNO(feet->locked == 2));
    PRINT(L"Left Leg on Right Side: %s\n", YESNO(feet->left.crossed));
    PRINT(L"Right Leg on Left Side: %s\n", YESNO(feet->right.crossed));
    PRINT(L"Left Blend Ratio: %f\n", feet->left.blend);
    PRINT(L"Right Blend Ratio: %f\n", feet->right.blend);
    PRINT(L"Left Foot on Floor: %s\n", YESNO(feet->left.onFloor));
    PRINT(L"Right Foot on Floor: %s\n", YESNO(feet->right.onFloor));
    PRINT(L"Feet X Difference: %f\n", feet->difference);
}
