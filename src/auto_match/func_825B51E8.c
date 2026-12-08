typedef struct Slot_825B51E8 {
    char pad0[0x10];
    int shared; /* 0x10 */
    char pad14[0xc];
} Slot_825B51E8;

typedef struct Model_825B51E8 {
    char pad0[0x98];
    void **textures; /* 0x98 */
} Model_825B51E8;

typedef struct Owner_825B51E8 {
    Model_825B51E8 *model; /* 0x0 */
} Owner_825B51E8;

extern int lbl_83282200[15];

extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern int fn_82851760(Model_825B51E8 *model, const char *name, int index, void **out);
extern void fn_82851858(void *node, char **out);
extern int fn_82526A20(const char *a, const char *b);
extern void *fn_8265BF48(const char *name, int flags);
extern void fn_8256A790(void **texture, void **slot);
extern void fn_8251FA58(void *texture);
extern void fn_828387B8(void *texture, void **out);
extern void fn_82837D88(void *texture);

void fn_825B51E8(Owner_825B51E8 *self, Slot_825B51E8 *slots, int index)
{
    if (self->model->textures[index] != 0) {
        char *fileName = 0;
        void *node;
        char key[0x20];

        fn_82526C70(key, 0x20, "texturefile%d", index);
        if (fn_82851760(self->model, key, 0, &node) != 0) {
            fn_82851858(node, &fileName);
        }
        if (fileName != 0) {
            if (fn_82526A20(fileName, "EnvMapShared") == 0) {
                lbl_83282200[3]--;
            } else {
                void *texture = fn_8265BF48(fileName, 0);
                fn_8256A790(&texture, &self->model->textures[index]);
            }
        } else if (slots[index].shared != 0) {
            fn_8251FA58(self->model->textures[index]);
        } else {
            void *texture;
            fn_828387B8(self->model->textures[index], &texture);
            fn_82837D88(self->model->textures[index]);
        }
        self->model->textures[index] = 0;
    }
}
