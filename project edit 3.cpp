#include<iostream>
#include<iomanip>
#include<fstream>
#include<string>
using namespace std;
const int MAX=100;
struct Student
{
    int id;
    string name;
    string gender;
    string department;
    string section;
    int age;
    int semester;
    // Academic Marks
    float pf;
    float ict;
    float calculus;
    float english;
    float islamiat;
    float totalMarks;
    float percentage;
    float gpa;
    char grade;
    // Attendance
    int totalClasses;
    int attendedClasses;
    float attendancePercentage;
    // Time Management
    float studyHours;
    float mobileHours;
    float sleepHours;
    float gamingHours;
    // Goals
    float targetGPA;
    // Result
    string attendanceStatus;
    string performance;
    string prediction;
    string scholarship;
    string riskLevel;
};

Student students[MAX];
int studentCount=0;
int nextID=1001;

//====================== FUNCTION PROTOTYPES ====================

void menu();
void registerStudent();
void enterAcademicRecord();
void calculatePercentage();
void calculateGPA();
void calculateGrade();
void attendanceManagement();
void performanceAnalysis();
void successPrediction();
void studyPlan();
void courseRecommendation();
void timeManagement();
void goalPlanner();
void scholarshipEligibility();
void riskDetection();
void displayStudentReport();
void saveData();
void loadData();

//============================================================
//                          MAIN 
//============================================================

int main()
{
    loadData();
    int choice;
    do
    {
        menu();
        cout<<"\nEnter Your Choice : ";
        cin>>choice;
        switch(choice)
        {
        case 1:
            registerStudent();
            break;
        case 2:
            enterAcademicRecord();
            break;
        case 3:
            attendanceManagement();
            break;
        case 4:
            calculatePercentage();
            break;
        case 5:
            calculateGPA();
            break;
        case 6:
            calculateGrade();
            break;
        case 7:
            performanceAnalysis();
            break;
        case 8:
            successPrediction();
            break;
        case 9:
            studyPlan();
            break;
        case 10:
            courseRecommendation();
            break;
        case 11:
            timeManagement();
            break;
        case 12:
            goalPlanner();
            break;
        case 13:
            scholarshipEligibility();
            break;
        case 14:
            riskDetection();
            break;
        case 15:
            displayStudentReport();
            break;
        case 16:
            saveData();
            break;
        case 17:
            loadData();
            break;
        case 18:
            saveData();
            cout<<"\n====================================";
            cout<<"\n Data Saved Successfully!";
            cout<<"\n Thank You For Using System";
            cout<<"\n====================================\n";
            break;
        default:
            cout<<"\nInvalid Choice! Try Again.\n";
        }
    }while(choice != 18);
    
    return 0;
}

//============================= MENU ============================
void menu()
{
    cout<<endl;
    cout<<"=============================================================="<<endl;
    cout<<"             STUDENT SUCCESS ADVISER SYSTEM\n";
    cout<<"=============================================================="<<endl;
    cout<<"1.  Register Student"<<endl;
    cout<<"2.  Enter Academic Record"<<endl;
    cout<<"3.  Attendance Management"<<endl;
    cout<<"4.  Calculate Percentage"<<endl;
    cout<<"5.  Calculate GPA"<<endl;
    cout<<"6.  Calculate Grade"<<endl;
    cout<<"7.  Performance Analysis"<<endl;
    cout<<"8.  Success Prediction"<<endl;
    cout<<"9.  Study Plan"<<endl;
    cout<<"10. Course Recommendation"<<endl;
    cout<<"11. Time Management Adviser"<<endl;
    cout<<"12. Goal Planner"<<endl;
    cout<<"13. Scholarship Eligibility"<<endl;
    cout<<"14. Risk Detection"<<endl;
    cout<<"15. Display Student Report"<<endl;
    cout<<"16. Save Data"<<endl;
    cout<<"17. Load Data"<<endl;
    cout<<"18. Exit"<<endl;
    cout<<"=============================================================="<<endl;
}

//============================================================
//              REGISTER STUDENT FUNCTION
//============================================================

