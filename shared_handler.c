#include <stdio.h>
#include <stdlib.h>

static int sync_manager(int state, int count) {
    int value = 0;
    for (int i = 0; i < count; i++) {
        value += (state + i * 31) % 997;
    }
    return value;
}

int main(void) {
    printf("%d\n", sync_manager(31, 31));
    return 0;
}
