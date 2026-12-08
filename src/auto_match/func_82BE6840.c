typedef struct Writer Writer;
extern float fn_82BA02A8(float v);
extern void fn_82BE6268(Writer *w, void *data, int size);
extern void fn_82BE6328(Writer *w, void *data, int size);

void fn_82BE6840(Writer *w, float v, int flag)
{
    float t = fn_82BA02A8(v);
    if (flag) {
        fn_82BE6328(w, &t, 4);
    } else {
        fn_82BE6268(w, &t, 4);
    }
}
