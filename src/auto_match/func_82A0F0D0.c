/* Sets up a pinhole camera for a width x height image: the focal length comes from the diagonal and the
   field of view, followed by the projection and unprojection terms built from it. */

double tan(double);
double sqrt(double);

extern const double lbl_8207F710; /* half the field of view (35 degrees) */
extern const float lbl_8207F718;  /* field of view (70 degrees) */
extern const float lbl_8200DFF4;  /* 1000.0f */
extern const float lbl_82006848;  /* 0.001f */

typedef struct Camera_82A0F0D0 {
    unsigned int width;  /* 0x00 */
    unsigned int height; /* 0x04 */
    float focal;         /* 0x08 */
    float invFocal;      /* 0x0c */
    float centerX;       /* 0x10 */
    float centerY;       /* 0x14 */
    float unproject[8];  /* 0x18 */
    float project[8];    /* 0x38 */
    float fov;           /* 0x58 */
    float farPlane;      /* 0x5c */
    float nearPlane;     /* 0x60 */
} Camera_82A0F0D0;

void fn_82A0F0D0(Camera_82A0F0D0 *camera, unsigned int width, unsigned int height)
{
    float focal;
    float invFocal;
    float centerX;
    float centerY;

    camera->fov = lbl_8207F718;
    camera->farPlane = lbl_8200DFF4;
    camera->nearPlane = lbl_82006848;
    camera->height = height;
    camera->width = width;
    focal = (float)sqrt((float)(width * width + height * height)) * 0.5f / (float)tan(lbl_8207F710);
    camera->focal = focal;
    camera->project[0] = focal;
    camera->unproject[2] = camera->nearPlane;
    camera->unproject[6] = 0.0f;
    camera->unproject[7] = 0.0f;
    centerX = 0.5f - (float)width * 0.5f;
    camera->project[6] = 0.0f;
    camera->project[7] = 0.0f;
    camera->unproject[3] = 1.0f;
    camera->project[2] = camera->farPlane;
    centerY = 0.5f - (float)height * 0.5f;
    camera->project[3] = 1.0f;
    invFocal = 1.0f / focal;
    camera->invFocal = invFocal;
    camera->unproject[0] = invFocal;
    camera->project[1] = -focal;
    camera->centerY = centerY;
    camera->unproject[1] = -invFocal;
    camera->centerX = centerX;
    camera->project[5] = -centerY;
    camera->unproject[4] = centerX * invFocal;
    camera->project[4] = -centerX;
    camera->unproject[5] = -(centerY * invFocal);
}
