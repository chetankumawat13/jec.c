// #include <stdio.h>
// #include <string.h>

// int main(){
//     char a[30], fs[50] = "", t[3], sd, ed, x[3], s[3], d[3], y[3];
//     int i;

//     printf("Enter characters to be stuffed: ");
//     scanf("%s", a);

//     printf("\nEnter the character that represents starting delimiter: ");
//     scanf(" %c", &sd);

//     printf("\nEnter the character that represents ending delimiter: ");
//     scanf(" %c", &ed);

//     x[0] = s[0] = s[1] = sd;
//     x[1] = s[2] = '\0';

//     y[0] = d[0] = d[1] = ed;
//     d[2] = y[1] = '\0';

//     strcat(fs, x);

//     for(i = 0; i < strlen(a); i++){
//         t[0] = a[i];
//         t[1] = '\0';

//         if(t[0] == sd)
//             strcat(fs, s);
//         else if(t[0] == ed)
//             strcat(fs, d);
//         else
//             strcat(fs, t);
//     }

//     strcat(fs, y);

//     printf("\nAfter stuffing: %s\n", fs);

//     return 0;
// }

#include <stdio.h>
#include <string.h>

char data[20], divi[20], temp[20], total[100];
int i, j, datalen, divlen, len, flag = 1;

void check();

int main() {

    printf("Enter the total bits of data: ");
    scanf("%d", &datalen);

    printf("Enter the total bits of divisor: ");
    scanf("%d", &divlen);

    len = datalen + divlen - 1;

    printf("Enter the data: ");
    scanf("%s", data);

    printf("Enter the divisor: ");
    scanf("%s", divi);


    for(i = 0; i < datalen; i++){
        total[i] = data[i];
        temp[i] = data[i];
    }


    for(i = datalen; i < len; i++)
        total[i] = '0';

    total[len] = '\0';

    check();


    for(i = 0; i < divlen - 1; i++)
        temp[datalen + i] = data[i];

    temp[len] = '\0';

    printf("\nTransmitted code word: %s", temp);

    printf("\n\nEnter the received code word: ");
    scanf("%s", total);

    check();

    for(i = 0; i < divlen - 1; i++) {
        if(data[i] == '1') {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("\nSuccessful!!");
    else
        printf("\nReceived code word contains error...\n");

    return 0;
}

void check() {
    for(j = 0; j < divlen; j++)
        data[j] = total[j];


    while(j <= len) {

        if(data[0] == '1') {
            for(i = 1; i < divlen; i++)
                data[i] = (data[i] == divi[i]) ? '0' : '1';
        }

        for(i = 0; i < divlen - 1; i++)
            data[i] = data[i + 1];

        data[i] = total[j];
        j++;
    }
}

