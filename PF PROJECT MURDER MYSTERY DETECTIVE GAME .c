#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char choice;
int StoryLine;
char culprit;
char line[1], again;
char detectiveName[50];
void WriteNote()
{
    FILE *fp;
    char note[500];

    fp = fopen("notebook.txt", "a");

    if(fp == NULL)
    {
        printf("Notebook could not be opened!");
        return;
    }

    printf("\nWrite your observation: ");
    fgets(note, sizeof(note), stdin);

    fprintf(fp, "%s\n", note);

    fclose(fp);

    printf("\nNote saved successfully!");
}

void ReadNotes()
{
    FILE *fp;
    char note[1000];

    fp = fopen("notebook.txt", "r");

    if(fp == NULL)
    {
        printf("\nYour notebook is empty!\n");
        return;
    }

    printf("\n========== YOUR NOTEBOOK ==========\n");

    while(fgets(note, sizeof(note), fp) != NULL)
    {
        printf("%s", note);
    }

    printf("\n===================================\n");

    fclose(fp);
}


char readKey()
{
    char key;

    while (1)
    {
        scanf(" %c", &key);

        if (getchar() == '\n')
            return key;

        printf("Please enter a single character.\n");
        while (getchar() != '\n');
    }
}

void SetupGame()
{
    srand(time(0));
    StoryLine=rand() %5;

    printf("\n=======================================================================\n");
    printf("Story line:");
    printf("\n=======================================================================\n");

    switch(StoryLine)
    {
        case 0:
        {
            printf("Scenario: It was Sunday night. Lord Blackwood was found dead.\n"
                   "Lord Blackwood was stabbed right in his heart. One of the gloves,\n"
                   "stained with blood, was found at the scene. It was a white glove\n"
                   "that looked like it was specially worn for the murder. The\n"
                   "forensic reports came out. The blood on the glove was confirmed\n"
                   "to be of Lord Blackwood. Footprints of size 42 were also found\n"
                   "there.");
            printf("\n\n1.Chef Sofia:\n"
                   "I was in the kitchen, preparing crabs and lobsters for dinner.\n"
                   "I even bruised my finger while doing that.\n"
                   "Detective %s judged her appearance. Indeed, she had injured\n"
                   "her fingers, but her clothes were suspiciously clean.", detectiveName);
            printf("\n\n2.Lady Evelyn:\n"
                   "She said that she had gone to her salon to get her hair done,\n"
                   "and after that, she walked back home since their driver was\n"
                   "busy dropping the maid off at the grocery store. Indeed, her\n"
                   "hair was looking perfectly styled.");
            printf("\n\n3.Dr. Marcus:\n"
                   "He was in the guest room, staying at their place for the night\n"
                   "just because it was raining heavily outside and it wasn't safe\n"
                   "to leave at that hour. One thing was that he had a shoe of\n"
                   "size 42.");
            printf("\n\n4. Gardener:\n"
                   "I was rearranging the flower pots to save them from excess\n"
                   "rainwater.");
            printf("\n\n5. Butler:\n"
                   "I was inside, polishing the silverware.");
            cont1:
            printf("\n\n=======================================MENU===========================================\n\n 1. Press 1 to write notes. \n 2. Press 2 to read notes. \n 3. Press 3 to make an accusation. \n");
            choice = readKey();

            switch(choice)
            {
                case '1': WriteNote(); goto cont1;
                case '2': ReadNotes(); goto cont1;
                case '3': break;
                default: printf("Please enter a valid option..."); goto cont1;
            }
            break;
        }
        case 1:
        {
            printf("The Death of Lord Blackwood:\n"
                   "It was a stormy night. At 9:00 PM, Lord Blackwood was found dead\n"
                   "in his study, slumped over his desk. The door was locked from\n"
                   "inside, and his teacup was half empty beside him. Detective %s\n"
                   "gathered the five suspects in the hall and told them only one\n"
                   "thing: Lord Blackwood had been found dead. Nothing was said about\n"
                   "how he had died or what had happened in the study. Then came the\n"
                   "question: where was each of them at 9:00 PM?", detectiveName);

            printf("\n\n1.Dr. Marcus (the family doctor):\n"
                   "I was in the library with a book. What a terrible shame. If\n"
                   "only I had been there, I could have found the poison in his\n"
                   "tea in time!");
            printf("\n\n2.Lady Evelyn (the widow):\n"
                   "I was at the piano in the music room all evening. I was so\n"
                   "lost in my music that I heard nothing at all.");
            printf("\n\n3.Chef Sofia:\n"
                   "I was in the kitchen, stirring tonight's soup. I only cook\n"
                   "dinner. His evening tea was never my job.");
            printf("\n\n4.The Butler:\n"
                   "I carried his tea tray to the study at 8:45, like every night.\n"
                   "He was alive and well when I left.");
            printf("\n\n5.The Gardener:\n"
                   "I was in the greenhouse all night. My boots are still by the\n"
                   "back door, dry as a bone.");

            cont2:
            printf("\n\n=======================================MENU===========================================\n\n 1. Press 1 to write notes. \n 2. Press 2 to read notes. \n 3. Press 3 to make an accusation. \n");
            choice = readKey();


            switch(choice)
            {
                case '1': WriteNote(); goto cont2;
                case '2': ReadNotes(); goto cont2;
                case '3': break;
                default: printf("Please enter a valid option..."); goto cont2;
            }
            break;
        }

        case 2:
        {
            printf("Lord Blackwood was found dead in his study at 9 PM. The door was\n"
                   "locked.\n"
                   "\n1.Lady Evelyn says she was crying in her room.\n"
                   "\n2.Chef Sofia says she was making dessert in the kitchen.\n"
                   "\n3.The Butler says he knocked at 9 PM, got no answer, and used\n"
                   "his spare key to open the door, then ran through the garden\n"
                   "to get help.\n"
                   "\n4. Dr. Marcus says he went to the roof top after checking Mr.\n"
                   "Blackwood's heart.\n"
                   "\n5.The Gardener says he was trimming roses outside and saw\n"
                   "nothing.\n");
            printf("\nThere was a faint smell of polish in the study, even though the\n"
                   "study hadn't been cleaned that day.\n"
                   "The spare key was found in the Butler's pocket - but it was\n"
                   "warm.\n"
                   "Lord Blackwood's glass of whiskey was untouched, but his pen was\n"
                   "missing.\n"
                   "The Butler's shoes had no mud on them, even though he claimed\n"
                   "he ran through the garden to get help.\n"
                   "A letter from Lord Blackwood's lawyer on the desk says he meant\n"
                   "to write a new will that night, removing one of his staff. No\n"
                   "new will was found.");

            cont3:
            printf("\n\n=======================================MENU===========================================\n\n 1. Press 1 to write notes. \n 2. Press 2 to read notes. \n 3. Press 3 to make an accusation. \n");
            choice = readKey();

        

            switch(choice)
            {
                case '1': WriteNote(); goto cont3;
                case '2': ReadNotes(); goto cont3;
                case '3': break;
                default: printf("Please enter a valid option..."); goto cont3;
            }
            break;
        }

        case 3:
        {
            printf("Lord Blackwood was found dead in his room sometime after his dinner. Everyone was there.\n"
                   "\n1.Dr. Marcus checked his pulse and said heart attack.\n"
                   "\n2.The Gardener had just brought in fresh herbs from the garden.\n"
                   "\n3.The Butler served the food.\n"
                   "\n4.Chef Sofia cooked everything, but swears she tasted the soup\n"
                   "herself.\n"
                   "\n5.Lady Evelyn ate the same soup and is fine.");
            printf("\n\nClues:\n"
                   "Chef Sofia's apron had a stain that smelled like bitter almonds,\n"
                   "not tomato.\n"
                   "She tasted the soup from a different pot - the small one, not\n"
                   "the big one served to Lord Blackwood.\n"
                   "Lord Blackwood had fired Sofia's brother last month.\n"
                   "Only Lord Blackwood's bowl had a tiny sprig of rosemary on top.\n"
                   "The others didn't.");

            cont4:
            printf("\n\n=======================================MENU===========================================\n\n 1. Press 1 to write notes. \n 2. Press 2 to read notes. \n 3. Press 3 to make an accusation. \n");
            choice = readKey();


            switch(choice)
            {
                case '1': WriteNote(); goto cont4;
                case '2': ReadNotes(); goto cont4;
                case '3': break;
                default: printf("Please enter a valid option..."); goto cont4;
            }
            break;
        }

        case 4:
        {
            printf("Lord Blackwood was found dead at 9 PM, face-down in his own rose\n"
                   "garden. No one heard a scream.\n"
                   "The roses near the front gate were still overgrown. They had\n"
                   "not been trimmed that day.\n"
                   "\n1. Lady Evelyn (His Widow):\n"
                   "I was in my bedroom upstairs all evening. I was crying. I never\n"
                   "went down to the garden. My dress is still clean, no mud on it.\n"
                   "Ask the Butler, he brought me tea at 7:30 PM.\n"
                   "\n2. Chef Sofia:\n"
                   "I was in the kitchen from 6 PM to 9 PM. I never left. I was\n"
                   "making soup. My hands smell like garlic and onions, not soil.\n"
                   "The Butler came in at 8 PM to take the tray - he saw me there.\n"
                   "\n3. Dr. Marcus (Family Doctor):\n"
                   "I left Blackwood Manor for half an hour to deliver a parcel to my friend. I checked Lord Blackwood at\n"
                   "6:30 PM, he was alive and healthy. My car was seen leaving the\n"
                   "main gate at 7:05 PM. I have the petrol station receipt at\n"
                   "7:20 PM to prove it.\n"
                   "\n4. The Gardener:\n"
                   "I was in the garden all evening, of course. I was trimming the\n"
                   "roses near the front gate from 6 PM to 8 PM. I never went near\n"
                   "the back rose garden where the body was found. My shears were\n"
                   "in my shed the whole time.\n"
                   "\n5. The Butler:\n"
                   "I was polishing silver in the dining room from 6 PM to 9 PM. I\n"
                   "never went outside. My shoes are clean, no mud. I heard nothing\n"
                   "because the windows were closed.");
            cont5:
            printf("\n\n=======================================MENU===========================================\n\n 1. Press 1 to write notes. \n 2. Press 2 to read notes. \n 3. Press 3 to make an accusation. \n");
            choice = readKey();

        
        switch(choice)
            {
                case '1': WriteNote(); goto cont5;
                case '2': ReadNotes(); goto cont5;
                case '3': break;
                default: printf("Please enter a valid option..."); goto cont5;
            }
        }    break;
    }
}

