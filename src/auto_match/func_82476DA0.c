typedef struct Model_82476DA0 {
    char pad[0x8c0];
    char *scene;
} Model_82476DA0;

typedef struct Renderer_82476DA0 {
    char pad[0x3e4];
    Model_82476DA0 *model;
} Renderer_82476DA0;

typedef struct Game_82476DA0 {
    char pad[0x15c];
    Renderer_82476DA0 *renderer;
} Game_82476DA0;

extern void fn_82547C80(char *lights, unsigned char index, unsigned char on);
extern char **fn_82555A88(char *scene, const char *name);

void fn_82476DA0(Game_82476DA0 *game, int count)
{
    Model_82476DA0 *model = game->renderer->model;
    char **node;
    char *lights;
    int i;

    if (model != 0) {
        node = fn_82555A88(model->scene + 0x98, "|REFERENCE_CameraFlashes|");
        if (node != 0) {
            lights = *node + 0xd0;
            for (i = 0; i < 8; i++) {
                if (i < count) {
                    fn_82547C80(lights, (unsigned char)i, 1);
                } else {
                    fn_82547C80(lights, (unsigned char)i, 0);
                }
            }
        }
    }
}
