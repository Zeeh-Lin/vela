#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

static const char* parse_format(const char* fmt, format_t* f) {
    fmt++; // skip '%'

    f->length = 0;

    // length modifier: l, ll
    if (*fmt == 'l') {
        fmt++;
        f->length = 1;
        if (*fmt == 'l') {
            fmt++;
            f->length = 2;
        }
    }

    // conversion specifier
    f->spec = *fmt;
    fmt++;

    return fmt;
}

int printf(const char *fmt, ...) {
  panic("Not implemented");
}

int vsprintf(char *out, const char *fmt, va_list ap) {
  panic("Not implemented");
}

// format: %[flags][width][.precision][length modifier]conversion
// TODO: only support "%s" and "%[ll]d"
int sprintf(char *out, const char *fmt, ...) {
    char *start = out;
    va_list ap;
    va_start(ap, fmt);

    while (*fmt) {
        if (*fmt != '%') {
            *out++ = *fmt++;
            continue;
        }

        format_t f;
        fmt = parse_format(fmt, &f);

        switch (f.spec) {

        case 's': {
            char *s = va_arg(ap, char *);
            while (*s) *out++ = *s++;
            break;
        }

        case 'd': {
            long long v;

            if      (f.length == 0) v = va_arg(ap, int);
            else if (f.length == 1) v = va_arg(ap, long);
            else if (f.length == 2) v = va_arg(ap, long long);

            char buf[32], *p = buf;
            int neg = (v < 0);
            if (neg) v = -v;

            if (v == 0) { *out++ = '0'; break; }

            while (v > 0) { *p++ = '0' + (v % 10); v /= 10; }
            if (neg) *p++ = '-';
            while (p != buf) *out++ = *--p;
            break;
        }

        default:
            *out++ = f.spec;
            break;
        }
    }

    *out = '\0';
    va_end(ap);
    return (int)(out - start);
}


int snprintf(char *out, size_t n, const char *fmt, ...) {
  panic("Not implemented");
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  panic("Not implemented");
}

#endif
