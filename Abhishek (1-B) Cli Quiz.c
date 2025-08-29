#include<stdio.h>

#include <stdio.h>


int main(void)
{
char *questions[] = {
"1. What city does the game cyberpunk 2077 feature?",
"2. what was the name of self proclaimed time traveller appeared on internet forums between 1998 and 2001?",
"3. Which one of these is a valid email address?",
"4. Who found the first cure to tuberculosis?",
"5. how likely is it for a gamer and a 3D Artist to sell his kidney for an NVIDIA RTX 5090 -on a scale of 1 to 4- (yes, i am reffering to myself)?"
};

char *options[][4] = {
{"a) Akihabara", "b) Night City", "c) Delhi", "d) I wanna stay at your house"},
{"a) Okabe Rintarou", "b) John Titor", "c) Michael Faraday", "d) Dr. Nakabachi"},
{"a) Abhishek009430.gmail.com", "b) co1dbyt39401@gmail.com", "c) Shiina Mayuri@Dmail,com", "d) JaneAusten.hotmail@com"},
{"a) Selman Waksman’s team", "b) Arthur Morgan", "c) David Martinez", "d) Adam Smasher's team"},
{"a) 4", "b) 3", "c) 2 ", "d) 1"}
};


char answers[] = {'b','b','b','a','a'};
char user;
int score = 0;
int total = 5;


for (int i = 0; i < total; i++) {
printf("%s\n", questions[i]);
for (int j = 0; j < 4; j++) printf("%s\n", options[i][j]);


printf("Your answer: ");
scanf(" %c", &user);


if (user == answers[i]) {
printf("Correct!\n\n");
score++;
} else {
printf("Wrong! Correct answer: %c\n\n", answers[i]);
}
}


printf("Final Score: %d/%d\n", score, total);
return 0;
}