void accusation(int StoryLine)
{
    printf("\n\n\tEnter the number of the suspect you think is the culprit:\t");

    do
    {
        printf("\n=======================================================================\n");
        culprit = readKey();
        
        if(culprit>'5' || culprit<'1')
        {
            printf("Enter 1 to 5");
        }
    }while(culprit>'5' || culprit<'1');
    
    
    printf("\n=======================================================================\n");

    if(StoryLine==0 && culprit == '2')
    {
        printf("You guessed the right culprit. It was Lady Evelyn. She had\n"
               "properly styled hair even after walking in rainy, stormy weather.\n"
               "That means the hair was styled previously or later, not on that\n"
               "day. She's lying.");
    }
    else if(StoryLine==0 && culprit!='2')
    {
        printf("Wrong culprit! The real culprit was Lady Evelyn because she had\n"
               "properly styled hair even after walking in rainy, stormy weather.\n"
               "That means the hair was styled previously or later, not on that\n"
               "day. She's lying.\n"
               "Shoe size alone can't define the culprit; maybe Lady Evelyn wore\n"
               "bigger shoes deliberately to confuse and blame Dr. Marcus.");
    }

    if(StoryLine==1 && culprit=='1')
    {
        printf("You guessed the right culprit; it was indeed Dr. Marcus. If\n"
               "Detective %s never told anyone how Lord Blackwood died, how did\n"
               "he know the tea was poisoned?", detectiveName);
    }
    else if (StoryLine==1 && culprit!='1')
    {
        printf("Wrong culprit! The real culprit was Dr. Marcus. If Detective %s\n"
               "never told anyone how Lord Blackwood died, how did he know the\n"
               "tea was poisoned?", detectiveName);
    }

    if(StoryLine==2 && culprit=='3')
    {
        printf("You guessed the right culprit, the Butler. He didn't just find the\n"
               "body. He locked the door with his spare key after the murder,\n"
               "then pretended to find it locked. He polished the handle to remove\n"
               "fingerprints. Lord Blackwood had just written his new will,\n"
               "cutting the Butler out, so the Butler took both the will and\n"
               "the pen.");
    }
    else if (StoryLine==2 && culprit!='3')
    {
        printf("Wrong culprit! The real culprit was the Butler. He didn't just\n"
               "find the body. He locked the door with his spare key after the\n"
               "murder, then pretended to find it locked. He polished the handle to remove\n"
               "fingerprints. Lord Blackwood had just written his new will,\n"
               "cutting the Butler out, so the Butler took both the will and\n"
               "the pen.");
    }

    if(StoryLine==3 && culprit=='4')
    {
        printf("You guessed the right culprit, Chef Sofia. She made two pots. The\n"
               "small pot was safe, the big pot was for everyone else. She put the\n"
               "extra ingredient only in Lord Blackwood's bowl and marked it with\n"
               "the rosemary sprig so the Butler would serve the right bowl to the\n"
               "right man.");
    }
    else if(StoryLine==3 && culprit!='4')
    {
        printf("Wrong culprit! The real culprit was Chef Sofia. She made two\n"
               "pots. The small pot was safe, the big pot was for everyone else.\n"
               "She put the extra ingredient only in Lord Blackwood's bowl and\n"
               "marked it with the rosemary sprig so the Butler would serve the\n"
               "right bowl to the right man.");
    }

    if(StoryLine==4 && culprit=='4')
    {
        printf("You guessed the right culprit; it was the Gardener.\n"
               "He said he was trimming the roses near the front gate from 6 PM\n"
               "to 8 PM, but those roses were still overgrown. He lied.\n"
               "He is the only one who places himself in the garden that evening,\n"
               "where the body was found, and nobody in the statements backs up\n"
               "where he was.\n"
               "He brought up his shears on his own, although no one had said\n"
               "anything about a weapon.");
    }
    else if(StoryLine==4 && culprit!='4')
    {
        printf("Wrong culprit! The real culprit was the Gardener.\n"
               "He said he was trimming the roses near the front gate from 6 PM\n"
               "to 8 PM, but those roses were still overgrown. He lied.\n"
               "He is the only one who places himself in the garden that evening,\n"
               "where the body was found, and nobody in the statements backs up\n"
               "where he was.\n"
               "He brought up his shears on his own, although no one had said\n"
               "anything about a weapon.");
    }
    printf("\n=======================================================================\n");

}


