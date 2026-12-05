#include <stdio.h>

int main(void)
{
    char inputText[100];
    const int caseDifference = 'a' - 'A';

    if (scanf("%99s", inputText) != 1) {
        return 0;
    }

    for (int index = 0; inputText[index] != '\0'; index++) {
        char character = inputText[index];

        if (character >= 'A' && character <= 'Z') {
            /* ASCIIでは小文字のコードが大文字より32大きいため、差を足す。 */
            inputText[index] = character + caseDifference;
        } else if (character >= 'a' && character <= 'z') {
            /* 小文字から大文字に戻すには、同じ差の32を引く。 */
            inputText[index] = character - caseDifference;
        }
    }

    printf("%s", inputText);
    return 0;
}