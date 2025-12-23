
#define _CONSOLE
#include <iostream>
#include <vector>
#include <random>
#include <fstream>
#include<string>
using namespace std;

class patient{
public:
string rd[10]= {"0","1","2","3","4","5","6","7","8","9"};
int randomindex(){
    return rand()%10;
}
vector<string> patientNames = {
    "saira matloob", "saleeha ashiq", "kashaf anwar","dania mehmood","ira gr   ","maleeha munawar", "zainab shahzad", "ayesha raza", "sameen ahsan", "esha irfan", "moiz cr   ","ahmed maqsood", "ahmed ilyas","shk haroon", "abdullah akram", "hashir raheem", "waqar   ", "inaam mustafa","ameer hamza","ahmad adnan"
};
vector<string> patientIDs = {
    "101", "102", "103", "104", "105","106", "107", "108", "109", "110","111", "112", "113", "114", "115", "116", "117", "118", "119", "120"
};
vector<int> patientAges = {
    20, 20, 19, 28, 33, 27, 29, 21, 24, 23, 19, 18, 22, 22, 28, 22, 34, 36, 30, 27
};
vector<int> patientVisits = {
    0, 0, 0, 5, 4, 6, 1, 3, 2, 4, 2, 7, 3, 1, 5, 4, 2, 6, 3, 1
};
vector<string>patientdisease ={"Rulemaster Syndrome","Rulemaster Syndrome","Rulemaster Syndrome","Sugar Overloaded Disorder","Candy Coated Disorder","Chronic Fatigue","Book Wormus Prime Syndrome","Obsessive Compulsive Disorder","Avoiding Personality Disorder","Hyperactivity Disorder","Hyperkinetic Disorder","Studyalcholic Syndrome","Introverticus Disorder","Eventus Obsessive disorder","Triple Trouble Disorder","Triple Trouble Disorder","Triple Trouble Disorder","High Functioning Social Anxiety Disorder","Spotlight Disorder","OK"
};

//function to search a specific paitent
void searchp(){
    string name;
    bool found =false;
    cin.ignore();
    cout<<"Enter the Name of Patient to Show Details: ";
    getline(cin,name);
    for (int i=0;i< patientNames.size() ;i++){
        if( patientNames[i]==name){
            cout<<"=========Here is the Details of This Patient==========="<<endl;
            cout<<"Name: \t"<<patientNames[i]<<endl;
            cout<<"Disease: \t"<<patientdisease[i]<<endl;
            cout<<"ID: \t"<<patientIDs[i]<<endl;
            cout<<"Age: \t"<<patientAges[i]<<endl;
            cout<<"Total Visits: \t"<<patientVisits[i]<<endl;
            cout<<"======================================================"<<endl;
            found=true;
        }
    }
        if(!found){
            cout<<"Please Enter The Correct Name. Patient Not Found.."<<endl;
        }
    
}
//function to add new paitent
void addp(){
    string name,disease,id;
    int age,visit;
    cin.ignore();
    cout<<"Enter The Name of Patient: ";

    getline(cin,name);
    
	cout<<"Enter The Disease: ";
    getline(cin,disease);
    
	cout<<"Enter The Age: ";
    cin>>age;
    
	cout<<"Enter Previous Visits: ";
    cin>>visit;
     // ---- Generate ID (3 digits) ----
    id = "";
    for (int i = 0; i < 3; i++) {
        id += rd[randomindex()];   // random digit (0–9)
    }
    cout<<"=================================================="<<endl;
    cout<<"-----Paitent Details You Entered-----"<<endl;
    cout<<"ID: "<<id<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Disease: "<<disease<<endl;
    cout<<"Age: "<<age<<endl;
    cout<<"Previous Visits: "<<visit<<endl;
    cout<<"========Successfully Added The New Paitent ======="<<endl;
    patientIDs.push_back(id);
    patientNames.push_back(name);
    patientAges.push_back(age);
    patientdisease.push_back(disease);
    patientVisits.push_back(visit);
}

//function to show all patient
void showallp(){
cout << "=======Here is The List of All Paitent Names and Disease======"<<endl;
    for(int i=0;i<patientNames.size();i++){
cout << i + 1 << ".\t|Name:  " << patientNames[i] << "\t | Disease: \t" << patientdisease[i] << endl;
    }
cout << "==============================================================" << endl;
}

void patientmenu(){
    int ch;
    while(true){
    cout<<"=======Info About Paitents======="<<endl;
cout<<"1. Search Patient "<<endl;
cout<<"2. Add Patient"<<endl;
cout<<"3. Show All Patients"<<endl;
cout<<"4. Redirect to Main Page"<<endl;
cout<<" Enter the Choice: ";
cin>>ch;
if(ch==1){
    searchp();
}
else if(ch==2){
addp();
}
else if(ch==3){
    showallp();
}
else if(ch==4){
    break;
}
else{
    cout<<"Invalid Choice"<<endl;
}
}
    }
};
//class doctor---------------------------------
class doctor{
    public:
    vector<string>docname ={ "Dr. Saeed Rasheed","Dr. Mahnoor Khan","Dr. Faisal Maqbool","Dr. Mushhad Gillani","Dr. Umer Farooq  ","Dr. Sadia Aslam  "};
    vector<string>speciality={"Routine Checkup","Neurologist","Surgeon   ","Radiologist","Orthopedic ","Dermatologist"};
    vector<string>doctime ={"9:00am - 1:00pm","10:00am - 2:00pm","11:00am - 3:00pm","8:00am - 12:00pm", "1:00pm - 5:00pm", "2:00pm - 6:00pm"};