void ResetNotebook()
{
    FILE *fp;

    fp = fopen("notebook.txt", "w");

    if(fp == NULL)
    {
        printf("Notebook could not be created!");
        return;
    }

    fclose(fp);
}


void showIntro()
{
    int i;

    printf("\n");
    printf("      M U R D E R   M Y S T E R Y   D E T E C T I V E\n");
    printf("\n   On a quiet rainy night, an annual ball was being held at\n");
    printf("   Blackwood Manor. Lord Reginald Blackwood had not been seen\n");
    printf("   in the main hall for a long time, and the guests began to\n");
    printf("   leave.\n");
    printf("\n   At 9:00 PM, his wife, Lady Evelyn Blackwood, asked the maid\n");
    printf("   to look for him. A few minutes later, a scream for help\n");
    printf("   brought everyone running. Lord Blackwood had been found\n");
    printf("   dead.\n");
    printf("\n   Panicking, Lady Blackwood decided to call a detective.\n");
    printf("\n   You have been notified about this case as the most\n");
    printf("   intelligent detective in town.\n");
    do
    {
        printf("\n   You are Detective: ");
        fgets(detectiveName, 50, stdin);
        for (i = 0; detectiveName[i] != '\0'; i++)
        {
            if (detectiveName[i] == '\n')
            {
                detectiveName[i] = '\0';
                break;
            }
        }
    } while (detectiveName[0] == '\0');

    printf("\n   Hello, Detective %s.\n", detectiveName);
    printf("\n   You have gathered the following information so far:\n");
    printf("   1. The killer is one of the five people still in the house.\n");
    printf("   2. Each of them has their own account of that evening.\n");
    printf("\n\n\n=================================================================\n");
    printf("\n   HOW TO PLAY\n");
    printf("=================================================================\n\n");

    printf("   - You will receive a detailed case file. The details change\n");
    printf("     every game, so read it carefully.\n");
    printf("   - Use the notebook to write down anything you notice.\n");
    printf("   - When you are ready, accuse a suspect by entering their\n");
    printf("     number from 1 to 5.\n");
    printf("   - A number outside 1 to 5 is invalid and does not count.\n");
    printf("=================================================================\n");


}

int waitForEnter()
{
    printf("\n\tPress ENTER to continue...");
    cont0:
    scanf("%c", line);
    if (line[0] == '\n')
    {
        return 0;
    }
    else
    {
        goto cont0;
    }
}

int main()
{
    showIntro();
    waitForEnter();

    do
    {
        ResetNotebook();
        SetupGame();
        accusation(StoryLine);
        printf("\n\n\n  Play again with a new case? (1 = Yes, any other number for No): \t");
        
        again = readKey();
    } while (again == '1');
    printf("\n=======================================================================\n");
    printf("\n\n\n Thanks for playing, Detective %s. Goodbye!\n", detectiveName);
    printf("\n=======================================================================\n");

    return 0;

}
