#include<iostream>
#include<queue>
#include<string>
using namespace std;

class Student{
    public:
    string name;
    int marks;

    Student(string name , int marks){
        this->name = name;
        this->marks = marks;
    }

    bool operator < (const Student &obj) const{
        return this->marks > obj.marks;
    }
};

int main(){
    priority_queue<Student> pq;

    pq.push(Student("utkarsh", 99));
    pq.push(Student("ram", 100));
    pq.push(Student("shyam", 85));

    while(!pq.empty()){
        cout << pq.top().name << " marks: " << pq.top().marks << endl;
        pq.pop();
    }

    return 0;
}
