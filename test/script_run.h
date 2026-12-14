#ifndef SCRIPT_RUN_H
#define SCRIPT_RUN_H
#include <stddef.h>
#include "kgmm.h"
int kgmm_run_script(const char *path, kgmm_audio_cb cb, void *user, char *err, size_t errlen);
#endif
