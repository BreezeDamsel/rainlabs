#include <stdio.h>
#include <stdlib.h>

static int handle_session(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 46) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", handle_session(46, 46));
    return 0;
}
