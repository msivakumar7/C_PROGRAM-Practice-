#include <stdio.h>
#include <string.h>

int main()
{
    char paragraph[500];

    char words[100][50];
    int count[100] = {0};

    int unique = 0;

    printf("Enter paragraph:\n");

    fgets(paragraph, sizeof(paragraph), stdin);

    char *token = strtok(paragraph, " \n");

    while(token != NULL)
    {
        int found = -1;

        // Search existing words
        for(int i = 0; i < unique; i++)
        {
            if(strcmp(words[i], token) == 0)
            {
                found = i;
                break;
            }
        }

        // New word
        if(found == -1)
        {
            strcpy(words[unique], token);
            count[unique] = 1;
            unique++;
        }
        else
        {
            count[found]++;
        }

        token = strtok(NULL, " \n");
    }

    printf("\nWord Frequencies:\n");

    for(int i = 0; i < unique; i++)
    {
        printf("%s -> %d\n", words[i], count[i]);
    }

    return 0;
}
