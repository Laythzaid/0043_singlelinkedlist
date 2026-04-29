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
int main()
{
	Linkedlist mhs;
	int nim;
	char ch;

	do
	{
		cout << "\nMenu" << endl;
		cout << "1. Menambah data kedalam list" << endl;
		cout << "2. Menghapus data dari dalam list" << endl;
		cout << "3. Menampilkan semua data didalam list" << endl;
		cout << "4. Mencari data dalam list" << endl;
		cout << "5. Keluar (Exit)" << endl;
		cout << "Masukkan pilihan (1-5): ";
		cin >> ch;

		switch (ch)
		{
		case '1':
		{
			mhs.AddNode();
			break;
		}

		case '2':
		{
			if (mhs.ListEmpty())
			{
				cout << "\nList Kosong\n";
				break;
			}
			cout << "\nMasukkan no mahasiswa yang akan dihapus: ";
			cin >> nim;
			if (mhs.delNode(nim) == false)
				cout << "\nData tidak ditemukan\n";
			else
				cout << "\nData dengan nomor mahasiswa " << nim << " berhasil dihapus\n";
		}
		break;

		case '3':
		{
			mhs.traverse();
		}
		break;
		case '4':

		{
			if (mhs.ListEmpty() == true)

			{
				cout << "List is empty\n";
				break;
			}
			node* previous, * current;
			cout << endl;
			cout << "Masukkan no mahasiswa yang dicari : ";
			cin >> nim;
			if (mhs.Search(nim, &previous, &current) == false)
			{
				cout << endl << "Data tidak ditemukan " << endl;
			}
			else
			{
				cout << endl << " Data ditmeukan " << endl;
				cout << "\n No Mahasiswa: " << current->val << endl;
				cout << endl;
			}
		}
		break;

		case '5':
		{}
		break;

		default:
		{
			cout << "pilihan salah !." << endl;
		}
		break;
		}
	} while (ch != '5');
	return 0;
}