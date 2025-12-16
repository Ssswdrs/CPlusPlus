#include<iostream>
#include<string>
using namespace std;

class Shop{
          private:
           string name;
           double totalScore;
           int voter;
           public:
                  Shop () {}
                  Shop (string name);
           string getName();
             void setName(string);
           double getRating();
             void vote(int score);
             void vote(int scores[], int N);
                  string toString();
};

string Shop::getName(string getter){
	name = getter;
};

int main() {
	Shop s1("Kinza");
	s1.setName("Wow Kinza");
	cout << s1.toString() << endl;
	Shop * s2 = new Shop("Aroy");

	s2->vote(4);
	int scores[] = {2, 3, 8, 4}; // 8 is ignored!
	s2->vote(scores, 4);
	cout << s2->toString() << endl;
	delete s2;

	return 0;
}