       // Show all doctors
    void showalld() {
        cout << "======= Doctors List =======" << endl;
        for (int i = 0; i < docname.size(); i++) {
            cout << i + 1 << ".Name: " << docname[i]
                 << "\t| Speciality: " << speciality[i]
                 << "\t| Timings: " << doctime[i] << endl;
        }
        cout << "============================" << endl;
    }

    // Add a new doctor
    void addd() {
        string name, spec, time;
        cin.ignore(); // clear input buffer
        cout << "Enter Doctor Name: ";
        getline(cin, name);
        cout << "Enter Speciality: ";
        getline(cin, spec);
        cout << "Enter Timings (e.g., 9:00am - 1:00pm): ";
        getline(cin, time);
        docname.push_back(name);
        speciality.push_back(spec);
        doctime.push_back(time);
       cout << "Doctor Added Successfully!" << endl;
    }

//funtion to update timming of doctor
    void changetimed() {
        int index;
        string newTime;
        showalld(); // show list to select from
        cout << "Enter The Number of Doctor to Change Timing: ";
        cin >> index;
        if (index>0 && index <= doctime.size()) {
            cin.ignore();
            cout << "Enter New Timing for " << docname[index - 1] << ": ";
            getline(cin, newTime);
            doctime[index - 1] = newTime;
            cout << "Timing Updated Successfully!" << endl;
        } else {
            cout << "Invalid Doctor Number!" << endl;
        }
    }
    //doc details
    void doctormenu(){
        int ch;
    while(true){
    cout<<"=======Info About Doctor======="<<endl;
cout<<"1.Add Doctor"<<endl;
cout<<"2.Show All Doctors"<<endl;
cout<<"3.Update the Timings of Doctor "<<endl;
cout<<"4.Back to Main page"<<endl;
cout<<"Enter the choice: ";
cin>>ch;
if(ch==1){
     addd();
}
else if(ch==2){
     showalld();
}
else if(ch==3){
    changetimed();
}
else if(ch==4){
    break;
}
else{
    cout<<"Invalid Choice"<<endl;
}
}
    } 
    };

//class appointment---------------------------------
class appointment{
    public:
    vector<string>appointmentID;
    vector<string>patientName;
    vector<string>doctorName;
    vector<string>date;
    vector<string>time;

    string rd[10]= {"0","1","2","3","4","5","6","7","8","9"};
    int randomindex(){
        return rand()%10;
    }

