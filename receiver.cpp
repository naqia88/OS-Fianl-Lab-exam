#include <iostream>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

using namespace std;

int main() {
    const char* fifo = "msg_fifo";
    mkfifo(fifo, 0666);

    int fd = open(fifo, O_RDONLY);
    char buffer[100] = {0};
    read(fd, buffer, sizeof(buffer));

    cout << "Received: " << buffer << endl;

    close(fd);
    unlink(fifo);
    return 0;
}
