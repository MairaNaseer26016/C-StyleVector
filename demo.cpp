#include<iostream>
#include"Vector.h"
using namespace std;

struct Student {
    int id;
    float cgpa;
};

int main() {
    Vector students;
    if (create(&students, sizeof(Student)) == 0) {
        cout<<"Vector creation failed."<<endl;
        return 1;
    }
    int choice;
    do {
        cout<<"---------- STUDENT RECORDS MANAGEMENT ----------"<<endl;
        cout<<"1. Add Student"<<endl;
        cout<<"2. Display Student"<<endl;
        cout<<"3. Search Student"<<endl;
        cout<<"4. Delete Student"<<endl;
        cout<<"5. Exit"<<endl;

        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice) {
            case 1: {
                Student s;
                cout<<"Enter Student ID: ";
                cin>>s.id;
                cout<<"Enter CGPA: ";
                cin>>s.cgpa;

                if (push(&students, &s) == 1) {
                    cout<<"Student has been added successfully."<<endl;
                }
                else {
                    cout<<"Failed to add student."<<endl;
                }
                break;
            }
            case 2: {
                if (size(&students) == 0) {
                    cout<<"No records found."<<endl;
                }
                else {
                    Student s;
                    cout<<"---------- Student Records ----------"<<endl;

                    for (int i = 0; i < size(&students); i++) {
                        get(&students, i, &s);
                        cout<<"Student ID: "<<s.id<<"   "<<"CGPA: "<<s.cgpa<<endl;
                    }
                }
                break;
            }

            case 3: {
                int searchid;
                bool found = false;
                Student s;
                cout<<"Enter the ID you are looking for: ";
                cin>>searchid;

                for (int i = 0; i < size(&students); i++) {
                    get(&students, i, &s);
                    if (s.id == searchid) {
                        cout<<"Student has been found."<<endl;
                        cout<<"Student ID: "<<s.id<<"   "<<"CGPA: "<<s.cgpa<<endl;
                        found = true;
                        break;
                    }
                }
                if (found == false) {
                    cout<<"Student ID not found."<<endl;
                }
                break;
            }

            case 4: {
                int deleteId;
                bool found = false;
                Student s;
                cout<<"Enter the ID you want to delete: ";
                cin>>deleteId;

                for (int i = 0; i < size(&students); i++) {
                    get(&students, i, &s);
                    if (s.id == deleteId) {
                        if (remove(&students, i) == 1) {
                            cout<<"Student has been removed successfully."<<endl;
                        }
                        else {
                            cout<<"Failed to remove student."<<endl;
                        }
                        found = true;
                        break;
                    }
                }
                if (found == false) {
                    cout<<"Student ID not found."<<endl;
                }
                break;
            }

            case 5: cout<<"Program exited."<<endl;
                break;

            default: cout<<"Invalid choice."<<endl;
        }
    } while(choice != 5);

    destroy(&students);
    return 0;
}