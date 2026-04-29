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


		while ((current != NULL) && (num >= current->val))
		{
			if (num == current->val)
			{
				cout << " Duplikasi the value tidak diijinkan\n\n";
				return;
			}
			previous = current;
			current = current->next;
		}

		nodeBaru->next = current;
		previous->next = nodeBaru;
	}

	bool ListEmpty()
	{
		return (Start == NULL);
	}

	bool Search(int num, node** previous, node** current)
	{
		*previous = Start;
		*current = Start;

		while ((*current != NULL) && (num != (*current)->val))
		{
			*previous = *current;
			*current = (*current)->next;
		}

		return (*current != NULL);
	}

	bool delNode(int num)
	{
		node* current, * previous;

		if (!Search(num, &previous, &current))
			return false;

		if (current == Start)
			Start = Start->next;
		else
			previous->next = current->next;


		delete current;
		return true;
	}


	void traverse()
	{
		if (ListEmpty())
		{
			cout << "List Empty\n";
		}
		else
		{
			cout << "\nData didalam list adalah\n";

			node* currentNode = Start;
			while (currentNode != NULL) {

				cout << currentNode->val << endl;
				currentNode = currentNode->next;
			}
			cout << endl;

		}
	}

};
