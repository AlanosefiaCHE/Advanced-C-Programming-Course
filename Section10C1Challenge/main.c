#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

void convertCase(FILE *fptr, const char *path);

int main()
{
    
    FILE *fPtr = NULL;
    char path[100];

    printf("Enter path of source file: ");
    scanf("%s", path);

    fPtr = fopen(path, "r");


    if (fPtr == NULL)
    {
    
        printf("\Cant open file.\n");
        exit(EXIT_FAILURE);
    }

    convertCase(fPtr, path);

    return 0;
}

void convertCase(FILE *fptr, const char *path)
{
    FILE *dest = NULL;
    char ch = '\0';

// tijdelijk bestand waarin het resultaat in wordt opgeslagen
    dest = fopen("temp.txt", "w");

    if (dest == NULL)
    {
        printf("Can't create temporary file.");
        fclose(fptr);
        exit(EXIT_FAILURE);
    }

    while ( (ch = fgetc(fptr)) != EOF)
    {

        if (isupper(ch))
            ch = tolower(ch);
        else if (islower(ch))
            ch = toupper(ch);
	// schrijft de characters naar het tijdelijke bestand
        fputc(ch, dest);
    }

   
    fclose(fptr);
    fclose(dest);

   // verwijdert orginele bestand
    remove(path);
	// verander de naam van tijdelijk bestand naar het originele bestand
    rename("temp.txt", path);
}