void registerStudent()
{
    if(studentCount>=MAX)
    {
        cout<<"\nMaximum Student Limit Reached!\n";
        return;
    }
    
    Student &s=students[studentCount];
    s.id=nextID++;
    cout<<"\n==========================================\n";
    cout<<"          STUDENT REGISTRATION";
    cout<<"\n==========================================\n";
    cin.ignore();
    cout<<"Enter Student Name: ";
    getline(cin, s.name);
   
    do
    {
        cout<<"Enter Age(16 - 35): ";
        cin>>s.age;
        if(s.age<16||s.age>35){
        	cout<<"Invalid Age! Try Again."<<endl;
		}
    } while(s.age<16 || s.age>35);
    cout<<"Enter Gender: ";
    cin>>s.gender;
    cin.ignore();
    cout<<"Enter Department: ";
    getline(cin,s.department);
    cout<<"Enter Semester (1-8): ";
    
    do
    {
        cin>>s.semester;
        if(s.semester<1||s.semester>8){
            cout<<"Invalid Semester! Enter Again: ";
        }
    } while(s.semester<1||s.semester>8);
    cout<<"Enter Section: ";
    getline(cin,s.section);
    
    s.pf=0;
    s.ict=0;
    s.calculus=0;
    s.english=0;
    s.islamiat=0;
    s.totalMarks=0;
    s.percentage=0;
    s.gpa=0;
    s.grade='-';
    s.totalClasses=0;
    s.attendedClasses=0;
    s.attendancePercentage=0;
    s.studyHours=0;
    s.mobileHours=0;
    s.sleepHours=0;
    s.gamingHours=0;
    s.targetGPA=0;
    s.attendanceStatus="Not Available";
    s.performance="Not Available";
    s.prediction="Not Available";
    s.scholarship="Not Checked";
    s.riskLevel="Unknown";
    studentCount++;
    cout<<"\n========================================\n";
    cout<<"   Student Registered Successfully!";
    cout<<"\n==========================================\n";
    cout<<"Student ID : " << s.id;
    cout<<"\nName       : " << s.name;
    cout<<"\nSemester   : " << s.semester;
    cout<<"\nDepartment : " << s.department;
    cout<<"\n==========================================\n";
}

//============================================================
//          SEARCH STUDENT BY ID
//============================================================

int searchStudent(int id)
{
    for (int i=0; i<studentCount; i++){
        if (students[i].id==id){
            return i;
        }
    }
    return -1;
}

//============================================================
//            ENTER ACADEMIC RECORD
//============================================================

void enterAcademicRecord()
{
    int id;
    cout<<"\nEnter Student ID: ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];
    cout<<"\n========== ENTER MARKS ==========\n";
    do{
        cout<<"PF Marks(0-100): ";
        cin>>s.pf;
    }while(s.pf<0 || s.pf>100);
    
    do{
        cout<<"ICT Marks(0-100): ";
        cin>>s.ict;
    }while(s.ict< 0 || s.ict>100);

    do{
        cout<<"Calculus Marks(0-100): ";
        cin>>s.calculus;
    }while(s.calculus<0 || s.calculus>100);

    do{
        cout<<"English Marks(0-100): ";
        cin>>s.english;
    }while(s.english<0 || s.english>100);

    do{
        cout<<"Islamiat Marks(0-100): ";
        cin>>s.islamiat;
    }while(s.islamiat<0 || s.islamiat>100);
    s.totalMarks=s.pf+s.ict+s.calculus+s.english+s.islamiat;
    cout<<"\nAcademic Record Saved Successfully.\n";
}

//============================================================
//            CALCULATE PERCENTAGE
//============================================================

void calculatePercentage()
{
    int id;
    cout<<"\nEnter Student ID: ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];
    s.percentage=(s.totalMarks / 500.0)*100;
    cout<<fixed<<setprecision(2);
    cout<<"\nTotal Marks : "<<s.totalMarks;
    cout<<"\nPercentage  : "<<s.percentage<<"%\n";
}

//============================================================
//                 CALCULATE GPA
//============================================================

void calculateGPA()
{
    int id;
    cout<<"\nEnter Student ID: ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];
    if(s.percentage>=85){
       	 s.gpa=4.00;
	   }
    else if(s.percentage>=80){
       	 s.gpa=3.70;
	   }
    else if(s.percentage>=75){
       	 s.gpa=3.30;
	   }
    else if(s.percentage>=70){
       	 s.gpa=3.00;
	   }
    else if(s.percentage>=65){
       	 s.gpa=2.70;
	   }
    else if(s.percentage>=60){
       	 s.gpa=2.30;
	   }
    else if(s.percentage>=55){
        	s.gpa=2.00;
		}
    else if(s.percentage>=50){
        	s.gpa=1.70;
		}
    else{
       	 s.gpa=0.00;
	   }
    cout<<"\nGPA : "<<fixed<<setprecision(2)<<s.gpa<<endl;
}

