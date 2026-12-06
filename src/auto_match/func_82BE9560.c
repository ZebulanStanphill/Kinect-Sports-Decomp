/* Rebuilds the current view's look-at matrix from its eye position, forward direction and up
   vector: normalised forward and up, right = up x forward, true up = forward x right, written as
   columns with the eye translation in the last row. */
typedef struct Vector3_82BE9560 {
    float x;
    float y;
    float z;
} Vector3_82BE9560;

typedef struct View_82BE9560 {
    char pad0[0x18];
    float view[4][4]; /* 0x18 */
    char pad58[0x98 - 0x58];
    Vector3_82BE9560 eye;     /* 0x98 */
    Vector3_82BE9560 forward; /* 0xa4 */
    Vector3_82BE9560 up;      /* 0xb0 */
} View_82BE9560;

/* The global is an 8-byte object: the view pointer and one more word. Read through the
   object, the pointer is reloaded after every float store, as in the original. */
typedef struct Holder_82BE9560 {
    View_82BE9560 *view; /* 0x0 */
    int unk4;            /* 0x4 */
} Holder_82BE9560;

extern Holder_82BE9560 lbl_8322B22C;

extern void fn_82BEEC00(Vector3_82BE9560 *v);
extern Vector3_82BE9560 *fn_82BEEBC0(Vector3_82BE9560 *out, const Vector3_82BE9560 *a,
                                     const Vector3_82BE9560 *b);
extern float *fn_82BEEC58(float (*matrix)[4], unsigned int row);

void fn_82BE9560(void)
{
    if (lbl_8322B22C.view != 0) {
        Vector3_82BE9560 forward;
        Vector3_82BE9560 right;
        Vector3_82BE9560 up;

        forward = lbl_8322B22C.view->forward;
        fn_82BEEC00(&forward);
        fn_82BEEC00(&lbl_8322B22C.view->up);
        fn_82BEEBC0(&right, &lbl_8322B22C.view->up, &forward);
        fn_82BEEC00(&right);
        fn_82BEEBC0(&up, &forward, &right);
        fn_82BEEC00(&up);
        fn_82BEEC58(lbl_8322B22C.view->view, 0)[0] = right.x;
        fn_82BEEC58(lbl_8322B22C.view->view, 0)[1] = up.x;
        fn_82BEEC58(lbl_8322B22C.view->view, 0)[2] = forward.x;
        fn_82BEEC58(lbl_8322B22C.view->view, 0)[3] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->view, 1)[0] = right.y;
        fn_82BEEC58(lbl_8322B22C.view->view, 1)[1] = up.y;
        fn_82BEEC58(lbl_8322B22C.view->view, 1)[2] = forward.y;
        fn_82BEEC58(lbl_8322B22C.view->view, 1)[3] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->view, 2)[0] = right.z;
        fn_82BEEC58(lbl_8322B22C.view->view, 2)[1] = up.z;
        fn_82BEEC58(lbl_8322B22C.view->view, 2)[2] = forward.z;
        fn_82BEEC58(lbl_8322B22C.view->view, 2)[3] = 0.0f;
        fn_82BEEC58(lbl_8322B22C.view->view, 3)[0] =
            -(lbl_8322B22C.view->eye.x * right.x + lbl_8322B22C.view->eye.z * right.z +
              lbl_8322B22C.view->eye.y * right.y);
        fn_82BEEC58(lbl_8322B22C.view->view, 3)[1] =
            -(lbl_8322B22C.view->eye.x * up.x + lbl_8322B22C.view->eye.z * up.z +
              lbl_8322B22C.view->eye.y * up.y);
        fn_82BEEC58(lbl_8322B22C.view->view, 3)[2] =
            -(lbl_8322B22C.view->eye.x * forward.x + lbl_8322B22C.view->eye.z * forward.z +
              lbl_8322B22C.view->eye.y * forward.y);
        fn_82BEEC58(lbl_8322B22C.view->view, 3)[3] = 1.0f;
    }
}
