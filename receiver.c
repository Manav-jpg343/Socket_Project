
#include <stdio.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

int main() {
    int server, client;
    struct sockaddr_in addr;
    char buffer[1024];
    int n;

    server = socket(AF_INET, SOCK_STREAM, 0);

    addr.sin_family = AF_INET;
    addr.sin_port = htons(8080);
    addr.sin_addr.s_addr = htonl(INADDR_LOOPBACK);

    bind(server, (struct sockaddr *)&addr, sizeof(addr));
    listen(server, 1);

    printf("Receiver waiting...\n");

    client = accept(server, NULL, NULL);
    printf("Sender connected!\n\n");

    while ((n = recv(client, buffer, sizeof(buffer), 0)) > 0) {
        fwrite(buffer, 1, n, stdout);
    }

    printf("\nData received successfully!\n");

    close(client);
    close(server);

    return 0;
}
