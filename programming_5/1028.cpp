#include <stdio.h>

int arr[30];
int cmd[4], str[4], str2[4];

int main() {

    int i, j, k, n, c, m;

    while(1) {
        scanf("%s", cmd);
        if(cmd[0] == '!') {
            printf("!\n");
            break;
        }
        scanf("%s", str);
        if(cmd[0] == '#') {
            printf("%d\n", arr[str[0]-'A']);
            continue;
        }
        if(cmd[0] == '=') {
            scanf("%d", &c);
            arr[str[0]-'A'] = c;
            continue;
        }
        scanf("%s", str2);
        if(cmd[0] == '+') {
            arr[str[0]-'A'] += arr[str2[0]-'A'];
        }
        else if(cmd[0] == '-') {
            arr[str[0]-'A'] -= arr[str2[0]-'A'];
        }
        else if(cmd[0] == '*') {
            arr[str[0]-'A'] *= arr[str2[0]-'A'];
        }
        else if(cmd[0] == '/') {
            arr[str[0]-'A'] /= arr[str2[0]-'A'];
        }
    }


    return 0;
}