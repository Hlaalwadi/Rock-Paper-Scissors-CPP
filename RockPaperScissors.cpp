#include<iostream>
#include<string>
#include<cstdlib>
#include<cmath>
#include<ctime>

using namespace std;

enum enWinOrLose { win = 1, lose = 0, draw = 2 };
enum enRPS { rock = 1, paper = 2, scissors = 3 };

struct stPlayer
{
	enRPS RPS = enRPS::paper;
	enWinOrLose win = enWinOrLose::draw;
	enWinOrLose lose = enWinOrLose::draw;
	string RPSstring = "";
	int wintimes = 0;
};

int randomNumber(int from, int to)
{
	return rand() % (to - from + 1) + from;
}

enRPS getRPSfromUser()
{
	int user = 0;
	do {
		cout << "\nHII!!! =) if u want to play please enter (1 = Rock,2 = Paper ,3 = scissors )\n";
		cin >> user;

	} while (user < 1 || user > 3);
	return (enRPS)user;
}

enRPS getRPSfromcomputer()
{
	return (enRPS)randomNumber(1, 3);
}

string switchToString(enRPS RPS)
{
	string arr[4] = { "", "Rock", "Paper", "Scissors" };

	if (RPS >= 1 && RPS <= 3)
	{
		return arr[RPS];
	}

	return "Unknown";
}

enWinOrLose checkwin(enRPS computer, enRPS player)
{
	if (computer == player)
	{
		return enWinOrLose::draw;
	}
	switch (computer)
	{
	case enRPS::rock:
		if (player == enRPS::scissors)
		{
			return enWinOrLose::win;
		}
		else
			return enWinOrLose::lose;
		break;

	case enRPS::paper:
		if (player == enRPS::rock)
		{
			return enWinOrLose::win;
		}
		else
			return enWinOrLose::lose;
		break;
	case enRPS::scissors:
		if (player == enRPS::paper)
		{
			return enWinOrLose::win;
		}
		else
			return enWinOrLose::lose;
		break;
	}
	return enWinOrLose::draw;
}

string printWin(enWinOrLose winner)
{
	cout << "\n";
	if (winner == enWinOrLose::draw)
	{
		return "DRAW !! \n";
	}
	if (winner == enWinOrLose::win)
	{
		system("color 4F");
		return "\aComputer wins !! \n";
	}
	if (winner == enWinOrLose::lose)
	{
		system("color 25");
		return "Player wins !! \n";
	}
	return "";
}

int HowmanyRounds()
{
	int rounds;
	do
	{
		cout << "How many rounds u want to play : ";
		cin >> rounds;
	} while (rounds < 1 || rounds > 10);
	return rounds;
}

void round(stPlayer &player, stPlayer &computer)
{
	computer.RPS = getRPSfromcomputer();
	player.RPS = getRPSfromUser();

	player.RPSstring = switchToString(player.RPS);
	computer.RPSstring = switchToString(computer.RPS);

	cout << "Player : " << player.RPSstring << endl;
	cout << "Computer : " << computer.RPSstring << endl;

	enWinOrLose win = checkwin(computer.RPS, player.RPS);

	cout << printWin(win);
}

string tab(int number)
{
	string tab = "";
	for (int i = 0; i < number; i++)
	{
		tab += "\t";
	}
	return tab;
}

void printgameOver()
{
	cout << tab(3) << "-------------------------GAME OVER-------------------------\n\n";
	cout << tab(3) << "-----------------------------------------------------------\n";
}

void printResults(stPlayer &player, stPlayer &computer)
{
	printgameOver();

	cout << tab(3) << "\nComputer wintimes : " << computer.wintimes;
	cout << tab(3) << "\nPLayer wintimes : " << player.wintimes;
	if (computer.wintimes > player.wintimes)
	{
		cout << endl << tab(3) << "Cumputer wins !! =) \n";
	}
	else if (computer.wintimes < player.wintimes)
	{
		cout << endl << tab(3) << "Player wins !! =) \n";
	}
	else
		cout << endl << tab(3) << "DRAW !! =) \n";

	cout << endl << tab(3) << "-----------------------------------------------------------\n";
}

void playrounds(stPlayer &player, stPlayer &computer)
{
	player.wintimes = 0;
	computer.wintimes = 0;

	int rounds = HowmanyRounds();

	for (int i = 0; i < rounds; i++)
	{
		cout << "\n---------------------ROUND[" << i << "]--------------------------\n";

		round(player, computer);

		enWinOrLose check = checkwin(computer.RPS, player.RPS);

		if (check == enWinOrLose::win)
		{
			computer.wintimes++;
		}
		if (check == enWinOrLose::lose)
		{
			player.wintimes++;
		}

		cout << "\n--------------------------------------------------------\n";
	}

	printResults(player, computer);
}

void playGame(stPlayer &player, stPlayer &computer)
{
	char Playagain;
	do {
		playrounds(player, computer);

		cout << tab(3) << "\nDo want to play again : (Y/y)for continue" << endl;
		cin >> Playagain;

	} while (Playagain == 'y' || Playagain == 'Y');
}

int main()
{
	srand((unsigned)time(NULL));
	stPlayer player, computer;

	playGame(player, computer);

	return 0;
}
