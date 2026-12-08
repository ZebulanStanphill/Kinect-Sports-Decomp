extern char lbl_8214C290[];
extern char lbl_8214C2A0[];

typedef struct Unknown_82E5FA90 Unknown_82E5FA90;

typedef struct UnknownVt_82E5FA90 {
    int (*QueryInterface)(Unknown_82E5FA90 *self, void *iid, void **out);
    unsigned int (*AddRef)(Unknown_82E5FA90 *self);
    unsigned int (*Release)(Unknown_82E5FA90 *self);
} UnknownVt_82E5FA90;

struct Unknown_82E5FA90 {
    UnknownVt_82E5FA90 *vt;
};

typedef struct Presentation_82E5FA90 Presentation_82E5FA90;

typedef struct PresentationVt_82E5FA90 {
    void *slots[0x21];
    int (*GetStreamCount)(Presentation_82E5FA90 *self, unsigned int *count); /* 0x84 */
    int (*GetStream)(Presentation_82E5FA90 *self, unsigned int index, int *selected,
                     Unknown_82E5FA90 **stream); /* 0x88 */
} PresentationVt_82E5FA90;

struct Presentation_82E5FA90 {
    PresentationVt_82E5FA90 *vt;
};

extern int fn_82E62630(void *source, unsigned __int64 *duration);
extern int fn_82E628A0(void *source, unsigned __int64 duration);
extern int fn_82E5E1F0(Unknown_82E5FA90 *stream, void *key, int flags, unsigned int *value);

int fn_82E5FA90(Presentation_82E5FA90 *self, void *source)
{
    Unknown_82E5FA90 *stream;
    unsigned int value;
    unsigned int count;
    unsigned __int64 duration;
    unsigned int i;
    int hr;

    if (self == 0 || source == 0) {
        return 0x80070057;
    }
    duration = 0;
    stream = 0;
    hr = fn_82E62630(source, &duration);
    if (hr >= 0) {
        if (duration != 0) {
            hr = 1;
        } else {
            count = 0;
            hr = self->vt->GetStreamCount(self, &count);
            if (hr >= 0) {
                for (i = 0; i < count; i++) {
                    hr = self->vt->GetStream(self, i, 0, &stream);
                    if (hr < 0) {
                        goto done;
                    }
                    value = 0;
                    if (fn_82E5E1F0(stream, lbl_8214C290, 0, &value) >= 0 && value > duration) {
                        duration = value;
                    }
                    if (fn_82E5E1F0(stream, lbl_8214C2A0, 0, &value) >= 0 && value > duration) {
                        duration = value;
                    }
                    if (stream != 0) {
                        stream->vt->Release(stream);
                        stream = 0;
                    }
                }
                hr = fn_82E628A0(source, duration);
            }
        }
    }
done:
    if (stream != 0) {
        stream->vt->Release(stream);
    }
    return hr;
}