//============================================================
//                 CALCULATE GRADE
//============================================================

void calculateGrade()
{
    int id;
    cout<<"\nEnter Student ID: ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];

    if(s.percentage>=85){
       	 s.grade='A';
	   }
    else if(s.percentage>=70){
      	  s.grade='B';
	  }
    else if(s.percentage>=60){
        	s.grade='C';
		}
    else if(s.percentage>=50){
       	 s.grade='D';
	   }
    else{
        	s.grade='F';
		}
    cout<<"\nGrade: "<< s.grade<<endl;
}

//============================================================
//                ATTENDANCE MANAGEMENT
//============================================================

void attendanceManagement()
{
    int id;
    cout<<"\nEnter Student ID: ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }

    Student &s=students[index];
    cout << "\n========== ATTENDANCE ==========\n";
    do
    {
        cout<<"Enter Total Classes: ";
        cin>>s.totalClasses;
        if(s.totalClasses<=0){
            cout<<"Invalid Input!\n";
        }
    }while(s.totalClasses<=0);

    do
    {
        cout<<"Enter Attended Classes: ";
        cin>>s.attendedClasses;
        if(s.attendedClasses<0 || s.attendedClasses>s.totalClasses){
            cout << "Invalid Input!\n";
        }
    }while(s.attendedClasses<0 || s.attendedClasses>s.totalClasses);
    
    s.attendancePercentage=(float)s.attendedClasses/s.totalClasses*100;
    if(s.attendancePercentage>=90){
	s.attendanceStatus="Excellent";
    } 
    
    else if(s.attendancePercentage>=80){
        s.attendanceStatus="Good";
    }
    
    else if(s.attendancePercentage>=70){
        s.attendanceStatus="Warning";
    }
    
    else{	
        s.attendanceStatus="Critical";
    }
    cout<<fixed<<setprecision(2);
    cout<<"\nAttendance Percentage: "<<s.attendancePercentage<<"%";
    cout<<"\nAttendance Status: "<< s.attendanceStatus<<endl;
    }

//============================================================
//              PERFORMANCE ANALYSIS
//============================================================

void performanceAnalysis()
{
    int id;
    cout<<"\nEnter Student ID : ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    
    Student &s=students[index];
    if(s.gpa>=3.70 && s.attendancePercentage >= 90){
        s.performance="Outstanding";
    }

    else if(s.gpa>=3.00 && s.attendancePercentage>=80){
        s.performance="Excellent";
    }

    else if(s.gpa>=2.50 && s.attendancePercentage>=75){
        s.performance="Good";
    }

    else if(s.gpa>=2.00){
        s.performance="Average";
    }

    else{
        s.performance="Needs Improvement";
    }

    cout<<"\n========== PERFORMANCE ==========\n";
    cout<<"Name: "<<s.name<<endl;
    cout<<"Percentage: "<<s.percentage<<"%"<<endl;
    cout<<"GPA: "<<s.gpa<<endl;
    cout<<"Attendance: "<<s.attendancePercentage<<"%"<<endl;
    cout<<"Performance: "<<s.performance<<endl;
}

//============================================================
//                SUCCESS PREDICTION
//============================================================

void successPrediction()
{
    int id;
    cout<<"\nEnter Student ID: ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }

    Student &s=students[index];
    if(s.gpa>=3.7 && s.attendancePercentage>=90){
    	 s.prediction="Excellent Student";
	}

    else if(s.gpa>=3.0 && s.attendancePercentage>=80){
       	 s.prediction="Good Student";
	   }

    else if(s.gpa>=2.5 && s.attendancePercentage>=70){
      	  s.prediction="Average Student"; 
	  }

    else if(s.gpa>=2.0){
        s.prediction="Needs Improvement";
}
    else{
        s.prediction="High Risk Student";
}
    cout<<"\n========================================";
    cout<<"\nSUCCESS PREDICTION";
    cout<<"\n========================================";
    cout<<"\nStudent Name : "<<s.name;
    cout<<"\nPrediction   : "<<s.prediction;
    cout<<"\n========================================\n";
}

//============================================================
//                    STUDY PLAN
//============================================================

