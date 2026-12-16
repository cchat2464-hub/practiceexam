#include <unistd.h>
void first_word(char *str)
{
int i;
i = 0;
while (str[i] == ' ' || str[i] == '\t')
i++;
while (str[i] && str[i] != ' ' && str[i] != '\t')
{
write(1, &str[i], 1);
i++;
}
write(1, "\n", 1);
}