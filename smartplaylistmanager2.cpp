#include <iostream>
#include <vector>
using namespace std;

class Node { 
    public:
        int data;
        Node* next;
        Node* prev;

        Node(int val) {
            data = val;
            next = nullptr;
            prev = nullptr;
        }
};

class DoublyLinkedList {
    public:
        Node* head;
        Node* tail;
        int size;

        DoublyLinkedList() {
            head = tail = nullptr;
            size = 0;
        }

        void VectorToLinkedList(vector<int> nums) {
            int n = nums.size();
            for(int i=0; i<n; i++) {
                Node* newNode = new Node(nums[i]);
                if(head == nullptr) {
                    head = tail = newNode;
                }
                else {
                    tail->next = newNode;
                    newNode->prev = tail;
                    tail = newNode;
                }
                size++;
            }
        }
        void playbackMenu() {
            if (head == nullptr) {
                cout << "Playlist is empty!" << endl;
                return;
            }

            Node* currentSong = head;
            int choice = 0;

            while (true) {
                cout << "SMART PLAYLIST" << endl;
                cout << "Currently Playing Song ID: " << currentSong->data << endl;
                cout << "1. Next Song" << endl;
                cout << "2. Previous Song" << endl;
                cout << "3. Exit" << endl;
                cout << "Choice: ";
                cin >> choice;

                if (choice == 1) {
                    if (currentSong->next != nullptr) {
                        currentSong = currentSong->next;
                    } else {
                        cout << "You are at the end of the playlist!" << endl;
                    }
                } 
                else if (choice == 2) {
                    if (currentSong->prev != nullptr) {
                        currentSong = currentSong->prev;
                    } else {
                        cout << "[WARNING]: You are already at the beginning of the playlist!" << endl;
                    }
                } 
                else if (choice == 3) {
                    break;
                } 
                else {
                    cout << "Invalid choice. Please try again." << endl;
                }
                cout << endl; 
            }
        }

        void Deletion() {
            Node* current = head;
            while(current != nullptr) {
                Node* cache = current->next;
                delete(current);
                current = cache;
            }
            head = tail = nullptr;
            size = 0;
        }
};

int main() {
    vector<int> arr = {104, 201, 303, 405, 506};
    DoublyLinkedList ll;
    ll.VectorToLinkedList(arr);
    ll.playbackMenu();
    ll.Deletion();

    return 0;
}