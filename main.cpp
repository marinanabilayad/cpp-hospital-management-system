#include <iostream>
#include <string>
#include <vector>
#include<fstream>

using namespace std;

vector<int> docIDList;
vector <int> nIDList;
class Doctors
{
protected:
    string first_name;
    string second_name;
    int id;
    string specialization;
    int age;

public:
    Doctors () : first_name(" "),second_name(" "),id(0),specialization(" "),age(0)
    {

    }

    void setName1 (string first_name)
    {
       if (!first_name.empty())
       {
           this->first_name=first_name;
       }
    }

    void setName2 (string second_name)
    {
        if (!second_name.empty())
       {
           this->second_name=second_name;
       }
    }

    void setID (int id)
    {
        if(id<0)
        {
            this->id=-id;
        }
        else
        {
            this->id=id;
        }
    }

    void setSpecialization (string specialization)
    {
        if (!specialization.empty())
        {
            this->specialization=specialization;
        }
    }

    void setAge (int age)
    {
        if (age>=18 && age<=60)
        {
            this->age=age;
        }
    }
    string getName1 ()
    {
        return first_name;
    }

    string getName2()
    {
        return second_name;
    }

    int getID ()
    {
        return id;
    }

    string getSpecialization ()
    {
        return specialization;
    }

    int getAge()
    {
        return age;
    }

    void InputDocInfo()
    {
        string inputName1;
        do
        {

            cout<<"Enter doctor first name: ";
            cin>>inputName1;
            if (inputName1.empty())
            {
                cout<<" First name cannot be empty!"<<endl;
            }
        }
        while (inputName1.empty());
        setName1(inputName1);

        string inputName2;
        do
        {

            cout<<"Enter doctor second name: ";
            cin>>inputName2;
            if (inputName2.empty())
            {
                cout<<" Second name cannot be empty!"<<endl;
            }
        }
        while (inputName2.empty());
        setName2(inputName2);

        int inputID;
        bool ValidID=false;
        do
        {
            ValidID=true;
            cout<<"Enter doctor ID: ";
            cin>>inputID;
            cin.ignore();
            if (inputID<=0)
            {
                ValidID=false;
                cout<<"Invalid ID!"<<endl;
            }
            for (unsigned int i=0;i<docIDList.size();i++)
            {
                if (inputID==docIDList[i])
                {
                    ValidID=false;
                    cout<<"Invalid! ID is already taken!"<<endl;
                    break;
                }
            }
            if(ValidID==true)
            {
                for (unsigned int j=0;j<nIDList.size();j++)
                {
                    if (inputID==nIDList[j])
                {
                    ValidID=false;
                    cout<<"Invalid! ID is already taken!"<<endl;
                    break;
                }
                }
            }
            if (ValidID==true)
            {
                docIDList.push_back(inputID);
            }
        }
        while (!ValidID);
        setID(inputID);

     string Spec[24]={"Emergency Medicine", "General Practice", "Internal Medicine", "General Surgery",
    "Critical Care Medicine", "Pediatrics", "Obstetrics and Gynecology", "Cardiology",
    "Neurology", "Orthopedic Surgery", "Diagnostic Radiology", "Laboratory Medicine",
    "Medical Oncology", "Psychiatry", "Dermatology", "Otorhinolaryngology", "Urology",
    "Nephrology", "Gastroenterology", "Anesthesiology", "Physical Therapy", "Dentistry",
    "Clinical Nutrition", "Pharmacy"};
        bool validSpec=false;
        string inputSpecialization;
        do
        {
            cout<<"Enter doctor specialization: ";
            getline(cin,inputSpecialization);
            for (int i=0;i<24;i++)
            {
                if (inputSpecialization==Spec[i])
                {
                    validSpec=true;
                    break;
                }

            }
             if (validSpec==false)
             {
                 cout<<"Invalid Specialization"<<endl;
             }


        }
        while (validSpec==false);
        setSpecialization(inputSpecialization);

        int inputAge;
        do
        {
            cout<<"Enter doctor age (Age range from 18 to 60): ";
            cin>>inputAge;
            if (inputAge<18 || inputAge>60)
            {
            cout<<"Invalid Age!"<<endl;
            }
        }
        while (inputAge<18 || inputAge>60);
        setAge(inputAge);
    }


