#include<bits/stdc++.h>
using namespace std;
class Student {
public:
    int id;
    string name;
    char section;
    int marks;
};

int main() {
    int a;
    cin >> a;

    for (int i = 0; i < a; i++) {
        
        Student arr[3];

        for (int i = 0; i < 3; i++) {
            cin >> arr[i].id >> arr[i].name >> arr[i].section >> arr[i].marks;
        }
       
        Student hiest = arr[0];
    
        for (int i = 1; i < 3; i++) {
           if (arr[i].marks > hiest.marks) {
                hiest = arr[i];
            }
            else if (arr[i].marks == hiest.marks) {
                if (arr[i].id < hiest.id) {
                    hiest = arr[i];
                }
            }
        }
        cout << hiest.id << " " << hiest.name << " " 
             << hiest.section << " " << hiest.marks << endl;
    }

    return 0;
}