    // Function to book a new appointment
    void getAppointment(){
        string pName, dName, appDate, appTime, id;
        cin.ignore();
        cout << "Enter Patient Name: ";
        getline(cin, pName);
    
        cout << "Enter Doctor Name: ";
        getline(cin, dName);
        
        cout << "Enter Date (e.g., 2025-10-01): ";
        getline(cin, appDate);
        
        cout << "Enter Time (e.g., 10:00 AM): ";
        getline(cin, appTime);

        // Generate ID (4 digits)
        id = "";
        for (int i = 0; i < 4; i++) {
            id += rd[randomindex()];
        }

        appointmentID.push_back(id);
        
		patientName.push_back(pName);
        
		doctorName.push_back(dName);
        
        date.push_back(appDate);
        
        time.push_back(appTime);
        
        cout<<"========This is The Detail of Appointment You Enter========"<<endl;
        cout<<" Paitent name: \t"<<pName<<endl;
        cout<<"Doctor Name: \t"<<dName<<endl;
        cout<<"Date: \t"<<appDate<<endl;
        cout<<"Time: \t"<<appTime<<endl;
        cout << "Appointment Booked Successfully! ID: " << id << endl;

    }

    // Function to update an appointment
    void updateAppointment(){
        string id;
        cout << "Enter Appointment ID to update: ";
        cin >> id;
        cin.ignore();
        bool found = false;
        for (int i = 0; i < appointmentID.size(); i++) {
            if (appointmentID[i] == id) {
                found = true;
                cout << "-----Current Details-----" << endl;
                cout << "Patient: " << patientName[i] << endl;
                cout << "Doctor: " << doctorName[i] << endl;
                cout << "Date: " << date[i] << endl;
                cout << "Time: " << time[i] << endl;
                cout << "Enter new Date: ";
                getline(cin, date[i]);
                cout << "Enter new Time: ";
                getline(cin, time[i]);

                cout << "Appointment Updated Successfully!" << endl;
                break;
            }
        }
        if (!found) {
            cout << "Appointment ID not found!" << endl;
        }
    }

    // Function to delete an appointment
    void deleteAppointment(){
        string id;
        cout << "Enter Appointment ID to delete: ";
        cin >> id;
        cin.ignore();
        bool found = false;
        for (int i = 0; i < appointmentID.size(); i++) {
            if (appointmentID[i] == id) {
                found = true;
                appointmentID.erase(appointmentID.begin() + i);
                patientName.erase(patientName.begin() + i);
                doctorName.erase(doctorName.begin() + i);
                date.erase(date.begin() + i);
                time.erase(time.begin() + i);
                cout << "Appointment deleted successfully!" << endl;
                break;
            }
        }
        if (!found) {
            cout << "Appointment ID not found!" << endl;
        }
    }

    // Function to show all appointments
    void showAllAppointments(){
        cout << "======= All Appointments =======" << endl;
        for (int i = 0; i < appointmentID.size(); i++) {
            cout << "|ID: " << appointmentID[i] << "\t| Patient: " << patientName[i]
                 << "\t| Doctor: " << doctorName[i] << "\t| Date: " << date[i]
                 << "\t| Time: " << time[i] << endl;
        }
        cout << "================================" << endl;
    }