    void CalcWorkingHours()
    {
        int workingHours;
        if (age<18 || age>60)
        {
            workingHours=0;

        }
        else if (age>=18 && age<=30)
        {
            workingHours=10;
            cout<<"Doctor working hours: "<<workingHours<<endl;

        }
        else if (age>30 && age<=50)
        {
            workingHours=8;
            cout<<"Doctor working hours: "<<workingHours<<endl;

        }
        else if (age>50 && age<=60)
        {
            workingHours=5;
            cout<<"Doctor working hours: "<<workingHours<<endl;

        }
    }
    int CalcWorkingHours_File ()
    {
        int workingHours_F;
        if (age<18 || age>60)
        {
            workingHours_F=0;

        }
        else if (age>=18 && age<=30)
        {
            workingHours_F=10;

        }
        else if (age>30 && age<=50)
        {
            workingHours_F=8;

        }
        else if (age>50 && age<=60)
        {
            workingHours_F=5;

        }
        return workingHours_F;
    }



    void printInfo()
    {
        string docFullName=getName1()+" "+getName2();

        cout<<"--Doctor Information--"<<endl;
        cout<<"Doctor name: "<<"Dr."<<docFullName<<endl;
        cout<<"Doctor ID: "<<getID()<<endl;
        CalcWorkingHours();
    }
};

