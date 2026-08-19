#include <iostream>

using namespace std;
class Student{
    private:
std:: string Complextion;
int Age;
public:
Student(string complextion, int age){
Complextion= complextion;
Age= age;
};
//to retrive completion of the students
 string getComplextion(){
return Complextion;
};
// to retrieve the age
int getAge(){
return Age;
};
//studeent introduction
void displayStudentinfo(){
cout<< "I am "<<Complextion<<" in complextion and " << Age<<" years old."<<endl;
};
void great(){
    cout<<Name<<"!welcome"<<endl;
}
};
class Graduate:public Student{
private:
 int yearOfGraduation;
 std:: string degree;
public:
    Graduate( string complextion, int age): Student( complextion, age){


    }
void displayStudentinfo(){
cout<< "I am "<<Complextion<<" in complextion and " << Age<<" years old.i am a Graduate'"<<endl;
};
};

int main()
{
    Student vanessa=Student ( "fair", 17);
    vanessa.displayStudentinfo();
    //insance of student class
    Student dera= Student ("dark",18);
    dera.displayStudentinfo();


    return 0;
}


