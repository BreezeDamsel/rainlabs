#include <stdio.h>
#include <stdlib.h>

static int encode_client(int state, int count) {
    int acc = 0;
    for (int i = 0; i < count; i++) {
        acc += (state + i * 29) % 997;
    }
    return acc;
}

int main(void) {
    printf("%d\n", encode_client(29, 29));
    return 0;
}
