#include <iostream>
#include <limits>
#include <algorithm>
using namespace std;
class student
{
private:
    int stuId;
    string stuName;
    string course;
    student *prev, *next;

public:
    void addStudent();
    void removeStudent();
    void searchStudent();
    void updateStuRecord();
    void filterStudent();
};
student *firstStu = NULL, *lastStu = NULL;

void student::addStudent()
{
    student *newStu = new student;
    student *temp = firstStu;
    if (newStu == NULL)
    {
        cout << "\n\nStudent record can not added\n";
        return;
    }
    cout << "\nEnter student ID: ";
    cin >> newStu->stuId;
    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    cout << "Enter student name: ";
    getline(cin, newStu->stuName);
    cout << "Enter student course: ";
    getline(cin, newStu->course);
    if (firstStu == NULL)
    {
        newStu->prev = NULL;
        newStu->next = NULL;
        firstStu = newStu;
        lastStu = newStu;
        cout << "\nStudent successfully added\n";
        return;
    }
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    newStu->prev = temp;
    newStu->next = NULL;
    temp->next = newStu;
    lastStu = newStu;
    cout << "\nStudent successfully added\n";
}

void student::removeStudent()
{
    if (firstStu == NULL)
    {
        cout << "\nThere is no record\n";
        return;
    }
    int id;
    student *firstTemp = firstStu->next;
    student *firstTemp1 = firstStu;
    student *lastTemp = lastStu->prev;
    student *lastTemp1 = lastStu;    
    cout << "\n\nFor removing student record";
    cout << "\nEnter student ID: ";
    cin >> id;
    if (firstTemp1->stuId == id)
    {
        if (firstTemp == NULL)
        {
            firstStu = firstTemp1->next;
            delete firstTemp1;
            cout << "\nStudent removed successfully\n";
            return;
        }
        else
        {
            firstTemp->prev = NULL;
            firstStu = firstTemp1->next;
            free(firstTemp1);
            cout << "\nStudent removed successfully\n";
            return;
        }
    }
    if ((lastTemp1->stuId == id))
    {
        lastTemp->next = NULL;
        lastStu = lastTemp;
    delete lastTemp1;
        cout << "\nStudent removed successfully\n";
        return;
    }
    while ((firstTemp != NULL) || (lastTemp != NULL))
    {        
        if ((id == firstTemp->stuId))
        {
            firstTemp->next->prev = firstTemp->prev;
            firstTemp1->next = firstTemp->next;
            delete firstTemp;
            cout << "\nStudent removed successfully\n";
            return;
        }
        else if ((lastTemp->stuId == id))
        {
            lastTemp1->prev = lastTemp->prev;
            lastTemp->prev->next = lastTemp->next;
            delete lastTemp;
            cout << "\nStudent removed successfully\n";
            return;
        }
        firstTemp = firstTemp->next;
        firstTemp1 = firstTemp1->next;
        lastTemp = lastTemp->prev;
        lastTemp1 = lastTemp1->prev;
    }
    cout << "\nStudent record is not found\n\n";
}

void student::searchStudent()
{
    if (firstStu == NULL)
    {
        cout << "\nThere is no record\n\n";
    }
    int id;
    student *firstTemp = firstStu;
    student *lastTemp = lastStu;    
    cout << "\n\nFor searching student record";
    cout << "\nEnter student ID: ";
    cin >> id;
    cout << "\n  ID\tName\t  Course\n";
    while (firstTemp != NULL || lastTemp != NULL)
    {
        if (firstTemp->stuId == id)
        {
            cout << " " << firstTemp->stuId << "\t" << firstTemp->stuName << "     " << firstTemp->course << endl;
            return;
        }
        else if (lastTemp->stuId == id)
        {
            cout << " " << lastTemp->stuId << "\t" << lastTemp->stuName << "     " << lastTemp->course << endl;
            return;
        }
        firstTemp = firstTemp->next;
        lastTemp = lastTemp->prev;
    }
    cout << "\nStudent record is not found\n";
}

void student::updateStuRecord()
{
    if (firstStu == NULL)
    {
        cout << "\nThere is no record\n\n";
    }
    int id, choose;
    cout << "\n\nFor updating student record";
    cout << "\nEnter student ID: ";
    cin >> id;
    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    student *cur = firstStu;
    while (cur != NULL) {
        if (cur->stuId == id) {
            cout << "\nYou can change only name and course name\n";
            cout << "Press 1 to change name\n";
            cout << "Press 2 to change course name\n";
            bool valid = false;
            while (!valid) {
                cout << "Choose any option :";
                cin >> choose;
                cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                switch (choose) {
                case 1:
                    cout << "Enter new name: ";
                    getline(cin, cur->stuName);
                    cout << "\nName is successfully updated\n";
                    valid = true;
                    break;
                case 2:
                    cout << "Enter new course name: ";
                    getline(cin, cur->course);
                    cout << "\nCourse name is successfully updated\n";
                    valid = true;
                    break;
                default:
                    cout << "Invalid option try again\n";
                }
            }
            return;
        }
        cur = cur->next;
    }
    cout << "\nStudent record is not found\n";
}

void student::filterStudent()
{
    if (firstStu == NULL)
    {
        cout << "\nThere is no record\n\n";
    }
    int id;
    student *firstTemp = firstStu;
    string stuCourse;
    cout << "\n\nFor filtering student record";
    cout << "\nEnter course: ";
    getline(cin, stuCourse);
    cout << "\n  ID\tName\t     Course\n";
    bool found = false;
    auto trim = [](string s) {
        size_t start = s.find_first_not_of(" \t\n\r");
        size_t end = s.find_last_not_of(" \t\n\r");
        return (start == string::npos) ? "" : s.substr(start, end - start + 1);
    };
    string filterCourse = trim(stuCourse);
    while (firstTemp != NULL)
    {
        string curCourse = trim(firstTemp->course);
        string fc = filterCourse, cc = curCourse;
        transform(fc.begin(), fc.end(), fc.begin(), ::tolower);
        transform(cc.begin(), cc.end(), cc.begin(), ::tolower);
        if (fc == cc)
        {
            cout << " " << firstTemp->stuId << "\t" << firstTemp->stuName << "      " << firstTemp->course << endl;
            found = true;
        }
        firstTemp = firstTemp->next;
    }
    if (!found)
        cout << "\nStudent record is not found\n";
}

int main()
{
    int choose;    
    cout << "\n\n****WELCOME TO STUDENT MANAGEMENT SYSTEM PROJECT*****\n";
    do
    {
        cout << "\nPress 1 for Add Student\n";
        cout << "Press 2 for Remove Student\n";
        cout << "Press 3 for Search Student\n";
        cout << "Press 4 for Update Student\n";
        cout << "Press 5 for Filter Student\n";
        cout << "Press 6 for Exit\n";
    again:
        cout << "Please choose any option: ";
        cin >> choose;
    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        student tempStu;
        switch (choose)
        {
        case 1:
            tempStu.addStudent();
            break;
        case 2:
            tempStu.removeStudent();
            break;
        case 3:
            tempStu.searchStudent();
            break;
        case 4:
            tempStu.updateStuRecord();
            break;
        case 5:
            tempStu.filterStudent();
            break;
        case 6:
            break;
        default:
            cout << "\nInvalid option please try again\n\n";
            goto again;
            break;
        }
    } while (choose != 6);
    return 0;
}