    // Appointment menu
    void appointmentMenu(){
        int ch;
        while(true){
            cout << "======= Appointment Menu =======" << endl;
            cout << "1. Book New Appointment" << endl;
            cout << "2. Update Appointment" << endl;
            cout << "3. Delete Appointment" << endl;
            cout << "4. Show All Appointments" << endl;
            cout << "5. Back to Main Menu" << endl;
            cout << "Enter Choice: ";
            cin >> ch;

            if (ch == 1) {
                getAppointment();
            }
            else if (ch == 2) {
                updateAppointment();
            }
            else if (ch == 3) {
                deleteAppointment();
            }
            else if (ch == 4) {
                showAllAppointments();
            }
            else if (ch == 5) {
                break;
            }
            else {
                cout << "Invalid choice! Try again." << endl;
            }
        }
    }
};
class room{
    public:
    vector<int>roomno ={1,2,3,4,5,6,7,8,9,10};
    vector<string>roomtype={"General", "General", "Private", "Private", "ICU    ",
        "General", "Semi-Private", "Semi-Private", "ICU    ", "General"};
    vector<string>roomstatus={ "Empty","Empty","Occupied","Empty","Occupied",
        "Empty","Empty","Occupied","Empty","Empty"
    };
    vector<string>assignedpatient={"-----","-----"," zainab shahzad","-----","ira gr","-----","-----","maleeha munawar","-----","-----"};
// Show all rooms
    void showallrooms() {
        cout << "=========== ROOM LIST ==========="<<endl;
        for (int i = 0; i < roomno.size(); i++) {
            cout << "| Room:  " << roomno[i]
                 << "\t | Type: " << roomtype[i]
                 << "\t | Status: " << roomstatus[i]
                 << "\t | Patient: " << assignedpatient[i] << endl;
        }
        cout << "================================="<<endl;
    }
    //ASSIGN ROOM FUNCTION
     void assignroom(){
        string pname;
        int rno;
        cin.ignore();
        cout<<"Enter The Paitent Name to Assign Room";
        getline(cin,pname);
        cout<<"Enter the room no: ";
        cin>>rno;
        bool found =false;
        for(int i=0;i<roomno.size();i++){
            if(roomno[i]==rno){

                found=true;

                if(roomstatus[i]=="Occupied"){

                    cout<<"This Room is Already Occupied"<<endl;
                    return;
                }
                else{

                    roomstatus[i]="Occupied";
                    assignedpatient[i]=pname;
                    cout<<"The Room is Sucessfully Alloted"<<endl;
                }
            }
        }
 if(!found){
    cout<<"Invalid Room no";
 }
     }
     //function to update thre room status 
void freeroom(){
    int rno;
    cout << "Enter the Room Number to free: ";
    cin >> rno;
    bool found = false;

    for (int i = 0; i < roomno.size(); i++) {
        if (roomno[i] == rno) {  // Only check the room that matches
            found = true;
            if (roomstatus[i] == "Empty") {
                cout << "This Room is Already Empty." << endl;
                return;  // Exit the function
            }
            // Free the room
            roomstatus[i] = "Empty";
            assignedpatient[i] = "------";
            cout << "Room " << rno << " is now Empty." << endl;
            return;
        }
    }

    if (!found) {
        cout << "Invalid Room number...Try Again!" << endl;
    }
}

void searchp(){
    string name;
    bool found = false;
    cin.ignore(); // clear the leftover newline
    cout << "Enter the patient name: ";
    getline(cin, name);
    
    for(int i = 0; i < assignedpatient.size(); i++){
        if(assignedpatient[i] == name){
            found = true;
            cout << "Patient name: \t" << assignedpatient[i] << endl;
            cout << "Room no: \t" << roomno[i] << endl;
            cout<<"room status :\t"<<roomstatus[i]<<endl;
        }
    }
    if(!found){
        cout << "Invalid Patient Name" << endl;
    }
}

void rmenu(){
    int ch;
    while(true){
    cout<<"------Room Allotment Info------"<<endl;
    cout<<"1. Show All Rooms "<<endl;
    cout<<"2. Assign the Room"<<endl;
    cout<<"3. Search the Specific Patient Room"<<endl;
    cout<<"4. Update the Room Status"<<endl;
    cout<<"5. Redirect to the Main Page"<<endl;
    cout<<" Enter the Choice"<<endl;
    cin>>ch;
if (ch==1){
    showallrooms();
}
else if(ch==2){
    assignroom();
}
else if(ch==3){
    searchp();
}
else if(ch==4){
    freeroom();
}
else if(ch == 5){
break;
}
else{
cout<<"Invalid Choice:";
}
}

}

};
class bill{
    public:
    //in this class i use the both concepts of file handling and vector 
    //vector are to easy to edit
    //files are hard to edit but store data permanently
string rd[10]= {"0","1","2","3","4","5","6","7","8","9"};
int randomindex(){
    return rand()%10;
}
    vector<string>patientname;
    vector <string>doctorname;
    vector<int>doctorfee;
    vector<int>medicinefee;
    vector<int>totalbill;
    vector<string>billid;
    

    
    string billID;
    string patientName;
    string doctorName;
    int doctorFee;
    int medicineFee;
    int total;

