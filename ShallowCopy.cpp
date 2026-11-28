#include<iostream>

// // Agar new Keyword ya pointer se class ya vairable banayi toh shallow copy hogi phir deep copy nhi hoga


using namespace std;
class Student {
    public:
    string name;
    int rollno;
    float cgpa;
   
    Student(string name,int rollno,float cgpa){
        this->name=name;
        this->rollno=rollno;
        this->cgpa=cgpa;
    }
     

    void print(){
        cout<<name<<endl<<rollno<<endl<<cgpa;
    }
};
int main(){
Student *s1=new Student("Divyansh",45,8.9);
Student *s2=s1;
s2->name="Rohan";
    s2->rollno=23;
    s1->print();
    s2->print();

// (ii)    // copy constructor 
    Student*s3=s1;
    s3->name="Raman";
    s1->print();
    s2->print();


}



// **********************************************other exmaple


#include<iostream>
using namespace std;

class Student {
public:
    string name;
    int *age;

    Student(string name, int age) {
        this->name = name;
        this->age = new int(age);
    }
};

int main() {

    Student s1("Divyansh", 21);

    Student s2 = s1;  // Shallow Copy
     s2.name="RadheShyam";
    *s2.age=45;
   
    cout << s1.name << endl;   // output  Divyansh
    cout << *s1.age << endl;     // here pointer pass so age 45
  
    cout << s2.name << endl;       //output RadheShyam
    cout << *s2.age << endl;       //45

    return 0;
}