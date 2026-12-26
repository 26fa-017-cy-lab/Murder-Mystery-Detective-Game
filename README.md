1. Introduction
Our project is a murder mystery game written in C. It runs in the console, so everything is shown and typed as text. The player is a detective called to Blackwood Manor to solve the murder of Lord Reginald Blackwood. The killer is one of five suspects still in the house: Lady Evelyn, Chef Sofia, Dr. Marcus, the Gardener and the Butler. Each suspect gives an alibi, which is a statement saying where they were at the time of the crime.
About the game
The game has five different cases, and the computer picks one of them at random every time, so the killer can be different from game to game. The player reads the alibis and the clues of the case and writes observations in a clue notebook. The player has only one turn to accuse the culprit, so they have to be very careful about whom they accuse. After studying the clues, the player makes the final accusation.
Rules and result
•	A correct accusation wins the case.
•	A wrong accusation loses the case.
•	The player gets only one accusation, so there is no second chance after a wrong guess.
•	The game shows a menu: press 1 to write notes, press 2 to read notes or press 3 to make an accusation.
•	After the accusation the game tells the player who the real culprit was and why, and then asks if they want to play again with a new case.
2. Objectives
•	To make a complete console game using only standard C.
•	To use loops, conditions, functions, switch and random numbers in one working program.
•	To choose the case, and so the killer, randomly in each game.
•	To make the game fair, so that a careful player can find the killer from the clues and alibis.
•	To make sure invalid menu options and suspect numbers are rejected and do not crash the program.
•	To divide the work among four members so each of us understands and can explain our part.
3. Problem Statement
We are beginners in C. Small programs that show one topic at a time do not show how loops, conditions, functions, switch and random numbers work together. We need a project where all of them are used for a real purpose.
What the game has to solve
•	It must pick the case at random, so the player cannot rely on remembering the last answer.
•	It must give the player a fair chance, so the clues and alibis must make it possible to work out who the killer is.
•	It must let the player write and read notes in a notebook, and allow only one final accusation.
•	It must reject a wrong number, like a menu option or suspect number that does not exist, and ask again.
4. Methodology
4.1 Tools used
•	Language: C, using only the standard libraries (stdio.h, stdlib.h and time.h).
•	Compiler: GCC. An IDE such as Code::Blocks or Dev-C++ can also be used.
•	Output: the console only, with no extra libraries.
4.2 Design of the game
The game has five cases (story lines). In each case the five suspects give their alibis and the player is given clues, for example a stained glove, muddy shoes or a smell on an apron. Only one suspect's story does not hold up, and that suspect is the culprit of that case. The player studies the alibis and clues and writes useful points in the notebook.
When a game starts, the program picks a random number from 0 to 4 using rand(), and that number decides which of the five cases is played, so a different suspect can be the killer in different games. The random generator is seeded with the time using srand() at the start of each case.
The menu is shown to the player again and again. The player can write a note, read the notes, or make the final accusation. Notes are saved in a text file (notebook.txt), and the notebook is cleared at the start of every new case. For the accusation the player enters a suspect number from 1 to 5, and the program rejects anything else. Only one accusation is allowed. The program compares the number with the culprit of the chosen case: if they match the player wins, and if not the player loses. The game then explains who the real culprit was and why, and asks whether the player wants to play again with a new case.
4.3 Program structure
The program is split into small functions. Each function does one job, for example showing the introduction (showIntro), waiting for the player to press ENTER, setting up the case with its story line and menu (SetupGame), writing, reading and clearing the notebook (WriteNote, ReadNotes, ResetNotebook), taking the accusation (accusation) and reading the player’s choice (readKey). A switch statement chooses the story line to show, and another switch runs the menu option the player chose. The menu comes back using goto until the player chooses to accuse. The main loop in main() then asks whether to start again.
4.4 C concepts used
Concept	Where we use it
Loops	The loop that checks the player’s input, and the main game loop that repeats if the player wants to play again
Conditions	Checking if the accusation is correct, and checking the player's yes or no answer
Functions	Introduction, storyline, menu, notebook, accusation and the continue question
Switch	The menu, where each option runs a different part of the game
Random numbers	Choosing the case, and so the killer, with rand() and srand()
File handling	Saving, reading and clearing the notebook in notebook.txt with fopen(), fprintf() and fgets()
Strings	Storing the detective's name and the notes as character arrays
4.6 Testing
We will test the game by playing it many times. We will check a correct accusation, a wrong accusation in each of the five cases, reading and writing the notebook more than once, answering yes and no when asked to play again, and typing numbers outside the menu or outside 1 to 5. We will also run the game many times to check that a different case comes up from game to game and that the result of the accusation is always correct for the chosen case.
5. Conclusion
This project gives us a working game that uses all the C concepts we were asked to use, and it is small enough for four beginners to understand fully. The killer is random in each game, the player has only one chance to accuse, and the program rejects invalid numbers. By building it we practised splitting a problem into functions, making decisions with conditions and a switch, repeating tasks with loops, saving notes in a file and using random numbers. Every member can explain the code of the whole game, not only their own part.
