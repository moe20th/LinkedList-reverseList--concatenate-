#include <iostream>
#include "LinkedList.h"
using namespace std;

int main() {
	LinkedList l1;
	l1.appendNode(10);
	l1.appendNode(20);
	l1.appendNode(30);
	l1.appendNode(40);
	l1.appendNode(50);
	l1.display();
    l1.reverseList(l1.getHeadNode());
    l1.display();
    l1.reverseList(l1.getHeadNode());
    cout << "=====\n";
/////////////////////////////////////////

	LinkedList l2;
	l2.appendNode(60);
	l2.appendNode(70);
	l2.appendNode(80);
	l2.appendNode(90);
	l2.appendNode(100);

	l2.display();
	l1.concatenate(l1.getHeadNode(), l2.getHeadNode());
	l1.display();

}









