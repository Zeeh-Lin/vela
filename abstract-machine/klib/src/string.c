#include <klib.h>
#include <klib-macros.h>
#include <stdint.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

size_t strlen(const char *s) {
  const char *p = s;
  while (*p) p++;
  return (size_t)(p - s);
}

char *strcpy(char *dst, const char *src) {
  char *ret = dst;
  while ( ( *dst++ = *src++ ) != '\0' );
  return ret;
}

char *strncpy(char *dst, const char *src, size_t n) {
  char *ret = dst;
  while (n--) {
    if (*src != '\0') *dst++ = *src++;
    else *dst++ = '\0';
  }
  return ret;
}

char *strcat(char *dst, const char *src) {
  char *ret = dst;
  while( ( *dst != '\0' ) && ( dst++ ) );
  while( ( *dst++ = *src++ ) != '\0' );
  return ret;
}

int strcmp(const char *s1, const char *s2) {
  while(*s1 == *s2) {
    if (*s1 == '\0') return 0;
    s1++;
    s2++;
  }
  return (unsigned char)*s1 - (unsigned char)*s2;
}

int strncmp(const char *s1, const char *s2, size_t n) {
  while( ( n > 0 ) && ( *s1 == *s2 ) ) {
    if (*s1 == '\0') return 0;
    s1++;
    s2++;
    n--;
  }
  return (unsigned char)*s1 - (unsigned char)*s2;
}

void *memset(void *s, int c, size_t n) {
  unsigned char *p = s;
  while (n--) *p++ = (unsigned char)c;
  return s;
}

void *memmove(void *dst, const void *src, size_t n) {
  unsigned char tmp[n];
  for (size_t i = 0; i < n; i++) tmp[i] = *(unsigned char*)(src+i);
  for (size_t i = 0; i < n; i++) *(unsigned char*)(dst+i) = tmp[i];
  return dst;
}

void *memcpy(void *out, const void *in, size_t n) {
  unsigned char *p1 = out;
  const unsigned char *p2 = in;
  while (n--) *(p1++) = *(p2++);
  return out;
}

int memcmp(const void *s1, const void *s2, size_t n) {
  const unsigned char *p1 = s1, *p2 = s2;
  for (size_t i = 0; i < n; i++) {
    if (*(p1+i) != *(p2+i)) return *(p1+i) - *(p2+i);
  }
  return 0;
}

#endif
