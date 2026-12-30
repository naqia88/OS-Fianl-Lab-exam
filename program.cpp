#include <iostream>
#include <fcntl.h>
#include <unistd.h>

using namespace std;

int main() {
    int src = open("source.txt", O_RDONLY);
    int dst = open("backup.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    char buffer[32];
    ssize_t bytesRead;

    while ((bytesRead = read(src, buffer, sizeof(buffer))) > 0) {
        write(dst, buffer, bytesRead);
    }

    close(src);
    close(dst);

    // Display backup.txt to verify contents
    int verify = open("backup.txt", O_RDONLY);
    while ((bytesRead = read(verify, buffer, sizeof(buffer))) > 0) {
        cout.write(buffer, bytesRead);
    }
    cout << endl;
    close(verify);

    return 0;
}