void studyPlan()
{
    int id;
    cout<<"\nEnter Student ID: ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];
    cout<<"\n=======================================";
    cout<<"\n         PERSONALIZED STUDY PLAN";
    cout<<"\n========================================";
    if(s.gpa>=3.7){
        cout<<"\nExcellent Performance!\n\n";
        cout<<"- Maintain your current GPA.\n";
        cout<<"- Practice advanced C++ concepts.\n";
        cout<<"- Participate in programming competitions.\n";
        cout<<"- Learn Data Structures.\n";
        cout<<"- Start learning Object Oriented Programming.\n";
    }
    
    else if(s.gpa>=3.0){
        cout<<"\nGood Performance!\n\n";
        cout<<"- Study at least 2 hours daily.\n";
        cout<<"- Revise lecture notes every week.\n";
        cout<<"- Solve previous papers.\n";
        cout<<"- Practice programming problems daily.\n";
    }
    
    else if(s.gpa>=2.0)
    {
        cout<<"\nAverage Performance!\n\n";
        cout<<"- Study 3 to 4 hours daily.\n";
        cout<<"- Focus on weak subjects.\n";
        cout<<"- Complete all assignments.\n";
        cout<<"- Ask teachers whenever confused.\n";
    }
    
    else{
        cout<<"\nHigh Risk!\n\n";
        cout<<"- Study at least 5 hours daily.\n";
        cout<<"- Meet your academic advisor.\n";
        cout<<"- Attend every class.\n";
        cout<<"- Reduce mobile usage.\n";
        cout<<"- Make a weekly study schedule.\n";
        cout<<"- Practice programming every day.\n";
    }
    cout<<"\n========================================\n";
}

//============================================================
//              COURSE RECOMMENDATION
//============================================================

void courseRecommendation()
{
    int id;
    cout<<"\nEnter Student ID : ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];
    cout<<"\n========================================";
    cout<<"\n      COURSE RECOMMENDATIONS";
    cout<<"\n========================================\n";
    bool recommendation=false;
    if(s.pf<60){
        cout<<"- C++ Programming Practice\n";
        cout<<"- Programming Logic & Problem Solving\n\n";
        recommendation=true;
    }

    if(s.ict<60){
        cout<<"- Microsoft Office Skills\n";
        cout<<"- Computer Fundamentals\n\n";
        recommendation=true;
    }

    if(s.calculus<60){
        cout<<"- Basic Mathematics\n";
        cout<<"- Calculus Practice Sessions\n\n";
        recommendation=true;
    }

    if(s.english<60){
        cout<<"- Communication Skills\n";
        cout<<"- English Writing Practice\n\n";
        recommendation=true;
    }

    if(s.islamiat<60){
        cout<<"- Improve Regular Study & Revision\n\n";
        recommendation=true;
    }

    if(!recommendation){
        cout<<"Excellent! No extra course is required.\n";
        cout<<"You are performing very well.\n";
    }
    cout << "========================================\n";
}

//============================================================
//                    GOAL PLANNER
//============================================================

void goalPlanner()
{
    int id;
    cout<<"\nEnter Student ID : ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];
    cout<<"\nCurrent GPA: "<<fixed<<setprecision(2)<<s.gpa;
    do
    {
        cout<<"\nEnter Target GPA (0 - 4): ";
        cin>>s.targetGPA;
    } while(s.targetGPA<0 || s.targetGPA>4);
    cout<<"\n======================================\n";
    cout<<"               GOAL PLANNER";
    cout<<"\n========================================\n";
    if(s.targetGPA<=s.gpa){
        cout<<"Congratulations!\n";
        cout<<"You have already achieved your goal.\n";
    }
    else{
        float improvement=s.targetGPA-s.gpa;
        cout<<"Current GPA: "<<s.gpa<<endl;
        cout<<"Target GPA: " << s.targetGPA << endl;
        cout<<"Required Improvement: "<<improvement<<" GPA\n"<<endl;
        cout<<"Suggestions:"<<endl;
        cout<<"- Study consistently every day."<<endl;
        cout<<"- Complete assignments on time."<<endl;
        cout<<"- Improve weak subjects."<<endl;
        cout<<"- Practice programming daily."<<endl;
        cout<<"- Maintain attendance above 85%."<<endl;
        cout<<"- Revise before quizzes and exams."<<endl;
    }
    cout<<"========================================\n";
}

//============================================================
//                TIME MANAGEMENT ADVISER
//============================================================

