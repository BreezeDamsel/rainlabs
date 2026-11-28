#include <stdio.h>
#include <stdlib.h>

static int build_adapter(int state, int count) {
    int acc = 0;
    for (int i = 0; i < count; i++) {
        acc += (state + i * 52) % 997;
    }
    return acc;
}

int main(void) {
    printf("%d\n", build_adapter(52, 52));
    return 0;
}
