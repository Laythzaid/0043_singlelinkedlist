#include <iostream>
using namespace std;


class node
{
public:
	int val;
	node* next;


};
class Linkedlist
{
	node* Start;

public:
	Linkedlist()
	{
		Start = NULL;
	}

	void AddNode()
	{
		int num;
		cout << "Enter the value of the Node : ";
		cin >> num;

		node* nodeBaru = new node;
		nodeBaru->val = num;

		if (Start == NULL || num <= Start->val)
		{
			if ((Start != NULL) && (num == Start->val))
			{
				cout << "\n Duplikasi the value tidak diijinkan\n ";
				return;
			}

			nodeBaru->next = Start;
			Start = nodeBaru;
			return;
		}

		node* previous = Start;
		node* current = Start;


}