void timeManagement()
{
    int id;
    cout<<"\nEnter Student ID: ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];
    cout<<"\n========== DAILY ROUTINE ==========\n";
    do
    {
        cout<<"Study Hours: ";
        cin>>s.studyHours;
    }while(s.studyHours<0 || s.studyHours>24);

    do
    {
        cout<<"Sleep Hours: ";
        cin>>s.sleepHours;
    }while(s.sleepHours<0 || s.sleepHours>24);

    do
    {
        cout<<"Mobile Hours: ";
        cin>>s.mobileHours;
    }while(s.mobileHours<0 || s.mobileHours>24);

    do
    {
        cout<<"Gaming Hours: ";
        cin>>s.gamingHours;
    }while(s.gamingHours<0 || s.gamingHours>24);

    cout << "\n========================================";
    cout << "\n      TIME MANAGEMENT REPORT";
    cout << "\n========================================\n";

    if(s.studyHours>=4){
    	cout<<"Excellent study routine.\n";
	}
        
    else{
    	cout<<"Increase study hours to at least 4 hours daily.\n";
	}
        
    if(s.mobileHours>4){
        cout<<"Reduce mobile usage.\n";
}

    if(s.sleepHours<6){
        cout<<"Take proper sleep for better concentration.\n";
}
    if(s.gamingHours>3){
        cout<<"Reduce gaming time.\n";
}
    if(s.studyHours>=4 && s.mobileHours<=3 && s.sleepHours>=7){
        cout<<"\nYour daily routine is well balanced.\n";
    }
    cout<<"========================================\n";
}

//============================================================
//                 RISK DETECTION
//============================================================

void riskDetection()
{
    int id;
    cout<<"\nEnter Student ID: ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];
    int riskScore=0;
    if(s.gpa<2.0){
    	 riskScore++;
	}
    if(s.attendancePercentage<75){
    	riskScore++;
	}
    if(s.studyHours<2){
   	 riskScore++;
   }
    if(s.mobileHours>5){
        riskScore++;
	}
    if(s.pf<50){
       	riskScore++;
	}
    if(riskScore==0){
       	s.riskLevel="Very Low";
    }
    else if(riskScore==1){
      	s.riskLevel="Low";
	}
    else if(riskScore==2){
       	 s.riskLevel="Medium";
	}
    else if(riskScore==3){
       	 s.riskLevel="High";
	}
    else{
       	 s.riskLevel="Very High";
	}
    cout<<"\n========================================";
    cout<<"\n          RISK DETECTION REPORT";
    cout<<"\n========================================";
    cout<<"\nRisk Level : " << s.riskLevel << endl;
    if(riskScore>=3)
    {
        cout<<"\nRecommendations:\n";
        cout<<"- Attend all classes.\n";
        cout<<"- Increase study hours.\n";
        cout<<"- Reduce mobile usage.\n";
}
}
//============================================================
//             SCHOLARSHIP ELIGIBILITY
//============================================================

void scholarshipEligibility()
{
    int id;
    cout<<"\nEnter Student ID : ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }
    Student &s=students[index];
    if(s.percentage>=85 && s.attendancePercentage>=90){
    	 s.scholarship="Eligible";
	}
    else{
    	  s.scholarship="Not Eligible";
	}
    cout<<"\n========================================";
    cout<<"\n      SCHOLARSHIP STATUS";
    cout<<"\n========================================";
    cout<<"\nStudent Name : " <<s.name;
    cout<<"\nPercentage   : " <<s.percentage<<"%";
    cout<<"\nAttendance   : " <<s.attendancePercentage <<"%";
    cout<<"\nStatus       : " <<s.scholarship;
    cout<<"\n========================================\n";
}

//============================================================
//               DISPLAY STUDENT REPORT
//============================================================

