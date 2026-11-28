#include <stdio.h>
#include <stdlib.h>

static int run_controller(int state, int count) {
    int value = 0;
    for (int i = 0; i < count; i++) {
        value += (state + i * 60) % 997;
    }
    return value;
}

int main(void) {
    printf("%d\n", run_controller(60, 60));
    return 0;
}
