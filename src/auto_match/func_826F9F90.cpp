// MovieImpl::GotoLabeledFrame: look the label up in the movie definition; on failure, log an error
// through the log state (state bag slot 4) when one is set. Each GetStateAddRef result is released
// with fn_8267C4F0.
struct Log_826F9F90 {
    char pad0[0xc];
    char log[1]; /* 0x0c */
};

class StateBag_826F9F90
{
  public:
    virtual void Slot0();                           /* 0x00 */
    virtual void Slot4();                           /* 0x04 */
    virtual void Slot8();                           /* 0x08 */
    virtual Log_826F9F90 *GetStateAddRef(int type); /* 0x0c */
};

class Labels_826F9F90
{
  public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual unsigned char GetLabeledFrame(const char *label, unsigned int *frame, int flags); /* 0x34 */
};

struct DefData_826F9F90 {
    char pad0[0xc];
    Labels_826F9F90 *labels; /* 0x0c */
};

struct Def_826F9F90 {
    char pad0[0x1c];
    DefData_826F9F90 *data; /* 0x1c */
};

class Movie_826F9F90
{
  public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void GotoFrame(unsigned int frame); /* 0x10 */

    int unk4;                 /* 0x04 */
    StateBag_826F9F90 states; /* 0x08 */
    char padC[0x68 - 0xc];
    void *root;               /* 0x68 */
    Def_826F9F90 *definition; /* 0x6c */
};

extern "C" {
void fn_8267C4F0(void *object);
void fn_82693F78(void *log, const char *format, ...);
}

extern "C" int fn_826F9F90(Movie_826F9F90 *self, const char *label, unsigned int offset)
{
    if (self->root != 0) {
        unsigned int frame = -1;
        if (self->definition->data->labels->GetLabeledFrame(label, &frame, 0)) {
            self->GotoFrame(frame + offset);
            return 1;
        }
        Log_826F9F90 *probe = self->states.GetStateAddRef(4);
        if (probe != 0) {
            fn_8267C4F0(probe);
            Log_826F9F90 *log = self->states.GetStateAddRef(4);
            fn_82693F78(log->log, "Error: MovieImpl::GotoLabeledFrame('%s') unknown label\n", label);
            if (log != 0) {
                fn_8267C4F0(log);
            }
        }
    }
    return 0;
}
