/* NUI camera: set a per-port image property (kind selects the field, value its setting) */
typedef struct CameraPort_829C8B38 {
    unsigned int format; /* 0x00 */
    int resolution;      /* 0x04 */
    char pad08[0x18 - 0x08];
    int mirror;   /* 0x18 */
    int rotation; /* 0x1c */
    char pad20[0x5c - 0x20];
    unsigned int depthFormat; /* 0x5c */
    char pad60[0x74 - 0x60];
    int depthEnabled; /* 0x74 */
    char pad78[0x184 - 0x78];
} CameraPort_829C8B38;

typedef struct Camera_829C8B38 {
    unsigned int flags; /* 0x00 */
    char pad04[0x6b0 - 0x04];
    CameraPort_829C8B38 ports[2]; /* 0x6b0 */
} Camera_829C8B38;

extern int lbl_83214FFC;
extern Camera_829C8B38 lbl_83215000;
extern void fn_829C8918(unsigned int port);

#define E_UNEXPECTED_829C8B38 0x8000ffff
#define E_INVALIDARG_829C8B38 0x80070057

int fn_829C8B38(int reserved, unsigned int port, unsigned int kind, unsigned int value)
{
    if (port >= 2)
        return E_INVALIDARG_829C8B38;
    if (lbl_83214FFC == 0)
        return E_UNEXPECTED_829C8B38;
    if (reserved != 0)
        return E_INVALIDARG_829C8B38;

    switch (kind) {
    case 0:
        switch (value) {
        case 0:
            lbl_83215000.ports[port].mirror = 0;
            if (lbl_83215000.ports[port].depthEnabled == 1) {
                lbl_83215000.ports[port].depthFormat &= ~0xf;
                lbl_83215000.ports[port].format &= ~0xf;
            }
            break;
        case 1:
            lbl_83215000.ports[port].mirror = 1;
            break;
        default:
            return E_INVALIDARG_829C8B38;
        }
        break;
    case 1:
        switch (value) {
        case 0:
            if (lbl_83215000.flags & 0x40)
                return E_INVALIDARG_829C8B38;
            lbl_83215000.ports[port].resolution = 1;
            break;
        case 1:
            lbl_83215000.ports[port].resolution = 2;
            break;
        case 2:
            lbl_83215000.ports[port].resolution = 3;
            break;
        default:
            return E_INVALIDARG_829C8B38;
        }
        break;
    case 2:
        switch (value) {
        case 0:
            lbl_83215000.ports[port].rotation = 0;
            break;
        case 1:
            lbl_83215000.ports[port].rotation = 2;
            break;
        case 2:
            lbl_83215000.ports[port].rotation = 3;
            break;
        case 3:
            lbl_83215000.ports[port].rotation = 1;
            break;
        default:
            return E_INVALIDARG_829C8B38;
        }
        break;
    default:
        return E_INVALIDARG_829C8B38;
    }
    fn_829C8918(port);
    return 0;
}
