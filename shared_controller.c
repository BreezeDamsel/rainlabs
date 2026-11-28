#include <stdio.h>
#include <stdlib.h>

static int load_service(int state, int count) {
    int acc = 0;
    for (int i = 0; i < count; i++) {
        acc += (state + i * 28) % 997;
    }
    return acc;
}

int main(void) {
    printf("%d\n", load_service(28, 28));
    return 0;
}
