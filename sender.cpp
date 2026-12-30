#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cstring>

using namespace std;

int main() {
    const char* fifo = "msg_fifo";
    int fd = open(fifo, O_WRONLY);

    const char* msg = "Hello OS";
    write(fd, msg, strlen(msg) + 1);

    close(fd);
    return 0;
}
