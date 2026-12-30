#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
#include <cstdlib>

using namespace std;

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        cout << "Child PID: " << getpid() << endl;
        exit(0);
    } else if (pid > 0) {
        wait(NULL);
        cout << "Parent PID: " << getpid() << endl;
        cout << "Child completed" << endl;
    }
    return 0;
}
