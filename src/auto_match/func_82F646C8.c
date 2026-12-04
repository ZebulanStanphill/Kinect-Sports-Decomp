typedef struct NameNode_82F646C8 {
    char *name;
    struct NameNode_82F646C8 *next;
} NameNode_82F646C8;

typedef struct NameList_82F646C8 {
    int pad0;
    NameNode_82F646C8 *head;
} NameList_82F646C8;

typedef struct TypeName_82F646C8 {
    void *vtable;
    char *undecorated;
    char decorated[1];
} TypeName_82F646C8;

typedef void *(*AllocFn_82F646C8)(unsigned int size);
typedef void (*FreeFn_82F646C8)(void *block);

extern unsigned int strlen(const char *s);
#pragma intrinsic(strlen)
extern void *malloc(unsigned int size);
extern void free(void *block);
extern void _lock(int lock);
extern void _unlock(int lock);
extern char *fn_82F78020(char *buffer, const char *decorated, int length, AllocFn_82F646C8 alloc,
                         FreeFn_82F646C8 release, unsigned short flags);
extern int fn_82F664B0(char *dst, unsigned int size, const char *src);
extern void fn_82F63C78(const void *expression, const void *function, const void *file, unsigned int line,
                        unsigned int reserved);

char *fn_82F646C8(TypeName_82F646C8 *self, NameList_82F646C8 *list)
{
    if (self->undecorated == 0) {
        char *name = fn_82F78020(0, self->decorated + 1, 0, malloc, free, 0x2800);
        unsigned int last;

        if (name == 0) {
            return 0;
        }
        last = strlen(name);
        while (last-- != 0 && name[last] == ' ') {
            name[last] = 0;
        }
        _lock(0xe);
        __try {
            if (self->undecorated == 0) {
                NameNode_82F646C8 *node = (NameNode_82F646C8 *)malloc(sizeof(NameNode_82F646C8));

                if (node != 0) {
                    self->undecorated = (char *)malloc(last + 2);
                    if (self->undecorated != 0) {
                        if (fn_82F664B0(self->undecorated, last + 2, name) != 0) {
                            fn_82F63C78(0, 0, 0, 0, 0);
                        }
                        node->name = self->undecorated;
                        node->next = list->head;
                        list->head = node;
                    } else {
                        free(node);
                    }
                }
            }
            free(name);
        } __finally {
            _unlock(0xe);
        }
    }
    return self->undecorated;
}
