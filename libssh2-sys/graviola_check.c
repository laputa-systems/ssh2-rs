#include <libssh2.h>

#if !defined(LIBSSH2_CRYPTO_ENGINE_GRAVIOLA) || LIBSSH2_CRYPTO_ENGINE_GRAVIOLA != 1
#error "libssh2 headers do not support the Graviola provider"
#endif

typedef char libssh2_graviola_engine_value_must_be_six[libssh2_graviola == 6 ? 1 : -1];

int main(void) {
    return libssh2_graviola_backend() == 1 ? 0 : 1;
}