    // create bill and store in file
    void createBill() {
        ofstream fout;                 // output file stream .used to write data to a file 
        fout.open("bills.txt", ios::app); // append mode  ( no overwritten )


        cin.ignore();
        cout << "Enter Patient Name: ";
        getline(cin, patientName);
        
        cout << "Enter Doctor Name: ";
        getline(cin, doctorName);

        cout << "Enter Doctor Fee: ";
        cin >> doctorFee;

        cout << "Enter Medicine expanse: ";
        cin >> medicineFee;
        
        // Generate ID (4 digits)
        billID = "";
        for (int i = 0; i < 4; i++) {
            billID += rd[randomindex()];
        }

        total = doctorFee + medicineFee;


        // this will write in file 
        fout << "Bill Id      : " <<billID << endl;
        fout <<"Patient Name : "<< patientName << endl;
        fout << "Doctor Name : "<<doctorName << endl;
        fout << "Doctor Fee  : "<<doctorFee << endl;
        fout <<"Medicine Fee : "<< medicineFee << endl;
        fout << "Total Bill  : "<<total << endl;
        fout << "---------------------------" << endl;

        fout.close(); // close file
    
     // ---- Store in vectors ----
    billid.push_back(billID);
    patientname.push_back(patientName);
    doctorname.push_back(doctorName);
    doctorfee.push_back(doctorFee);
    medicinefee.push_back(medicineFee);
    totalbill.push_back(total);
    cout<<"--------------The Bill you just generated--------------"<<endl;
        cout << "Bill ID        : \t" << billID << endl;
        cout << "Patient Name   : \t" << patientName << endl;
        cout << "Doctor Name    : \t" << doctorName << endl;
        cout << "Doctor Fee     : \t" << doctorFee << endl;
        cout << "Medicine Fee   : \t" << medicineFee << endl;
        cout << "Total Bill     : \t" << total << endl;
        cout << "--------------------------------" << endl;
        cout << "Bill saved successfully!";
    
    }

void showBill() {
    if (billid.size() == 0) {
        cout << "No Bills Generated Yet!" << endl;
        return;
    }

    cout << "=========== ALL BILLS ===========" << endl;

    for (int i = 0; i < billid.size(); i++) {
        cout << "Bill ID        : \t" << billid[i] << endl;
        cout << "Patient Name   : \t" << patientname[i] << endl;
        cout << "Doctor Name    : \t" << doctorname[i] << endl;
        cout << "Doctor Fee     : \t" << doctorfee[i] << endl;
        cout << "Medicine Fee   : \t" << medicinefee[i] << endl;
        cout << "Total Bill     : \t" << totalbill[i] << endl;
        cout << "--------------------------------" << endl;
    }
}

    // bill menu
    void billMenu() {
        int ch;
        while (true) {
            cout << "==== BILL MENU ===="<<endl;
            cout << "1. Create Bill"<<endl;
            cout << "2. Show Bills"<<endl;
            cout << "3. Exit"<<endl;
            cout << "Enter choice: "<<endl;
            cin >> ch;

            if (ch == 1)
                createBill();
            else if (ch == 2)
                showBill();
            else if (ch == 3)
                break;
            else
                cout << "Invalid choice!";
        }
    }
};


    int main(){
    cout<<"========WELCOME TO WE-3 HOSPITAL==========="<<endl;
    int ch;
    while(true){
        cout<<"1. Patient Info"<<endl;
        cout<<"2. Doctor Info"<<endl;
        cout<<"3. Appointment"<<endl;
        cout<<"4. Room Mangement"<<endl;
        cout<<"5. Bill Mangement"<<endl;
        cout<<" Enter your choice: ";
        cin>>ch;
        
        if (ch==1){
        patient objp;
        objp.patientmenu();
        }
        else if(ch==2){
        doctor objd;
        objd.doctormenu();
        }
        else if(ch==3){
            appointment obja;
           obja. appointmentMenu();
        }
        else if(ch==4){
            room objr;
            objr.rmenu();
        }
        else if(ch==5){
            bill objb;
            objb.billMenu();
        }

        else{
            cout<<"Invalid Choice"<<endl;
        }
    }
    return 0;
    }