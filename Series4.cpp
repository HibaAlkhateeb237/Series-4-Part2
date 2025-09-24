
// /////////////////////////Problem 4//////////////////////////////////

//#include <iostream>
//using namespace std;
//struct stInfo {
//	int age;
//	bool HasDrivinglicense;
//};
//stInfo ReadInfo() {
//	stInfo info;
//	cout << "Please Enter Your age:" << endl;
//
//	cin >> info.age;
//
//	cout << "Do You Have Drivinglicense: " << endl;
//
//	cin >> info.HasDrivinglicense;
//	return info;
//}
//bool IsAccepted(stInfo info) {
//	return(info.age > 21 && info.HasDrivinglicense);
//}
//
//void PrintResult(stInfo info) {
//
//	if (IsAccepted(info))
//		cout << "Hired" << endl;
//
//	else
//
//		cout << "Rejected" << endl;
//	
//}
//
//int main()
//{
//PrintResult(ReadInfo()) ;
//}
 ////////////////////////////////////////Problem 5/////////////////////////////////

//#include <iostream>
//using namespace std;
//struct stInfo {
//	int age;
//	bool HasDrivinglicense;
//	bool HasIntermediary;
//};
//stInfo ReadInfo() {
//	stInfo info;
//	cout << "Please Enter Your age:" << endl;
//
//	cin >> info.age;
//
//	cout << "Do You Have Drivinglicense: " << endl;
//
//	cin >> info.HasDrivinglicense;
//
//	cout << "Do You Have Intermediary:" << endl;
//	cin >> info.HasIntermediary;
//
//	return info;
//}
//bool IsAccepted(stInfo info) {
//
//	if (info.HasIntermediary) 
//
//		return true;
//	
//	return(info.age > 21 && info.HasDrivinglicense);
//
//}
//
//void PrintResult(stInfo info) {
//
//	if (IsAccepted(info))
//		cout << "Hired" << endl;
//
//	else
//
//		cout << "Rejected" << endl;
//
//}
//
//int main()
//{
//	PrintResult(ReadInfo());
//}
///////////////////////////Problem 6/////////////////////
//#include <iostream>
//using namespace std;
//
//struct stInfo {
//	string FirstName;
//	string LastName;
//};
//stInfo ReadInfo() {
//	stInfo info;
//	cout << "Enter FirstName:" << endl;
//
//	cin >> info.FirstName;
//
//	cout << "Enter LastName :" << endl;
//
//	cin >> info.LastName;
//
//	return info;
//}
//
//string GetFullName(stInfo info,bool Reverse) {
//	string FullName=" ";
//	if (Reverse) 
//
//		FullName = info.LastName + " " + info.FirstName;
//	
//	else
//
//		FullName = info.FirstName + " " + info.LastName;
//
//	return FullName;
//
//}
//void PrintFullName(string FullName) {
//	cout << "Your Full Name is: " << FullName << endl;
//}
//int main()
//{
//	PrintFullName(GetFullName(ReadInfo(),true));
//}
	
	
////////////////////////////Problem7///////////////////////////

//#include <iostream>
//#include <string> 
//using namespace std;
//
//int ReadNumber() {
//	int Num;
//	cout << "Please Enter Your Name :" << endl;
//	cin >> Num;
//	return Num;
//}
//
//float CalculateHalfNumber(int Num) {
//
//	return (float)Num / 2;
//
//}
//
//void PrintResult(int Num) {
//
//	string Result = "Half of " + to_string(Num) + " is " +
//		to_string(CalculateHalfNumber(Num));
//
//	cout << Result << endl;
//
//
//}
//
//int main()
//{
//	PrintResult(ReadNumber());
//
//}


/////////////////////////////////////////Problem 8///////////////////////////////////
// #include <iostream>
//using namespace std;
//
//enum enPassFail{Pass=1,Fail=2};
//
//float ReadDegree() {
//  float Deg;
//    cout << "Enter Your Exam Degree :" << endl;
//
//    cin >> Deg;
//
//    return Deg;
//}
//enPassFail CheckDegree(int Deg) {
//
//    if (Deg >= 50)
//        return enPassFail::Pass;
//
//    else
//
//        return enPassFail::Fail;
//}
//
//void PrintIsPassorFail(float Deg) {
//
//    if (CheckDegree(Deg)== enPassFail::Pass)
//        cout << "Pass" << endl;
//
//    else
//        cout<< "Fail"<<endl;
//}
//
//int main()
//{
//   
//	PrintIsPassorFail(ReadDegree());
//    
//}
/////////////////////////////////////////problem 9////////////////////////////////////
//#include <iostream>
//using namespace std;
//    
//void ReadThreeNumbers(int& Num1, int& Num2, int& Num3) {
//
//    cout << "Enter Number1:" << endl;
//    cin >> Num1;
//    cout << "Enter Number2:" << endl;
//    cin >> Num2;
//    cout << "Enter Number3:" << endl;
//    cin >> Num3;
//
//}
//    float CalculateSumNumbers(int Num1, int Num2,int Num3) 
//    {
//     
//        return Num1 + Num2 + Num3;
//    }
//    
//    void PrintSumNumbers(int  Total) {
//       
//        cout << "sumNumbers is:" << Total << endl;
//    
//
//}
//    int main()
//    {
//        int Num1, Num2, Num3;
//
//        ReadThreeNumbers(Num1, Num2, Num3);
//
//        PrintSumNumbers(CalculateSumNumbers(Num1,Num2,Num3));
//    }
//////////////////problem10//////////////////////////////////////////////////////
#include <iostream>
using namespace std;
void ReadThreeNumbers(int& Num1, int& Num2, int& Num3) {

    cout << "Enter Number1:" << endl;
    cin >> Num1;
    cout << "Enter Number2:" << endl;
    cin >> Num2;
    cout << "Enter Number3:" << endl;
    cin >> Num3;
}
    float CalculateSumNumbers(int Num1, int Num2,int Num3) 
    {
     
        return float(Num1 + Num2 + Num3)/3;
    }
    
    void PrintSumNumbers(float Total) {
       
        cout << "sumNumbers is:" << Total << endl;
    

}
int main()
{
    int Num1, Num2, Num3;
    
            ReadThreeNumbers(Num1, Num2, Num3);
    
            PrintSumNumbers(CalculateSumNumbers(Num1,Num2,Num3));
  
}
