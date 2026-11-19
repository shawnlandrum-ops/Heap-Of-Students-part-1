#include<string>
#include<iostream>

class student{
    private:
        std::string fName;
        std::string lName;
        int credHours;
    public:
        student();
        student(std::string fName,std::string lName,int credHours);
        std::string getFName();
        std::string getLName();
        int getCredHours();
        void setFName(std::string fName);
        void setLName(std::string lName);
        void setCredHours(int credHours);


};
student::student{
    
};

class address{
    private:
        std::string street;
        std::string city;
        std::string state;
        int zip;
    public:
        address();
        address(std::string street,std::string city,std::string state,int zip);
        std::string getAddress();
        std::string getCity();
        int getZip();

};

class dates{
    private:
        std::string DOB;
        std::string gradDate;
    public:
        dates();
        dates(std::string DOB,std::string gradDate);

}

