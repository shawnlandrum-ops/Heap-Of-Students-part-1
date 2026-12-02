#include <chrono>
#include <iostream>
#include <string>
#include <sstream>
#include <fstream>

class Student {
private:
    std::string* FName;
    std::string* LName;
    int* credHrs;
    std::string* DOB;
    std::string* GDate;
public:
    Student(std::string FName,std::string LName,int credHrs,std::string DOB, std::string GDate);
    ~Student();

    std::string getFName();
    std::string getLName();
    int getCredHrs();
    std::string getDOB();
    std::string getGDate();
    void setFName(std::string FName);
    void setLName(std::string LName);
    void setCredHrs(int credHrs);
    void setDOB(std::string DOB);
    void setGDate(std::string GDate);
};

std::string Student::getFName() {
    return *FName;
}
std::string Student::getLName() {
    return *LName;
}
int Student::getCredHrs() {
    return *credHrs;
}
std::string Student::getDOB() {
    return *DOB;
}
std::string Student::getGDate() {
    return *GDate;
}

Student::Student(std::string FName,std::string LName,int credHrs,std::string DOB,std::string GDate) {
    Student::FName = new std::string(FName);
    Student::LName = new std::string(LName);
    Student::credHrs = new int(credHrs);
    Student::DOB = new std::string(DOB);
    Student::GDate = new std::string(GDate);
}

Student::~Student() {
    delete FName;
    delete LName;
    delete credHrs;
    delete DOB;
    delete GDate;
}

class Address {
private:
    std::string* street;
    std::string* city;
    std::string* state;
    int* zip;
public:
    Address(std::string street, std::string city, std::string state, int zip);
    ~Address();
};

Address::Address(std::string street, std::string city, std::string state, int zip) {
    Address::street = new std::string(street);
    Address::city = new std::string(city);
    Address::state = new std::string(state);
    Address::zip = new int(zip);
}

Address::~Address() {
    delete street;
    delete city;
    delete state;
    delete zip;
}

class Dates {
private:
    int* day;
    int* month;
    int* year;
public:
    Dates(int day, int month, int year);
    ~Dates();
};

Dates::Dates(int day, int month, int year) {
    Dates::day = new int(day);
    Dates::month = new int(month);
    Dates::year = new int(year);
}

Dates::~Dates() {
    delete day;
    delete month;
    delete year;
}
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.

    const auto lang = "C++";

    std::string fileFName;
    std::string fileLName;
    std::string fileDOBday, fileGradDay, fileDOBmonth, fileDOByear, fileGradMonth, fileGradYear;
    std::string fileDOB;
    std::string fileGradDate;
    std::string fileCredHrs;
    int credHrs;

    int DOBday,gradDay;
    int DOBmonth,gradMonth;
    int DOByear,gradYear;

    std::string street;
    std::string city;
    std::string state;
    std::string fileZip;
    int zip;

    std::ifstream file;
    std::stringstream ss;

    std::stringstream convertA;
    std::stringstream convertB;
    std::stringstream convertC;
    std::stringstream convertD;
    std::stringstream convertE;


    file.open("students.txt");
    std::string line;

    while (std::getline(file, line)) {
        ss.clear();
        ss.str("");
        convertA.clear();
        convertB.clear();
        convertC.clear();
        convertD.clear();
        convertE.clear();
        convertA.str("");
        convertB.str("");
        convertC.str("");
        convertD.str("");
        convertE.str("");

        //read line
        ss.str(line);

        //student data inline order
        getline(ss,fileFName,',');
        getline(ss,fileLName,',');
        getline(ss,street,',');
        getline(ss,city,',');
        getline(ss,state,',');
        getline(ss,fileZip,',');
        getline(ss,fileDOB,',');
        /*
        getline(ss,fileDOBday,'/');
        getline(ss,fileDOBmonth,'/');
        getline(ss,fileDOByear,',');*/
        getline(ss,fileGradDate,',');
        /*
        getline(ss,fileGradDay,'/');
        getline(ss,fileGradMonth,'/');
        getline(ss,fileGradYear,',');*/
        getline(ss,fileCredHrs,',');

        convertA<<fileZip;
        convertA>>zip;
        convertB<<fileCredHrs;
        convertB>>credHrs;
        //use twice
        /*
        convertC<<fileDOBday;
        convertC>>DOBday;
        convertD<<fileDOBmonth;
        convertD>>DOBmonth;
        convertE<<fileDOByear;
        convertE>>DOByear;

        convertC.clear();
        convertD.clear();
        convertE.clear();
        convertC.str("");
        convertD.str("");
        convertE.str("");

        convertC<<fileGradDay;
        convertC>>gradDay;
        convertD<<fileGradMonth;
        convertD>>gradMonth;
        convertE<<fileGradYear;
        convertE>>gradYear;*/

        Address* a = new Address(street,city,state,zip);
        //Dates date(day,month,year);
        Student* s=new Student(fileFName,fileLName,credHrs,fileDOB,fileGradDate);

        

        delete a;
        delete s;

    }

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}