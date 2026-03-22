#include <stdio.h>

int main() {
    int language, category, choice;

    printf("    WELCOME TO BOOK BROWSE\n");
    printf("------------------------------------\n");

    do {
        printf("\nSelect Language:\n");
        printf("1. English\n2. Tamil\n3. Hindi\n0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &language);    //user input language

        switch (language) {
            case 1: // english
                printf("\nWelcome!\n");
                printf("Select Category: 1. Mystery  2. Motivational  3. Young Adult: ");
                scanf("%d", &category);      //user input category
                printf("Select Type: 1. Books  2. Authors  3. Free Website: ");
                scanf("%d", &choice);        //user input requirements
                printf("------------------------------------\n");

                if (choice == 1) {  //book
                    if (category == 1)  //Mystery
                          printf("1. A Good Girl's Guide to Murder\n2. The Silent Patient\n3. Gone Girl\n");
                    else if (category == 2)  //Motivational
                          printf("1. Do It Today\n2. Atomic Habits\n3. Deep Work\n");
                    else if (category == 3)   //Young Adult
                          printf("1. The Fault in Our Stars\n2. Looking for Alaska\n3. Paper Towns\n");
                }
                else if (choice == 2) {   //author
                    if (category == 1) //Mystery
                          printf("1. James Patterson\n2. Agatha Christie\n3. Holly Jackson\n");
                    else if (category == 2)  //Motivational
                          printf("1. Darius Foroux\n2. James Clear\n3. Cal Newport\n");
                    else if (category == 3)  //Young Adult
                          printf("1. John Green\n2. Sarah J. Maas\n3. Rainbow Rowell\n");
                }
                else if (choice == 3) {   //websites
                    printf("Visit: https://openlibrary.org\n");
                }
                break;

            case 2: // tamil
                printf("\nVaruga!\n");
                printf("Select Category: 1. Mystery  2. Motivational  3. Young Adult: ");
                scanf("%d", &category);   //user input category
                printf("Select Type: 1. Books  2. Authors  3. Free Website: ");
                scanf("%d", &choice);     //user input requirements
                printf("------------------------------------\n");

                if (choice == 1) {  //books
                    if (category == 1)  //Mystery
                          printf("1. En iniya Iyandira\n2. Marmayogi\n3. Vidivatharkul Vaa\n");
                    else if (category == 2)   //Motivational
                          printf("1. Manadhil Urudhi Vendum\n2. Vetri Nichayam\n3. Enna Seiya Pogiraai\n");
                    else if (category == 3)   //Young Adult
                          printf("1. Ponniyin Selvan\n2. Sivagamiyin Sabatham\n3. Parthiban Kanavu\n");
                }
                else if (choice == 2) {   //author
                    if (category == 1)  //Mystery
                         printf("1. Rajesh Kumar\n2. Subha\n3. Pattukottai Prabakar\n");
                    else if (category == 2)  //Motivational
                         printf("1. Abdul Kalam\n2. S. Ramakrishnan\n3. Era. Chezian\n");
                    else if (category == 3)   //Young Adult
                         printf("1. Kalki\n2. Jayakanthan\n3. Sujatha\n");
                }
                else if (choice == 3) {   //website
                    printf("Visit: https://openlibrary.org\n");
                }
                break;

            case 3: // hindi
                printf("\nSwagat Hai!\n");
                printf("Select Category: 1. Mystery  2. Motivational  3. Young Adult: ");
                scanf("%d", &category);     //user input category
                printf("Select Type: 1. Books  2. Authors  3. Free Website: ");
                scanf("%d", &choice);     //user input requirements
                printf("------------------------------------\n");

                if (choice == 1) {  //book
                    if (category == 1)  //Mystery
                         printf("1. Chandrakanta\n2. Bhootnath\n3. Kajar Ki Kothari\n");
                    else if (category == 2)    //Motivational
                         printf("1. Jeet Aapki\n2. Agni Ki Udaan\n3. Sanyasi Jisne Apni Ferrari Bech Di\n");
                    else if (category == 3)   //Young Adult
                         printf("1. Gunahon Ka Devta\n2. Godaan\n3. Madhushala\n");
                }
                else if (choice == 2) {   //author
                    if (category == 1)  //Mystery
                         printf("1. Devaki Nandan Khatri\n2. Surendra Mohan Pathak\n3. Ved Prakash Sharma\n");
                    else if (category == 2)  //Motivational
                         printf("1. Shiv Khera\n2. Sandeep Maheshwari\n3. Robin Sharma (Hindi Ed.)\n");
                    else if (category == 3)   //Young Adult
                         printf("1. Dharamvir Bharati\n2. Munshi Premchand\n3. Harivansh Rai Bachchan\n");
                }
                else if (choice == 3) {    //website
                    printf("Visit: https://openlibrary.org\n");
                }
                break;

            case 0:
                printf("\nExiting . Thank you!\n");
                break;

            default:
                printf("\nInvalid Selection.\n");
        }
        printf("------------------------------------\n");

    } while (language != 0);

    return 0;
}