void displayStudentReport()
{
    int id;
    cout<<"\nEnter Student ID : ";
    cin>>id;
    int index=searchStudent(id);
    if(index==-1){
        cout<<"\nStudent Not Found!\n";
        return;
    }

    Student &s=students[index];
    cout<<fixed<<setprecision(2);
    cout<<"\n============================================================";
    cout<<"\n                 STUDENT SUCCESS REPORT";
    cout<<"\n============================================================";
    cout<<"\nStudent ID          : "<<s.id;
    cout<<"\nName                : "<<s.name;
    cout<<"\nAge                 : "<<s.age;
    cout<<"\nGender              : "<<s.gender;
    cout<<"\nDepartment          : "<<s.department;
    cout<<"\nSemester            : "<<s.semester;
    cout<<"\nSection             : "<<s.section;

    cout<<"\n\n--------------- Academic Record ----------------";

    cout<<"\nPF Marks            : "<<s.pf;
    cout<<"\nICT Marks           : "<<s.ict;
    cout<<"\nCalculus Marks      : "<<s.calculus;
    cout<<"\nEnglish Marks       : "<<s.english;
    cout<<"\nIslamiat Marks      : "<<s.islamiat;
    cout<<"\nTotal Marks         : "<<s.totalMarks;
    cout<<"\nPercentage          : "<<s.percentage << "%";
    cout<<"\nGPA                 : "<<s.gpa;
    cout<<"\nGrade               : "<<s.grade;

    cout<<"\n\n--------------- Attendance ----------------";

    cout<<"\nAttendance          : "<< s.attendancePercentage << "%";
    cout<<"\nAttendance Status   : "<< s.attendanceStatus;

    cout<<"\n\n--------------- Analysis ----------------";
    
    cout<<"\nPerformance         : "<<s.performance;
    cout<<"\nPrediction          : "<<s.prediction;
    cout<<"\nRisk Level          : "<<s.riskLevel;
    cout<<"\nScholarship         : "<<s.scholarship;
    
    cout<<"\n\n--------------- Time Management ----------------";
    
    cout<<"\nStudy Hours         : "<<s.studyHours;
    cout<<"\nMobile Hours        : "<<s.mobileHours;
    cout<<"\nGaming Hours        : "<<s.gamingHours;
}
    
//============================================================
//                    SAVE DATA
//============================================================

void saveData()
{
    ofstream file("students.txt");
    if(!file){
        cout<<"\nFile Opening Error!\n";
        return;
    }
    file<<studentCount<<endl;
    file<<nextID<<endl;
    for(int i=0; i<studentCount; i++){
        Student s=students[i];
        file<<s.id<<endl;
        file<<s.name<<endl;
        file<<s.gender<<endl;
        file<<s.department<<endl;
        file<<s.section<<endl;
        file<<s.age<<endl;
        file<<s.semester<<endl;
        file<<s.pf<<endl;
        file<<s.ict<<endl;
        file<<s.calculus<<endl;
        file<<s.english<<endl;
        file<<s.islamiat<<endl;
        file<<s.totalMarks<<endl;
        file<<s.percentage<<endl;
        file<<s.gpa<<endl;
        file<<s.grade<<endl;
        file<<s.totalClasses<<endl;
        file<<s.attendedClasses<<endl;
        file<<s.attendancePercentage<<endl;
        file<<s.studyHours<<endl;
        file<<s.mobileHours<<endl;
        file<<s.sleepHours<<endl;
        file<<s.gamingHours<<endl;
        file<<s.targetGPA<<endl;
        file<<s.attendanceStatus<<endl;
        file<<s.performance<<endl;
        file<<s.prediction<<endl;
        file<<s.scholarship<<endl;
        file<<s.riskLevel<<endl;
    }
    file.close();
    cout<<"\n========================================";
    cout<<"\n Data Saved Successfully!";
    cout<<"\n========================================\n";
}

//============================================================
//                    LOAD DATA
//============================================================

void loadData()
{
    ifstream file("students.txt");
    if(!file){
        cout<<"\nNo Previous Data Found!\n";
        return;
    }
    file>>studentCount;
    file>>nextID;
    file.ignore();
    for(int i=0; i<studentCount; i++){
        Student &s=students[i];
        file>>s.id;
        file.ignore();
        getline(file,s.name);
        getline(file,s.gender);
        getline(file,s.department);
        getline(file,s.section);
        file>>s.age;
        file>>s.semester;
        file>>s.pf;
        file>>s.ict;
        file>>s.calculus;
        file>>s.english;
        file>>s.islamiat;
        file>>s.totalMarks;
        file>>s.percentage;
        file>>s.gpa;
        file>>s.grade;
        file>>s.totalClasses;
        file>>s.attendedClasses;
        file>>s.attendancePercentage;
        file>>s.studyHours;
        file>>s.mobileHours;
        file>>s.sleepHours;
        file>>s.gamingHours;
        file>>s.targetGPA;
        file.ignore();
        getline(file,s.attendanceStatus);
        getline(file,s.performance);
        getline(file,s.prediction);
        getline(file,s.scholarship);
        getline(file,s.riskLevel);
    }
    file.close();
    cout<<"\n========================================";
    cout<<"\n Data Loaded Successfully!";
    cout<<"\n========================================\n";
}