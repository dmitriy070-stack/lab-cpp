#include <iostream>    
#include <vector>       
#include <algorithm>    
#include <string>       

using namespace std;    

struct Student          
{
    string surname;     
    string name;        
    int age;            
    double avg;         
};                      


void printStudents(const vector<Student>& s)
{
    for (const auto& st : s)                    
    {
        cout << st.surname << " " << st.name    
             << ", age: " << st.age             
             << ", avg: " << st.avg << "\n";    
    }
    cout << "\n";                               
}

int main()
{
    
    vector<Student> s =
    {
        {"Ivanov", "Petr", 19, 4.5},
        {"Petrov", "Alexey", 18, 4.8},
        {"Ivanov", "Anna", 19, 4.9},
        {"Sidorov", "Dmitry", 18, 4.2}
    };

    
    sort(s.begin(), s.end(),                    
         [](const Student& a, const Student& b) 
         {
             return a.avg > b.avg;              
         });
    cout << "1. Sorted by avg (descending):\n"; 
    printStudents(s);                           
    
    sort(s.begin(), s.end(),
         [](const Student& a, const Student& b)
         {
             if (a.surname != b.surname)        
             {
                 return a.surname < b.surname;  
             }
             return a.name < b.name;            
         });
    cout << "2. Sorted by surname, then name:\n";
    printStudents(s);

    
    sort(s.begin(), s.end(),
         [](const Student& a, const Student& b)
         {
             if (a.age != b.age)                
             {
                 return a.age < b.age;          
             }
             return a.avg > b.avg;              
         });
    cout << "3. Sorted by age, then avg (descending):\n";
    printStudents(s);

    return 0;                                   
}