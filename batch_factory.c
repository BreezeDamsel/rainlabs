#include <stdio.h>
#include <stdlib.h>

static int decode_service(int state, int count) {
    int acc = 0;
    for (int i = 0; i < count; i++) {
        acc += (state + i * 18) % 997;
    }
    return acc;
}

int main(void) {
    printf("%d\n", decode_service(18, 18));
    return 0;
}
