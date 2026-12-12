// SPDX-FileCopyrightText: 2026 shadPS4 Emulator Project
// SPDX-License-Identifier: GPL-2.0-or-later

/* The FFmpeg the build downloads (externals/ffmpeg-core) is built for glibc. Linked into
 * the Android core, its few glibc-only symbols are answered here by bionic's own. */
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

int* __errno_location(void) {
    return &errno;
}

int fcntl64(int fd, int cmd, ...) {
    va_list ap;
    va_start(ap, cmd);
    void* arg = va_arg(ap, void*);
    va_end(ap);
    return fcntl(fd, cmd, arg);
}

int __xpg_strerror_r(int errnum, char* buf, size_t buflen) {
    return strerror_r(errnum, buf, buflen);
}

int __isoc99_sscanf(const char* str, const char* format, ...) {
    va_list ap;
    va_start(ap, format);
    int r = vsscanf(str, format, ap);
    va_end(ap);
    return r;
}

int __fprintf_chk(FILE* stream, int flag, const char* format, ...) {
    (void)flag;
    va_list ap;
    va_start(ap, format);
    int r = vfprintf(stream, format, ap);
    va_end(ap);
    return r;
}
