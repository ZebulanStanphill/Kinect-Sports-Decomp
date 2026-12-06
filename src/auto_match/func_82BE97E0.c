#include <math.h>

typedef struct View_82BE97E0 {
    char pad0[0x58];
    float projection[4][4]; /* 0x58 */
    char pad98[0xbc - 0x98];
    unsigned int left;   /* 0xbc */
    unsigned int top;    /* 0xc0 */
    unsigned int right;  /* 0xc4 */
    unsigned int bottom; /* 0xc8 */
} View_82BE97E0;

/* The global is an 8-byte object: the view pointer and one more word. Read through the
   object, the pointer is reloaded after every float store, as in the original. */
typedef struct Holder_82BE97E0 {
    View_82BE97E0 *view; /* 0x0 */
    int unk4;            /* 0x4 */
} Holder_82BE97E0;

extern Holder_82BE97E0 lbl_8322B22C;

extern float *fn_82BEEC58(float (*matrix)[4], unsigned int row);

void fn_82BE97E0(float fovY, float zNear, float zFar)
{
    if (lbl_8322B22C.view != 0) {
        float aspect = (float)(lbl_8322B22C.view->right - lbl_8322B22C.view->left) /
                       (float)(lbl_8322B22C.view->bottom - lbl_8322B22C.view->top);
        float yScale = 1.0f / (float)tan(fovY * 0.5f);

        fn_82BEEC58(lbl_8322B22C.view->projection, 0)[0] = yScale / aspect;
        fn_82BEEC58(lbl_8322B22C.view->projection, 0)[1] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 0)[2] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 0)[3] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 1)[0] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 1)[1] = yScale;
        fn_82BEEC58(lbl_8322B22C.view->projection, 1)[2] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 1)[3] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 2)[0] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 2)[1] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 2)[2] = zFar / (zFar - zNear);
        fn_82BEEC58(lbl_8322B22C.view->projection, 2)[3] = 1.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 3)[0] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 3)[1] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->projection, 3)[2] = -(zNear * zFar / (zFar - zNear));
        fn_82BEEC58(lbl_8322B22C.view->projection, 3)[3] = 0.0f;
    }
}