class Department : public Doctors

   {
   private:
       string DepartmentName;

   public:
    Department(): DepartmentName(" ")
    {

    }
       void setDepartment(string DepartmentName){
       if(!DepartmentName.empty()){
        this->DepartmentName=DepartmentName;
        }
       }
       string getDepartment()
       {
       return DepartmentName;
       }

       void checkDocDepartment(bool print=true){
       string checkDepartmentName;

       if(specialization=="Emergency Medicine"){
        setDepartment("Emergency Department");
        if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}




       }else if(specialization=="General Practice"){
       setDepartment("Outpatient Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}


       }else if(specialization=="Internal Medicine"){
        setDepartment("Inpatient Department");
        if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}


       }else if(specialization=="General Surgery"){
        setDepartment("Surgery Department");
        if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}


       }else if(specialization=="Critical Care Medicine"){
       setDepartment("Intensive Care Unit");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}


       }else if(specialization=="Pediatrics"){
       setDepartment("Pediatrics Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Obstetrics and Gynecology"){
        setDepartment("Obstetrics and Gynecology Department");
        if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Cardiology"){
       setDepartment("Cardiology Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Neurology"){
       setDepartment("Neurology Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Orthopedic Surgery"){
       setDepartment("Orthopedics Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Diagnostic Radiology"){
       setDepartment("Radiology Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Laboratory Medicine"){
       setDepartment("Laboratory Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Medical Oncology"){
       setDepartment("Oncology Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Psychiatry"){
       setDepartment("Psychiatry Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Dermatology"){
       setDepartment("Dermatology Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Otorhinolaryngology"){
       setDepartment("Department of Otorhinolaryngology");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Urology"){
       setDepartment("Urology Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Nephrology"){
       setDepartment("Nephrology Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Gastroenterology"){
       setDepartment("Gastroenterology Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Anesthesiology"){
       setDepartment("Anesthesiology Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Physical Therapy"){
       setDepartment("Physiotherapy Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Dentistry"){
       setDepartment("Dental Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Clinical Nutrition"){
       setDepartment("Nutrition and Dietetics Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else if(specialization=="Pharmacy"){
       setDepartment("Pharmacy Department");
       if (print) {cout<<"Doctor Department: "<<getDepartment()<<endl;}



       }else {
           setDepartment(" ");

       }

    }
       void printInfo()
       {
       Doctors::printInfo();
       checkDocDepartment(true);

       }

       string printdocInfoFILE()
       {
           checkDocDepartment(false);
           string docinfo;
           string docFULL_NAME=getName1()+" "+getName2();
           docinfo=string("Doctor name:")+" "+"Dr."+docFULL_NAME+"\n";
           docinfo+=string("Doctor ID:")+" "+to_string(getID())+"\n";
           docinfo+=string("Doctor age:")+" "+to_string(getAge())+"\n";
           docinfo+=string("Doctor department:")+" "+getDepartment()+"\n";
           docinfo+=string("Doctor age:")+" "+to_string(CalcWorkingHours_File())+"\n";
           docinfo+="\n___________________________________________\n";

           return docinfo;


       }
};



vector<Department> docsList;

void DocFile()
{
    ofstream docFile("DoctorDetails.txt");
    if (docFile.is_open())
    {
        for (unsigned int i=0;i<docsList.size();i++)
        {
            docFile<<docsList[i].printdocInfoFILE();
        }
        cout<<"// Doctor(s) added to DoctorDetails file successfully! //"<<endl;
        docFile.close();
    }
    else
    {
        cout<<"// Unable to create a file for doctor details! Try again later! //"<<endl;
    }
}

void AddOneDoctor()
{
    Department dep1;
    dep1.InputDocInfo();
    docsList.push_back(dep1);
    cout<<"Doctor is added successfully!"<<endl;
    cout<<"Doctor needed details:-"<<endl;
    dep1.CalcWorkingHours();
    dep1.checkDocDepartment(true);
    DocFile();
}

void AddSeveralDoctors()
{
    int numDoctors;
    cout<<"Number of doctors: ";
    do
    {
        cin>>numDoctors;


    }
    while (numDoctors<0);
    Department* depA=new Department[numDoctors];
    for (int i=0;i<numDoctors;i++)
    {

        cout<<"** Enter doctor number"<<"("<<i+1<<") information **"<<endl;
        depA[i].InputDocInfo();
        docsList.push_back(depA[i]);
        cout<<"Doctor is added successfully!"<<endl;






    }
     DocFile();
   for (int i=0;i<numDoctors;i++)
    {

        cout<<"doctor number"<<"("<<i+1<<") needed details:-"<<endl;
        depA[i].CalcWorkingHours();
        depA[i].checkDocDepartment(true);

    }

    delete []depA;

}




void ShowDoctors()
{

    if (docsList.empty())
    {
        cout<<"No doctors are added yet!"<<endl;
    }

    for(unsigned int i=0;i<docsList.size();i++)
    {
       docsList[i].printInfo();
    }
}

void docMenu()
{
    int X;
    do
    {
   cout<<"======================="<<endl;
         cout<<"__ Doctor Menu __"<<endl;
    cout<<"1: Add a new doctor"<<endl;
    cout<<"2: Add new several doctors at once"<<endl;
    cout<<"3: Display information of all doctors"<<endl;
    cout<<"4: Return to the Hospital Main Menu"<<endl;
    cout<<"======================"<<endl;
    cout<<"Enter choice: ";
    cin>>X;


    switch (X)
    {
      case 1: AddOneDoctor();
           break;
    case 2: AddSeveralDoctors();
         break;
    case 3: ShowDoctors();
         break;
    case 4: cout<<"Exiting Doctor Menu..."<<endl;
            cout<<"Returning to Hospital Main Menu..."<<endl;
         return;
    default: cout << "Invalid choice! Returning to Hospital Main Menu..." << endl;

    }

    }
    while (X==1 || X==2 || X==3 || X==4);

}

void StartDocs()
{
  docMenu();

}



class Nurse {
private:
    int id;
    string name;

public:
    Nurse(int i, string n) {
        id = i;
        name = n;
    }

    int getID()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    void display() {
        cout << "Name of nurse: " << getName() << endl;
        cout << "Nurse ID: " << getID() << endl;
    }

    string printNurseInfoFile()
    {
        string nurseInfo;
        nurseInfo=string("Nurse Name:")+" "+getName()+"\n";
        nurseInfo+=string("Nurse ID:")+" "+to_string(getID())+"\n";
        nurseInfo+="\n_____________________________________________\n";

        return nurseInfo;
    }
};

vector<Nurse> nurses;


void Nfile()
{
    ofstream Nurse_file("NurseDetails.txt");
    if (Nurse_file.is_open())
    {
        for (unsigned int i=0;i<nurses.size();i++)
        {
            Nurse_file<<nurses[i].printNurseInfoFile();
        }
        cout<<"// Nurse added to NurseDetails file successfully! //"<<endl;
        Nurse_file.close();
    }
    else
    {
        cout<<"// Unable to create a file for nurse details! Try again later! //"<<endl;
    }
}


void addNurse() {
    int id;
    bool nValidID;
    string first, last, fullName;

    do
        {

            nValidID=true;
            cout<<"Enter Nurse ID: ";
            cin>>id;
             if (id<=0)
               {
                   nValidID=false;
                   cout<<"Invalid ID!"<<endl;
               }
            for (unsigned int i=0;i<nIDList.size();i++)
            {
               if (id==nIDList[i])
               {
                   nValidID=false;
                   cout<<"Invalid! ID is already taken!"<<endl;
                   break;
               }
               }

            if(nValidID==true)
            {
                for (unsigned int j=0;j<docIDList.size();j++)
                {
                    if (id==docIDList[j])
                    {
                        nValidID=false;
                        cout<<"Invalid! ID is already taken!"<<endl;
                        break;
                    }
                }
            }
              if (nValidID==true)
            {
                nIDList.push_back(id);
            }
        }
        while(!nValidID);

    do
    {
         cout << "Enter Nurse First Name: ";
         cin >> first;
         if (first.empty())
         {
             cout<<"First name cannot be empty!\n";
         }
    }
    while (first.empty());


    do
    {
        cout << "Enter Nurse Last Name: ";
        cin >> last;
        if (last.empty())
        {
            cout<<"Last name cannot be empty!\n";
        }
    }
    while (last.empty());

    fullName = first + " " + last;

    Nurse n(id, fullName);
    nurses.push_back(n);

    cout << "Nurse added successfully.\n";

    Nfile();

}


void viewAllNurses() {
    if (nurses.empty()) {
        cout << "No nurses added yet.\n";
    }
    else {
        cout <<"\nList of Nurses:\n";
        for (unsigned int i = 0; i < nurses.size(); i++) {
            cout<<".....................................\n";
            cout << "Nurse #" << i + 1 << ":\n";
            nurses[i].display();
        }
    }
}


void nurseMenu() {
    int choice = 0;

    do {
        cout<<"=======================================\n";
        cout << "__ Nurse Menu __\n";
        cout << "1. Add Nurse\n";
        cout << "2. View Nurses\n";
        cout<<  "3. Return to the Hospital Main Menu\n";
        cout<<"=======================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1: addNurse();
                 break;
            case 2: viewAllNurses();
                 break;
            case 3: cout<<"Exiting Nurse Menu..."<<endl;
                    cout<<"Returning to Hospital Main Menu..."<<endl;
                 return;
        }

        if (choice!=1 && choice!=2){
            cout<< "Invalid choice! Returning to Hospital Main Menu...\n";
        }


    } while (choice==1 || choice==2 || choice==3);
}




class Emergency_cases {
private:
    string patient_name1;
    string patient_name2;
    string patient_fullName;
    string patient_gender;
    int age;
    int bed;
    int hour;
    int minute;
public:
    Emergency_cases() {
        patient_name1 = " ";
        patient_name2=" ";
        patient_fullName=" ";
        patient_gender = "";
        age = 0;
        bed = 0;
        hour = 0;
        minute = 0;
    }

    void set_patient_info(string n1[],string n2[],string Fn[], string g[], int a[], int b[], int h[], int m[], int i) {
        cout << "Entering Patient Form..."<<endl;


        do
        {
            cout << "Enter patient's first name: ";
            cin>>n1[i];
            if (n1[i].empty())
            {
                cout<<"First name cannot be empty!"<<endl;
            }
        }
        while(n1[i].empty());
        patient_name1=n1[i];

        do
        {
            cout << "Enter patient's second name: ";
            cin>>n2[i];
            if (n2[i].empty())
            {
                cout<<"Second name cannot be empty!"<<endl;
            }
        }
        while(n2[i].empty());
        patient_name2=n2[i];

        Fn[i]=n1[i]+" "+n2[i];
        patient_fullName=Fn[i];


        do {
            cout << "Enter patient's gender (male/female) : ";
            cin >> g[i];
            if((g[i]!="male" && g[i]!="female" && g[i]!="Male" && g[i]!="Female") || g[i].empty())
            {
                cout<<"Invalid gender!"<<endl;
            }
        }
         while ((g[i] != "male" && g[i] != "female" && g[i]!="Male" && g[i]!="Female") || g[i].empty());
         patient_gender=g[i];

        do {
            cout << "Enter patient's age: ";
            cin >> a[i];
            if (a[i]<=0)
            {
                cout<<"Invalid age!"<<endl;
            }
        }
        while (a[i] <= 0);
        age=a[i];


            do
            {
                cout << "Enter patient's entry time hour (0-23) : ";
                cin >> h[i];
                if (!(h[i]>=0 && h[i]<=23))
                {
                    cout<<"Invalid hour number!"<<endl;
                }
            }
            while (!(h[i]>=0 && h[i]<=23));
            hour=h[i];

            do
            {
                cout << "Enter patient's entry time minute (0-59) : ";
                cin >> m[i];
                cin.ignore();
                if (!(m[i]>=0 && m[i]<=59))
                {
                    cout<<"Invalid minute number!"<<endl;
                }
            }
            while (!(m[i]>=0 && m[i]<=59));
            minute=m[i];

            cout << "Entry time: " << h[i] << ":" << m[i] << endl;

        b[i]=i+1;
        bed=b[i];
        cout << "*** Patient bed number: " << b[i]<<" ***"<< endl;
    }

    string getName1()
    {
        return patient_name1;
    }
    string getName2()
    {
        return patient_name2;
    }
    string getFullName()
    {
        return patient_fullName;
    }
    string getGender()
    {
        return patient_gender;
    }
    int getAge()
    {
        return age;
    }
    int getBed()
    {
        return bed;
    }
    int getHour()
    {
        return hour;
    }
    int getMinute()
    {
        return minute;
    }

string printEC_Info()
    {
        string EC_info;
        string EntryTime=to_string(getHour())+":"+to_string(getMinute());
        EC_info=string("Patient name:")+" "+getFullName()+"\n";
        EC_info+=string("Patient gender:")+" "+getGender()+"\n";
        EC_info+=string("Patient age:")+" "+to_string(getAge())+"\n";
        EC_info+=string("Patient entry time:")+" "+EntryTime+"\n";
        EC_info+=string("Patient bed number:")+" "+to_string(getBed())+"\n";
        EC_info+="\n_________________________________________________________________\n";

        return EC_info;
    }
};

vector<Emergency_cases> V_EmergencyCases;

void EC_File()
{
    ofstream File_EC("EmergnecyCasesDetails.txt");
    if (File_EC.is_open())
    {
        for (unsigned i=0;i<V_EmergencyCases.size();i++)
        {
            File_EC<<V_EmergencyCases[i].printEC_Info();
        }
        cout<<"// Emergency Case(s) added to EmergencyCasesDetails file successfully! //"<<endl;
    }
    else
    {
        cout<<"// Unable to create a file for emergency cases details! Try again later! //"<<endl;
    }

}



void EmergencyMenu() {
    Emergency_cases EC;
    const int Size = 50;
    string names1[Size],names2[Size],Fullnames[Size], genders[Size];
    int ages[Size], beds[Size], hours[Size], minutes[Size];
    int counting = 0;
    int choice;

    do {
        cout<<"=================================================="<<endl;
        cout << "__ Emergency Case Menu __" << endl;
        cout << "1. Add a new emergency case [MAX: 50 cases]"<<endl;
        cout << "2. Add several emergency cases" << endl;
        cout << "3. Show all emergency cases" << endl;
        cout<<  "4. Return to the Hospital Main Menu"<<endl;
        cout<<"=================================================="<<endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            if (counting < Size) {
                EC.set_patient_info(names1,names2,Fullnames, genders, ages, beds, hours, minutes, counting);
                V_EmergencyCases.push_back(EC);
                counting++;
            }
            else {
                cout << "Maximum number of cases reached." << endl;
            }
            EC_File();
            break;

        case 2: {
            int n;
            cout << "How many cases do you want to add? ";
            cin >> n;
            cin.ignore();
            if (counting + n <= Size) {
                for (int i = 0; i < n; ++i) {
                    EC.set_patient_info(names1,names2,Fullnames, genders, ages, beds, hours, minutes, counting);
                    V_EmergencyCases.push_back(EC);
                    counting++;

                }


            }
            else {
                cout << "Not enough space to add " << n << " cases." << endl;
            }
            EC_File();
            break;
        }

        case 3:
            if (counting == 0) {
                cout << "No cases to show.\n";
            }
            else {
                for (unsigned int i=0;i<V_EmergencyCases.size();i++)
                {
                    cout <<"\n--- Case #"<<i + 1<<" ---"<<endl;
                    cout<<V_EmergencyCases[i].printEC_Info()<<endl;
                }
                }

            break;
          case 4: cout<<"Exiting Emergency Case Menu..."<<endl;
                  cout<<"Returning to Hospital Main Menu..."<<endl;
                 return;

        default: cout <<"Invalid choice! Returning to Hospital Main Menu..." <<endl;
        }
    } while (choice==1 || choice==2 || choice==3 || choice==4);
}



const int TOTAL_ROOMS = 100;
const int START_ROOM_NUMBER = 1;

class Patient
{
    protected:
    string name1;
    string name2;
    string fullName;
    int age;
    string gender;
    bool isAdmitted;

public:
    Patient() {
        setName1(" ");
        setName2(" ");
        setFullName(" ");
        setAge(0);
        setGender("");
        setIsAdmitted(false);
    }



    void setName1(string n1) { name1 = n1; }
    void setName2 (string n2) {name2=n2;}
    void setFullName (string Fn) {fullName=Fn;}
    void setAge(int a) { age = a; }
    void setGender(string g) { gender = g; }
    void setIsAdmitted(bool status) { isAdmitted = status; }

    string getName1() { return name1; }
    string getName2 () {return name2;}
    string getFullName () {return fullName;}
    int getAge() { return age; }
    string getGender() { return gender; }
    bool getIsAdmitted() { return isAdmitted; }

    void inputPatientData() {
        int a;
        string n1,n2,fullN, g, date;

        do
        {
            cout << "Enter patient first name: ";
            cin>>n1;
            if(n1.empty())
            {
                cout<<"First name cannot be empty!"<<endl;
            }

        }
        while(n1.empty());
        setName1(n1);

        do
        {
            cout << "Enter patient second name: ";
            cin>>n2;
            if(n2.empty())
            {
                cout<<"First name cannot be empty!"<<endl;
            }

        }
        while(n2.empty());
        setName2(n2);

        fullN=n1+" "+n2;
        setFullName(fullN);



         do
         {
            cout << "Enter patient age: ";
            cin >> a;
            if(a<=0)
            {
                cout<<"Invalid age!"<<endl;
            }
         }
        while(a<=0);
        setAge(a);


        do
        {
            cout << "Enter Gender (male/female): ";
            cin>>g;
            if (g.empty())
            {
                cout<<"Gender cannot be empty!"<<endl;
            }
            if (g!="male" && g!="female" && g!="Male" && g!="Female")
            {
                cout<<"Invalid gender!"<<endl;
            }
        }
        while (g.empty()|| (g!="male" && g!="female" && g!="Male" && g!="Female"));
        setGender(g);

        setIsAdmitted(true);


    }


    void displayPatientInfo(){
        cout << "\n--- Patient Information ---\n";
        cout << "Name: " << getFullName() << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Gender: " << getGender() << endl;
    }
};

class Room : public Patient
{
private:
    int roomNumber;
    string roomType;
    bool isOccupied;

public : Room() {
        roomNumber = 0;

    }

    void setRoomNumber (int Rnum)
    {
        if (Rnum<0)
        {
            roomNumber=-Rnum;
        }

        else
        {
            roomNumber=Rnum;
        }
    }



    int getRoomNumber() {return roomNumber;}


    void checkRoom() {
        cout << "Room Number: " << getRoomNumber() << endl;
      }

    void displayPatientInfo()
    {
        Patient::displayPatientInfo();
        checkRoom();
    }

    string printP_InfoFILE()
    {
        string P_info;
        P_info=string("Patient name:")+" "+getFullName()+"\n";
        P_info+=string("Patient age:")+" "+to_string(getAge())+"\n";
        P_info+=string("Patient gender:")+" "+getGender()+"\n";
        P_info+=string("Patient room number:")+" "+to_string(getRoomNumber())+"\n";
        P_info+="_________________________________________________________\n";

        return P_info;
    }
};
vector<Room> Precords;
void PatientFile()
{
    ofstream pFile("PatientDetails.txt");
    if(pFile.is_open())
    {
        for (unsigned int i=0;i<Precords.size();i++)
        {
            pFile<<Precords[i].printP_InfoFILE();
        }
        cout<<"// Patient added to PatientDetails file successfully! //"<<endl;
    }
    else
    {
        cout<<"// Unable to create a file for patient details! Try again later!"<<endl;
    }
}

void PatientMenu() {
    vector<int> availableRooms;
    int choice;
    int currentRoomNumber = START_ROOM_NUMBER;
    int assignedRoom = -1;
     Room pr;


      do
      {
        cout<<"============================================"<<endl;
        cout << "** Patient Menu **"<<endl;
        cout << "1. Enter new patient\n";
        cout << "2. Show all patient-room records\n";
        cout<<  "3. Return to the Hospital Main Menu"<<endl;
        cout<<"============================================"<<endl;
        cout << "Enter your choice: ";
        cin >> choice;


          switch(choice) {
          case 1:
            if (!availableRooms.empty())
            {
                    for (int i=(availableRooms.size()-1);i>=0;i--)
                    {
                        assignedRoom=availableRooms[i];
                        availableRooms.pop_back();
                        break; //to access last element in the vector only!!
                    }
            }


            else if (currentRoomNumber < (START_ROOM_NUMBER + TOTAL_ROOMS)) {
                assignedRoom = currentRoomNumber;
                currentRoomNumber++;
            }
            else {
                cout << "No available rooms left!\n";

            }

           pr.inputPatientData();
            pr.setRoomNumber(assignedRoom);
            cout<<"--Patient important details--"<<endl;
            if(pr.getIsAdmitted()==true)
            {
                cout<<"Status: "<<"Patient is admitted successfully!"<<endl;
            }
            else
            {
                cout<<"Status: "<<"Sorry! There is no free room for the patient"<<endl;
            }
            cout<<"Room number: "<<pr.getRoomNumber()<<endl;
            Precords.push_back(pr);
            PatientFile();
            break;

          case 2:
            if (Precords.empty())
                {
                cout << "No patient-room records yet.\n";
                }
            else
                {
                    for (unsigned int i=0;i<Precords.size();i++)
                    {
                        Precords[i].displayPatientInfo();

                    }

                }
                break;

          case 3: cout<<"Exiting Patient Menu..."<<endl;
                  cout<<"Returning to Hospital Main Menu..."<<endl;
                 return;


        default: cout<<"Invalid choice! Returning to Hospital Main Menu..."<< endl;


   }
      }while(choice==1 || choice==2 || choice==3);

}



void MainMenu()
{
int firstChoice;

do
{

    cout<<"*** Hospital Main Menu ***\n";
    cout<<"1: Doctors"<<endl;
    cout<<"2: Nurses"<<endl;
    cout<<"3: Emergency Cases"<<endl;
    cout<<"4: Patients"<<endl;
    cout<<"5: Exit!"<<endl;
    cout<<"************************"<<endl;
    cout<<"Enter your choice: "<<endl;
    cin>>firstChoice;


    switch(firstChoice)
    {
        case 1: cout<<"Entering Doctor Menu..."<<endl;
                docMenu();
             break;
        case 2: cout<<"Entering Nurse Menu..."<<endl;
                nurseMenu();
             break;
        case 3: cout<<"Entering Emergency Case Menu..."<<endl;
                EmergencyMenu();
             break;
        case 4: cout<<"Entering Patient Menu..."<<endl;
                PatientMenu();
             break;
        case 5: cout<<"Exiting Hospital Main Menu..."<<endl;
                cout<<"Thank you for using the Hospital Program!"<<endl;
              return;

        default: cout << "Invalid choice! Try again!" << endl;
    }
}
while (firstChoice!=5);
}


void Date()
{
    int year,month,day=0;
    int monthA[12]={1,2,3,4,5,6,7,8,9,10,11,12};
    int dayA[31];
    for (int x=0;x<31;x++) {dayA[x]=x+1;}
    int i=0;
    bool valid=false;


    cout<<"...Welcome to Daily Hospital Management Program..."<<endl;
    cout<<"Enter today's date:-"<<endl;
    do
    {
        cout<<"Enter year number: ";
        cin>>year;
        if(!(year>=1000 && year<=9999))
        {
            cout<<"Invalid year number! (required range: 4 digits)"<<endl;

        }
    } while (!(year>=1000 && year<=9999));

   do
   {
        cout<<"Enter month number: ";
        cin>>month;

        for (i=0;i<12;i++)
        {
            if (month==monthA[i])
            {
                 valid=true;
            }
        }
        if (!valid){cout<<"Invalid month number! (required range: 1-12) "<<endl;}
   } while (!valid);

   do
   {
       valid=false;
       cout<<"Enter day number: ";
       cin>>day;

       for (i=0;i<31;i++)
       {
           if (day==dayA[i])
           {
               valid=true;
           }
       }
       if (!valid) {cout<<"Invalid day number! (required range: 1-31)"<<endl;}

       if (month==2 && day>28)
       {


           cout<<"Invalid! February has only 28 days! (required range: 1-28)"<<endl;
           valid=false;
       }



   } while (!valid);


   cout<<"Today's date: "<<day<<"-"<<month<<"-"<<year<<endl;


}



int main()
{
    Date();

    MainMenu();


    return 0;
}
